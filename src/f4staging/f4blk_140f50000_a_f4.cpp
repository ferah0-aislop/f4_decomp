// src/f4staging/f4blk_140f50000_a_f4.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include "BSFixedString.h"
#include "BSTArray.h"
#include "NiPoint3.h"
#include "NiRefObject.h"
#include "TESForm.h"
#include "BSHandleRefObject.h"
#include "BSUntypedPointerHandle_21_5.h"
#include "BSPointerHandle.h"
#include "Actor.h"
#include "NiAVObject.h"
#include "NiNode.h"
#include "TESObjectREFR.h"

// @f4 0x140f5a0b0
namespace f4m_140f5a0b0 {


// src: PC_PDB_2019 (Actor: its TESObjectREFR base is at 0)


template <class T> class NiPointer;




// src: PC_PDB_2019 (NiPointer<T>: an owning pointer to a reference-counted object)
template <class T>
class NiPointer
{
public:
    NiPointer() : pointer(0) {}

    ~NiPointer()
    {
        if (pointer)
            pointer->DecRefCount();
    }

    NiPointer& operator=(T* apObject)
    {
        T* pOld = pointer;
        if (pOld != apObject) {
            if (apObject)
                apObject->IncRefCount();
            pointer = apObject;
            if (pOld)
                pOld->DecRefCount();
        }
        return *this;
    }

    T* get() const { return pointer; }
    T* operator->() const { return pointer; }

    bool operator==(const T* other) const { return pointer == other; }
    bool operator!=(const T* other) const { return pointer != other; }

private:
    T* pointer;
};



// src: PC_PDB_2019 (BSPointerHandleManager<BSUntypedPointerHandle<21,5> >::Entry)
class BSPointerHandleManagerEntry
{
public:
    unsigned int m_handle;
    BSHandleRefObject* m_pObject;
};
// src: reasoned name (the handle manager's entry table)
extern BSPointerHandleManagerEntry DAT_1438cd030[];

class HandleManager;

template <class T, class Manager>
class BSPointerHandleManagerInterface
{
public:
    typedef T Object;
    // src: PC_PDB_2019 0x140023870
    static bool GetSmartPointer(const BSPointerHandle<T>& handle, NiPointer<T>& result)
    {
        unsigned int uiHandle = handle.iBits;
        if (uiHandle) {
            unsigned int uiIndex = uiHandle & 0x1fffff;
            unsigned int uiAge = uiHandle & 0x3e00000;
            BSPointerHandleManagerEntry& entry = DAT_1438cd030[uiIndex];
            result = static_cast<T*>(static_cast<TESObjectREFR*>(entry.m_pObject));
            if (!(entry.m_handle & 0x4000000) || (entry.m_handle & 0x3e00000) != uiAge ||
                (result->m_uiRefCount >> 11) != uiIndex) {
                result = 0;
            }
        } else {
            result = 0;
        }
        return result != 0;
    }
};

// src: PC_PDB_2019 symbols (BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor,HandleManager> >, the type
// ActorAndProcess's constructor takes): looks the handle up when it is built and owns the reference
template <class Manager>
class BSPointerHandleSmartPointer
{
    typedef typename Manager::Object Object;

public:
    explicit BSPointerHandleSmartPointer(BSPointerHandle<Object> handle)
    {
        Manager::GetSmartPointer(handle, pointer);
    }

    bool operator==(const Object* other) const { return pointer == other; }

private:
    NiPointer<Object> pointer;
};

// src: SpectatorThreatInfo::GetAvoidNode and the source and target lookups
class SpectatorThreatInfo
{
public:
    ~SpectatorThreatInfo()
    {
        if (spDebugGeometry.get()) {
            if (NiNode* pParent = spDebugGeometry->m_pkParent)
                pParent->DetachChild(spDebugGeometry.get());
            spDebugGeometry = 0;
        }
    }

    BSPointerHandle<Actor> hThreatSource;
    BSPointerHandle<Actor> hThreatTarget;
    NiPoint3 threatOrigin;
    NiPoint3 threatCenter;
    NiPoint3 threatDirection;
    float threatRadius;
    float threatHeight;
    float threatDuration;
    NiPointer<NiAVObject> spDebugGeometry;
};

static_assert(sizeof(SpectatorThreatInfo) == 64, "SpectatorThreatInfo layout");

// src: modding community, package flags and schedule settings
struct PackageData
{
    unsigned int flags;
    unsigned char type;
    unsigned char interruptOverride;
    unsigned char maxSpeed;
    unsigned char procedureType;
    unsigned short behaviorFlags;
    unsigned short specificFlags;
};

struct TESPackageSchedule
{
    signed char month;
    signed char dayOfWeek;
    unsigned char date;
    signed char hour;
    signed char minute;
    unsigned char repeat;
    unsigned int duration;
};

// src: PackageEventAction methods and package event entries
struct PackageEventAction
{
    unsigned int type;
    class TESIdleForm* idle;
    class TESTopic* topic;
};

// src: RTTI and TESPackage accessors
class TESPackage : public TESForm
{
    PackageData packageData;
    TESPackageSchedule schedule;
    class TESConditionItem* conditions;
    class PackageLocation* location;
    class PackageTarget* target;
    class BGSIdleCollection* idles;
    class TESPackageData* data;
    class TESQuest* ownerQuest;
    PackageEventAction onBegin;
    PackageEventAction onEnd;
    PackageEventAction onChange;
    class TESCombatStyle* combatStyle;
    class PackageLocation* secondLocation;
    class PackageLocation* searchLocation;
};

static_assert(sizeof(TESPackage) == 200, "TESPackage layout");

// src: BSTArrayBase::MoveItems and SpectatorThreatInfo array specializations
template <class T, class Allocator>
class BSTArray : public Allocator, public BSTArrayBase
{
public:
    T& operator[](unsigned int index) { return static_cast<T*>(data)[index]; }

    void RemoveAt(unsigned int index)
    {
        unsigned int moveCount = 1;
        const unsigned int afterIndex = size - index - 1;
        if (afterIndex < moveCount)
            moveCount = afterIndex;

        (*this)[index].~T();
        MoveItems(data, index, size - moveCount, moveCount, sizeof(T));
        --size;
    }
};

class SpectatorPackage : public TESPackage
{
public:
    void RemoveActorAsThreatSourceOrTarget(Actor& aActor);

private:
    unsigned __int64 iLastPathRequestTime;
    float fTimer;
    float fConversationTimer;
    float fEventRadius;
    bool bFlagCompleted;
    NiPoint3 EventCenter;
    BSTArray<SpectatorThreatInfo, BSTArrayHeapAllocator> ThreatInfoList;
    NiPointer<NiAVObject> spDebugGeometry;
};

// src: PC_PDB_2019 0x140f5a0b0
void SpectatorPackage::RemoveActorAsThreatSourceOrTarget(Actor& aActor)
{
    int threatCount = static_cast<int>(ThreatInfoList.size);
    for (int index = 0; index < threatCount; ++index)
    {
        SpectatorThreatInfo& threat = ThreatInfoList[index];
        typedef BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor, HandleManager> > ActorHandleSmartPointer;
        ActorHandleSmartPointer spthreatSource(threat.hThreatSource);
        ActorHandleSmartPointer spthreatTarget(threat.hThreatTarget);

        if (spthreatSource == &aActor || spthreatTarget == &aActor)
        {
            ThreatInfoList.RemoveAt(index);
            --threatCount;
            --index;
        }
    }
}
}   // namespace f4m_140f5a0b0

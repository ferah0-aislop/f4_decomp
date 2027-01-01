// src/f4staging/f4blk_140c70000_7_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include "MemoryManager.h"
#include "BSExtraData.h"
#include "NiAVObject.h"
#include "TESObjectREFR.h"
#include <intrin.h>
#include "BSTArray.h"

// @f4 0x140c77020
namespace f4m_140c77020 {
extern unsigned char* DAT_1438ccfd8;
void FUN_140006840(void* apList, void* apObject, unsigned int auiValue);

bool FUN_140c77020(unsigned int* apValue, void** appObject)
{
	if (*appObject)
		FUN_140006840(DAT_1438ccfd8 + 0x200, *appObject, *apValue);
	return false;
}
}   // namespace f4m_140c77020

// @f4 0x140c770b0
namespace f4m_140c770b0 {
// An entry with a 3-bit state in bits 28-30 of its (volatile) flags word.
struct Entry140c770b0 {
    char pad00[0xc];
    volatile uint32_t flags;  // 0C
};

struct EntryManager140c770b0 {
    char pad000[0x100];
    char pending[1];  // 100
};

extern EntryManager140c770b0* DAT_1438ccfd0;
// Queue an entry on the manager's pending list.
void FUN_1400041b0(void* list, Entry140c770b0* entry);

// Visitor: queue entries in state 1 or 2; always continue.
bool FUN_140c770b0(void* context, Entry140c770b0** item)
{
    EntryManager140c770b0* manager = DAT_1438ccfd0;
    Entry140c770b0* entry = *item;
    uint32_t state = entry->flags & 0x70000000;
    if (state == 0x10000000 || state == 0x20000000)
    {
        FUN_1400041b0(manager->pending, entry);
        entry->flags;
    }
    return true;
}
}   // namespace f4m_140c770b0

// @f4 0x140c77100
namespace f4m_140c77100 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1438ccfd0;

void FUN_1400041b0(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_140c77100(ManagedObject* const& object)
{
    char* manager = static_cast<char*>(DAT_1438ccfd0);
    ManagedObject* item = object;
    uint32_t state = item->flags & 0x70000000;
    if (state == 0x10000000 || state == 0x20000000) {
        FUN_1400041b0(manager + 0x100, item);
        item->flags;  // the state word is read once more after the hand-over
    }
    return true;
}
}   // namespace f4m_140c77100

// @f4 0x140c77180
namespace f4m_140c77180 {
// The singleton is BSResource::EntryDB for BSStaticTriShapeDB (src: constructor RTTI).
extern unsigned char* DAT_1438ccfd8;
extern void FUN_140004050(void* database, void** handle);

bool FUN_140c77180(void*, void** handle)
{
    FUN_140004050(DAT_1438ccfd8, handle);
    return true;
}
}   // namespace f4m_140c77180

// @f4 0x140c771a0
namespace f4m_140c771a0 {
struct EventSource;
struct EventSink;

extern EventSource* DAT_1438ccfd8;
void FUN_140004050(EventSource* source, EventSink* sink);

// Hands the sink to the global source; always succeeds.
bool FUN_140c771a0(EventSink* sink)
{
    FUN_140004050(DAT_1438ccfd8, sink);
    return true;
}
}   // namespace f4m_140c771a0

// @f4 0x140c771e0
namespace f4m_140c771e0 {
void FUN_141b0f450(MemoryManager* manager, int* initState);  // constructs the singleton once

extern MemoryManager DAT_1438cc980;  // the heap manager singleton
extern int DAT_1438cce00;            // its construction state, 2 once constructed

class NightEyeEffect;

void FUN_140c4e550(NightEyeEffect* object);  // NightEyeEffect's destructor

// src: RTTI (slot 0 of NightEyeEffect's vtable, .?AVNightEyeEffect@@: its scalar deleting destructor, written out). Destroys the object and
// returns its memory to the engine heap when bit 0 of flags is set.
void* ScalarDeletingDestructor(NightEyeEffect* object, unsigned int flags)
{
    FUN_140c4e550(object);
    if (flags & 1) {
        if (DAT_1438cce00 != 2) {
            FUN_141b0f450(&DAT_1438cc980, &DAT_1438cce00);
        }
        DAT_1438cc980.Deallocate(object, false);
    }
    return object;
}
}   // namespace f4m_140c771e0

// @f4 0x140c772b0
namespace f4m_140c772b0 {
extern unsigned char* DAT_1458cd0a0;
void FUN_14000eea0(void* apList, void* apObject, unsigned int auiValue);

bool FUN_140c772b0(unsigned int* apValue, void** appObject)
{
	if (*appObject)
		FUN_14000eea0(DAT_1458cd0a0 + 0x200, *appObject, *apValue);
	return false;
}
}   // namespace f4m_140c772b0

// @f4 0x140c77300
namespace f4m_140c77300 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1458cd0a0;

void FUN_14000e040(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_140c77300(void* context, ManagedObject* const& object)
{
    char* manager = static_cast<char*>(DAT_1458cd0a0);
    ManagedObject* item = object;
    uint32_t state = item->flags & 0x70000000;
    if (state == 0x10000000 || state == 0x20000000) {
        FUN_14000e040(manager + 0x100, item);
        item->flags;  // the state word is read once more after the hand-over
    }
    return true;
}
}   // namespace f4m_140c77300

// @f4 0x140c77350
namespace f4m_140c77350 {
extern "C" void FUN_140c777e0(void* a1, void* a2);
extern "C" void FUN_1400c4bb0(void* a1);

extern char DAT_142c52b88;
extern void* DAT_145a6ab60;

struct NonActorMagicCaster {
    virtual void update() {}

    char pad0[0x10];
    void* field_18;
    char pad1[0x40];
    void* field_60;

    ~NonActorMagicCaster();
};

// src: RTTI
NonActorMagicCaster::~NonActorMagicCaster() {
    field_18 = &DAT_142c52b88;
    FUN_140c777e0(DAT_145a6ab60, field_60);
    FUN_1400c4bb0(this);
}
}   // namespace f4m_140c77350

// @f4 0x140c773a0
namespace f4m_140c773a0 {
// src: PC_PDB_2019 0x140c773a0

class MagicItem;
class Actor;

class ActorObj {
public:
    char pad[0x28];
    uint32_t uiFlags;
};

struct CasterHandle {
    uint32_t value;
};

extern "C" {
    void FUN_1400229c0(CasterHandle* out, Actor*);

    extern uint32_t DAT_1438cce04;
}

class MagicCaster {
public:
    virtual void casterV0();
    virtual void casterV1();
    virtual void CastSpellImmediate(MagicItem*, bool, TESObjectREFR*, float, bool, float, Actor*);
    virtual void casterV3();
    virtual void casterV4();
    virtual void casterV5();
    virtual void casterV6();
    virtual void casterV7();
    virtual void casterV8();
    virtual void casterV9();
    virtual void casterV10();
    virtual void casterV11();
    virtual TESObjectREFR* GetCasterObject();
    void PrepareCastingSounds(MagicItem*);
    void PlayReleaseSound(MagicItem*);
    char pad[0x48];
};

class MagicItemObj {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
    virtual void v84();
    virtual void v85();
    virtual void v86();
    virtual void v87();
    virtual void v88();
    virtual void v89();
    virtual void v90();
    virtual void v91();
    virtual void v92();
    virtual void v93();
    virtual void v94();
    virtual void v95();
    virtual void v96();
    virtual void v97();
    virtual void v98();
    virtual void v99();
    virtual void v100();
    virtual void v101();
    virtual void v102();
    virtual void v103();
    virtual void v104();
    virtual int getEffectTypeB();
    virtual void v106();
    virtual int getEffectTypeA();
    char pad[0x10];
};

class NonActorMagicCaster : public MagicCaster {
public:
    class Manager {
    public:
        void Add(TESObjectREFR*);
    };
    virtual void CastSpellImmediate(MagicItem*, bool, TESObjectREFR*, float, bool, float, Actor*);
    uint32_t hBlameActor;
};

extern NonActorMagicCaster::Manager* DAT_145a6ab60;

void NonActorMagicCaster::CastSpellImmediate(MagicItem* apSpell, bool abLoadCast, TESObjectREFR* apDesiredTarget,
                                             float afEffectivenessMult, bool abAdjustOnlyHostileEffectiveness,
                                             float afMagnitudeOverride, Actor* apBlameActor)
{
    uint32_t handle;
    if (apBlameActor && !(((ActorObj*)apBlameActor)->uiFlags & 0x3ff))
        handle = DAT_1438cce04;
    else {
        CasterHandle tmp;
        FUN_1400229c0(&tmp, apBlameActor);
        handle = tmp.value;
    }
    hBlameActor = handle;

    MagicCaster::CastSpellImmediate(apSpell, abLoadCast, apDesiredTarget, afEffectivenessMult,
                                    abAdjustOnlyHostileEffectiveness, afMagnitudeOverride, apBlameActor);

    if (this->GetCasterObject()) {
        this->PrepareCastingSounds(apSpell);
        this->PlayReleaseSound(apSpell);
        if (((MagicItemObj*)apSpell)->getEffectTypeA() == 2 && ((MagicItemObj*)apSpell)->getEffectTypeB() == 2)
        {
            NonActorMagicCaster::Manager* manager = DAT_145a6ab60;
            manager->Add(this->GetCasterObject());
        }
    }
}
}   // namespace f4m_140c773a0

// @f4 0x140c774c0
namespace f4m_140c774c0 {
template <int V0, int V1>
class BSUntypedPointerHandle
{
public:
    unsigned int iBits;   // 0x0
};

template <class T, class Handle = BSUntypedPointerHandle<21, 5> >
class BSPointerHandle : public Handle {};

class Actor : public TESObjectREFR {};

template <class T>
class NiPointer
{
public:
    NiPointer() : m_pObject(NULL) {}
    void Release() const
    {
        if (m_pObject) {
            m_pObject->DecRefCount();
        }
    }

    T* m_pObject;   // 0x0
};

class HandleManager;

template <class T, class Manager>
class BSPointerHandleManagerInterface
{
public:
    static bool GetSmartPointer(const BSPointerHandle<T>& aHandle, NiPointer<T>& spSmartPointerOut) throw();
};

class MagicItem;
class MagicTarget;

namespace MagicSystem {
enum CannotCastReason : int;
}

class MagicCaster
{
public:
    virtual ~MagicCaster();
    virtual void Update(float afDelta);
    virtual void CastSpellImmediate(MagicItem*, bool, TESObjectREFR*, float, bool, float, Actor*);
    virtual MagicTarget* FindTouchTarget();
    virtual void RequestCastImpl();
    virtual bool StartChargeImpl();
    virtual void StartReadyImpl();
    virtual void StartCastImpl();
    virtual void FinishCastImpl();
    virtual void InterruptCastImpl(bool);
    virtual void SpellCast(bool, unsigned int, MagicItem*);
    virtual bool CheckCast(MagicItem*, bool, float*, MagicSystem::CannotCastReason*, bool);
    virtual TESObjectREFR* GetCasterStatsObject() const;
    virtual Actor* GetCasterAsActor() const;   // slot 13

    char pad08[0x40];
};

// The MagicCaster base sits at 0x18.
class ExtraMagicCaster : public BSExtraData, public MagicCaster {};

class NonActorMagicCaster : public ExtraMagicCaster
{
public:
    virtual Actor* GetCasterAsActor() const;

    TESObjectREFR* pCasterObject;        // 0x60
    BSPointerHandle<Actor> hBlameActor;  // 0x68
};

// src: PC_PDB_2019 0x140c774c0
Actor* NonActorMagicCaster::GetCasterAsActor() const
{
    NiPointer<Actor> spblameActor;
    BSPointerHandleManagerInterface<Actor, HandleManager>::GetSmartPointer(hBlameActor, spblameActor);
    spblameActor.Release();
    return spblameActor.m_pObject;
}
}   // namespace f4m_140c774c0

// @f4 0x140c77510
namespace f4m_140c77510 {
class Actor;
class MagicItem;
class MagicTarget;

namespace MagicSystem {
enum CannotCastReason : int;
}

class MagicCaster
{
public:
    virtual ~MagicCaster();
    virtual void Update(float afDelta);
    virtual void CastSpellImmediate(MagicItem*, bool, TESObjectREFR*, float, bool, float, Actor*);
    virtual MagicTarget* FindTouchTarget();
    virtual void RequestCastImpl();
    virtual bool StartChargeImpl();
    virtual void StartReadyImpl();
    virtual void StartCastImpl();
    virtual void FinishCastImpl();
    virtual void InterruptCastImpl(bool);
    virtual void SpellCast(bool, unsigned int, MagicItem*);
    virtual bool CheckCast(MagicItem*, bool, float*, MagicSystem::CannotCastReason*, bool);
    virtual TESObjectREFR* GetCasterStatsObject() const;
    virtual Actor* GetCasterAsActor() const;
    virtual TESObjectREFR* GetCasterObjectReference(Actor**) const;   // slot 14

    char pad08[0x40];
};

// The MagicCaster base sits at 0x18.
class ExtraMagicCaster : public BSExtraData, public MagicCaster {};

class NonActorMagicCaster : public ExtraMagicCaster
{
public:
    virtual TESObjectREFR* GetCasterObjectReference(Actor**) const;
};

// src: PC_PDB_2019 0x140c77510
TESObjectREFR* NonActorMagicCaster::GetCasterObjectReference(Actor**) const
{
    return GetCasterStatsObject();
}
}   // namespace f4m_140c77510

// @f4 0x140c77520
namespace f4m_140c77520 {
template <int V0, int V1>
class BSUntypedPointerHandle
{
public:
    unsigned int iBits;   // 0x0
};

template <class T, class Handle = BSUntypedPointerHandle<21, 5> >
class BSPointerHandle : public Handle {};

class Actor : public TESObjectREFR {};

template <class T>
class NiPointer
{
public:
    NiPointer() : m_pObject(NULL) {}

    T* m_pObject;   // 0x0
};

class HandleManager;

template <class T, class Manager>
class BSPointerHandleManagerInterface
{
public:
    static bool GetSmartPointer(BSPointerHandle<T>& aHandle, NiPointer<T>& spSmartPointerOut) throw();
};

class BGSSaveGameBuffer
{
public:
    void SaveFormID(const TESForm* apForm, unsigned int) throw();
};

class BGSSaveFormBuffer : public BGSSaveGameBuffer {};

class MagicItem;
class MagicTarget;
class NiNode;

namespace MagicSystem {
enum CannotCastReason : int;
enum CastingSource : int;
}

class MagicCaster
{
public:
    virtual ~MagicCaster();
    virtual void Update(float afDelta);
    virtual void CastSpellImmediate(MagicItem*, bool, TESObjectREFR*, float, bool, float, Actor*);
    virtual MagicTarget* FindTouchTarget();
    virtual void RequestCastImpl();
    virtual bool StartChargeImpl();
    virtual void StartReadyImpl();
    virtual void StartCastImpl();
    virtual void FinishCastImpl();
    virtual void InterruptCastImpl(bool);
    virtual void SpellCast(bool, unsigned int, MagicItem*);
    virtual bool CheckCast(MagicItem*, bool, float*, MagicSystem::CannotCastReason*, bool);
    virtual TESObjectREFR* GetCasterStatsObject() const;
    virtual Actor* GetCasterAsActor() const;
    virtual TESObjectREFR* GetCasterObjectReference(Actor**) const;
    virtual NiNode* GetMagicNode();
    virtual void ClearMagicNode();
    virtual void SetCurrentSpellImpl(MagicItem*);
    virtual void SelectSpellImpl();
    virtual void DeselectSpellImpl();
    virtual void SetSkipCheckCast();
    virtual void SetCastingTimerForCharge();
    virtual MagicSystem::CastingSource GetCastingSource() const;
    virtual bool GetIsDualCasting() const;
    virtual void SetDualCasting(bool);
    virtual void SaveGame(BGSSaveFormBuffer*);   // slot 25

    char pad08[0x40];
};

// The MagicCaster base sits at 0x18.
class ExtraMagicCaster : public BSExtraData, public MagicCaster {};

class NonActorMagicCaster : public ExtraMagicCaster
{
public:
    virtual void SaveGame(BGSSaveFormBuffer* apSaveGameBuffer);

    TESObjectREFR* pCasterObject;        // 0x60
    BSPointerHandle<Actor> hBlameActor;  // 0x68
};

// src: PC_PDB_2019 0x140c77520
void NonActorMagicCaster::SaveGame(BGSSaveFormBuffer* apSaveGameBuffer)
{
    MagicCaster::SaveGame(apSaveGameBuffer);
    apSaveGameBuffer->SaveFormID(pCasterObject, 0);
    BSPointerHandle<Actor> hblameActor = hBlameActor;
    NiPointer<Actor> spblameActor;
    BSPointerHandleManagerInterface<Actor, HandleManager>::GetSmartPointer(hblameActor, spblameActor);
    Actor* pblameActor = spblameActor.m_pObject;
    apSaveGameBuffer->SaveFormID(pblameActor, 0);
    if (pblameActor) {
        pblameActor->DecRefCount();
    }
}
}   // namespace f4m_140c77520

// @f4 0x140c775b0
namespace f4m_140c775b0 {
template <int V0, int V1>
class BSUntypedPointerHandle
{
public:
    unsigned int iBits;   // 0x0
};

template <class T, class Handle = BSUntypedPointerHandle<21, 5> >
class BSPointerHandle : public Handle {};

class Actor;
class MagicItem;
class TESForm
{
public:
    static ::TESForm* GetFormByNumericID(unsigned int aiSearchID);
};

class BGSLoadGameBuffer
{
public:
    bool LoadFormID(unsigned int& aiFormID);
    template <class T, class Handle>
    bool LoadFormID(BSPointerHandle<T, Handle>& arhHandle);
};

class BGSLoadFormBuffer : public BGSLoadGameBuffer {};

class BGSSaveFormBuffer;
class MagicTarget;
class NiNode;

namespace MagicSystem {
enum CannotCastReason : int;
enum CastingSource : int;
enum CastingType { CONSTANT_EFFECT, FIRE_AND_FORGET, CONCENTRATION, CASTING_COUNT };

enum Delivery { SELF, TOUCH, AIMED, TARGET_ACTOR, TARGET_LOCATION, DELIVERY_COUNT };
}

// MagicItem::GetCastingType, slot 105, and MagicItem::GetDelivery, slot 107.
inline MagicSystem::CastingType GetCastingType(MagicItem* apSpell) { return (*reinterpret_cast<MagicSystem::CastingType (***)(MagicItem*)>(apSpell))[105](apSpell); }
inline MagicSystem::Delivery GetDelivery(MagicItem* apSpell) { return (*reinterpret_cast<MagicSystem::Delivery (***)(MagicItem*)>(apSpell))[107](apSpell); }

class MagicCaster
{
public:
    virtual ~MagicCaster();
    virtual void Update(float afDelta);
    virtual void CastSpellImmediate(MagicItem*, bool, TESObjectREFR*, float, bool, float, Actor*);
    virtual MagicTarget* FindTouchTarget();
    virtual void RequestCastImpl();
    virtual bool StartChargeImpl();
    virtual void StartReadyImpl();
    virtual void StartCastImpl();
    virtual void FinishCastImpl();
    virtual void InterruptCastImpl(bool);
    virtual void SpellCast(bool, unsigned int, MagicItem*);
    virtual bool CheckCast(MagicItem*, bool, float*, MagicSystem::CannotCastReason*, bool);
    virtual TESObjectREFR* GetCasterStatsObject() const;
    virtual Actor* GetCasterAsActor() const;
    virtual TESObjectREFR* GetCasterObjectReference(Actor**) const;
    virtual NiNode* GetMagicNode();
    virtual void ClearMagicNode();
    virtual void SetCurrentSpellImpl(MagicItem*);
    virtual void SelectSpellImpl();
    virtual void DeselectSpellImpl();
    virtual void SetSkipCheckCast();
    virtual void SetCastingTimerForCharge();
    virtual MagicSystem::CastingSource GetCastingSource() const;
    virtual bool GetIsDualCasting() const;
    virtual void SetDualCasting(bool);
    virtual void SaveGame(BGSSaveFormBuffer*);
    virtual void LoadGame(BGSLoadFormBuffer*);   // slot 26

    char pad08[0x20];
    MagicItem* pCurrentSpell;   // 0x28
    char pad30[0x18];
};

// The MagicCaster base sits at 0x18.
class ExtraMagicCaster : public BSExtraData, public MagicCaster {};

class NonActorMagicCaster : public ExtraMagicCaster
{
public:
    class Manager
    {
    public:
        static Manager& QInstance();
        void Add(TESObjectREFR* apCaster);
    };

    virtual void LoadGame(BGSLoadFormBuffer* apLoadGameBuffer);

    TESObjectREFR* pCasterObject;        // 0x60
    BSPointerHandle<Actor> hBlameActor;  // 0x68
};

extern NonActorMagicCaster::Manager* DAT_145a6ab60;   // the Manager singleton

inline NonActorMagicCaster::Manager& NonActorMagicCaster::Manager::QInstance() { return *DAT_145a6ab60; }

// src: PC_PDB_2019 0x140c775b0
void NonActorMagicCaster::LoadGame(BGSLoadFormBuffer* apLoadGameBuffer)
{
    MagicCaster::LoadGame(apLoadGameBuffer);
    unsigned int iformID = 0;
    apLoadGameBuffer->LoadFormID(iformID);
    pCasterObject = dynamic_cast<TESObjectREFR*>(TESForm::GetFormByNumericID(iformID));
    apLoadGameBuffer->LoadFormID(hBlameActor);
    MagicItem* pspell = pCurrentSpell;
    if (pspell && GetDelivery(pspell) == MagicSystem::AIMED && GetCastingType(pspell) == MagicSystem::CONCENTRATION && GetCasterStatsObject()) {
        Manager::QInstance().Add(GetCasterStatsObject());
    }
}
}   // namespace f4m_140c775b0

// @f4 0x140c77680
namespace f4m_140c77680 {
class BSUtilities
{
public:
    static NiAVObject* GetObjectByName(NiAVObject* apScene, const BSFixedString& aName, bool bTestScenegraph, bool abDefer);
};

extern const BSFixedString DAT_1458d4f88;   // FixedStrings::strProjectileNode

// TESObjectREFR::Get3D, slot 140.
inline NiAVObject* Get3D(TESObjectREFR* apRefr) { return (*reinterpret_cast<NiAVObject* (***)(TESObjectREFR*)>(apRefr))[140](apRefr); }

class Actor;
class MagicItem;
class MagicTarget;

namespace MagicSystem {
enum CannotCastReason : int;
}

class MagicCaster
{
public:
    virtual ~MagicCaster();
    virtual void Update(float afDelta);
    virtual void CastSpellImmediate(MagicItem*, bool, TESObjectREFR*, float, bool, float, Actor*);
    virtual MagicTarget* FindTouchTarget();
    virtual void RequestCastImpl();
    virtual bool StartChargeImpl();
    virtual void StartReadyImpl();
    virtual void StartCastImpl();
    virtual void FinishCastImpl();
    virtual void InterruptCastImpl(bool);
    virtual void SpellCast(bool, unsigned int, MagicItem*);
    virtual bool CheckCast(MagicItem*, bool, float*, MagicSystem::CannotCastReason*, bool);
    virtual TESObjectREFR* GetCasterStatsObject() const;
    virtual Actor* GetCasterAsActor() const;
    virtual TESObjectREFR* GetCasterObjectReference(Actor**) const;
    virtual NiNode* GetMagicNode();   // slot 15

    char pad08[0x40];
};

// The MagicCaster base sits at 0x18.
class ExtraMagicCaster : public BSExtraData, public MagicCaster {};

class NonActorMagicCaster : public ExtraMagicCaster
{
public:
    virtual NiNode* GetMagicNode();

    TESObjectREFR* pCasterObject;   // 0x60
};

// src: PC_PDB_2019 0x140c77680
NiNode* NonActorMagicCaster::GetMagicNode()
{
    if (pCasterObject && Get3D(pCasterObject)) {
        NiAVObject* pmagicNode = BSUtilities::GetObjectByName(Get3D(pCasterObject), DAT_1458d4f88, true, true);
        if (pmagicNode) {
            return pmagicNode->IsNode();
        }
    }
    return NULL;
}
}   // namespace f4m_140c77680

// @f4 0x140c776f0
namespace f4m_140c776f0 {
// BSTArrayBase::BSTArrayBase  // src: modding community (Buffout 4 PDB)
void FUN_141b10d00(void* array);
// BSTArrayHeapAllocator::BSTArrayHeapAllocator  // src: modding community (Buffout 4 PDB)
void FUN_141b10fd0(void* allocator);

// An array on the heap.  src: modding community (Buffout 4 PDB, name); layout src: reasoned
struct BSTArray {
    BSTArray() { FUN_141b10fd0(&allocator); FUN_141b10d00(&base); }

    BSTArrayHeapAllocator allocator;
    BSTArrayBase base;
};

// Makes the one object of a class reachable through a global.  src: modding community (Buffout 4 PDB, name); layout src:
// reasoned
template <class T, T** Instance>
struct BSTSingletonSDM {
    BSTSingletonSDM() { *Instance = static_cast<T*>(this); }
};

namespace NonActorMagicCaster {

class Manager;
// The one Manager.  src: reasoned (.data)
extern Manager* DAT_145a6ab60;

// Keeps the magic casters of objects that are not actors.  src: modding community (Buffout 4 PDB, name); layout src: reasoned
class Manager : public BSTSingletonSDM<Manager, &DAT_145a6ab60> {
public:
    Manager();

    uint64_t unknown00;
    BSTArray casters;
};

// src: modding community (Buffout 4 PDB)
Manager::Manager()
{
}
}
}   // namespace f4m_140c776f0

// @f4 0x140c77ad0
namespace f4m_140c77ad0 {
class Actor;
class MagicItem;
class MagicTarget;

namespace MagicSystem {
enum CannotCastReason : int;
}

class MagicCaster
{
public:
    virtual ~MagicCaster();
    virtual void Update(float afDelta);
    virtual void CastSpellImmediate(MagicItem*, bool, TESObjectREFR*, float, bool, float, Actor*);
    virtual MagicTarget* FindTouchTarget();
    virtual void RequestCastImpl();
    virtual bool StartChargeImpl();
    virtual void StartReadyImpl();
    virtual void StartCastImpl();
    virtual void FinishCastImpl();
    virtual void InterruptCastImpl(bool);
    virtual void SpellCast(bool, unsigned int, MagicItem*);
    virtual bool CheckCast(MagicItem*, bool, float*, MagicSystem::CannotCastReason*, bool);
    virtual TESObjectREFR* GetCasterStatsObject() const;   // slot 12

    char pad08[0x40];
};

// The MagicCaster base sits at 0x18.
class ExtraMagicCaster : public BSExtraData, public MagicCaster {};

class NonActorMagicCaster : public ExtraMagicCaster
{
public:
protected:
    virtual TESObjectREFR* GetCasterStatsObject() const;

    TESObjectREFR* pCasterObject;   // 0x60
};

// src: PC_PDB_2019 0x140c77ad0
TESObjectREFR* NonActorMagicCaster::GetCasterStatsObject() const
{
    return pCasterObject;
}
}   // namespace f4m_140c77ad0

// @f4 0x140c77ae0
namespace f4m_140c77ae0 {
class Actor;
class MagicItem;
class MagicTarget;

namespace MagicSystem {
enum CannotCastReason : int;
}

class MagicCaster
{
public:
    virtual ~MagicCaster();
    virtual void Update(float afDelta);
    virtual void CastSpellImmediate(MagicItem*, bool, TESObjectREFR*, float, bool, float, Actor*);
    virtual MagicTarget* FindTouchTarget();
    virtual void RequestCastImpl();
    virtual bool StartChargeImpl();
    virtual void StartReadyImpl();
    virtual void StartCastImpl();
    virtual void FinishCastImpl();
    virtual void InterruptCastImpl(bool);
    virtual void SpellCast(bool, unsigned int, MagicItem*);
    virtual bool CheckCast(MagicItem*, bool, float*, MagicSystem::CannotCastReason*, bool);
    virtual TESObjectREFR* GetCasterStatsObject() const;   // slot 12

    char pad08[0x40];
};

// The MagicCaster base sits at 0x18.
class ExtraMagicCaster : public BSExtraData, public MagicCaster {};

class NonActorMagicCaster : public ExtraMagicCaster
{
public:
    class Manager
    {
    public:
        static Manager& QInstance();
        void Remove(TESObjectREFR* apCaster);
    };

protected:
    virtual void FinishCastImpl();
};

extern NonActorMagicCaster::Manager* DAT_145a6ab60;   // the Manager singleton

inline NonActorMagicCaster::Manager& NonActorMagicCaster::Manager::QInstance() { return *DAT_145a6ab60; }

// src: PC_PDB_2019 0x140c77ae0
void NonActorMagicCaster::FinishCastImpl()
{
    Manager::QInstance().Remove(GetCasterStatsObject());
}
}   // namespace f4m_140c77ae0

// @f4 0x140c77b10
namespace f4m_140c77b10 {
struct Vtbl_140c77b10 {
    uint8_t unk00[0x348];
    int (__fastcall* fn348)(void* self);
    uint8_t unk350[0x8];
    int (__fastcall* fn358)(void* self);
};

struct Obj_140c77b10 {
    Vtbl_140c77b10* vtable;
};

extern "C" bool FUN_140c77b10(Obj_140c77b10* self)
{
    if (self->vtable->fn358(self) == 2) {
        if (self->vtable->fn348(self) == 2) {
            return true;
        }
    }
    return false;
}
}   // namespace f4m_140c77b10

// @f4 0x140c77d50
namespace f4m_140c77d50 {
extern unsigned char* DAT_1438ccfd0;
void FUN_140006a20(void* apList, void* apObject, unsigned int auiValue);

bool FUN_140c77d50(unsigned int* apValue, void** appObject)
{
	if (*appObject)
		FUN_140006a20(DAT_1438ccfd0 + 0x200, *appObject, *apValue);
	return false;
}
}   // namespace f4m_140c77d50

// @f4 0x140c77dd0
namespace f4m_140c77dd0 {
extern unsigned char* DAT_1438ccfd8;
void FUN_140006840(void* apList, void* apObject, unsigned int auiValue);

bool FUN_140c77dd0(unsigned int* apValue, void** appObject)
{
	if (*appObject)
		FUN_140006840(DAT_1438ccfd8 + 0x200, *appObject, *apValue);
	return false;
}
}   // namespace f4m_140c77dd0

// @f4 0x140c77e50
namespace f4m_140c77e50 {
extern unsigned char* DAT_1458cd0a0;
void FUN_14000eea0(void* apList, void* apObject, unsigned int auiValue);

bool FUN_140c77e50(unsigned int* apValue, void** appObject)
{
	if (*appObject)
		FUN_14000eea0(DAT_1458cd0a0 + 0x200, *appObject, *apValue);
	return false;
}
}   // namespace f4m_140c77e50

// @f4 0x140c77ee0
namespace f4m_140c77ee0 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1438ccfd0;

void FUN_1400041b0(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_140c77ee0(void* context, ManagedObject* const& object)
{
    char* manager = static_cast<char*>(DAT_1438ccfd0);
    ManagedObject* item = object;
    uint32_t state = item->flags & 0x70000000;
    if (state == 0x10000000 || state == 0x20000000) {
        FUN_1400041b0(manager + 0x100, item);
        item->flags;  // the state word is read once more after the hand-over
    }
    return true;
}
}   // namespace f4m_140c77ee0

// @f4 0x140c77f30
namespace f4m_140c77f30 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1438ccfd0;

void FUN_1400041b0(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_140c77f30(ManagedObject* const& object)
{
    char* manager = static_cast<char*>(DAT_1438ccfd0);
    ManagedObject* item = object;
    uint32_t state = item->flags & 0x70000000;
    if (state == 0x10000000 || state == 0x20000000) {
        FUN_1400041b0(manager + 0x100, item);
        item->flags;  // the state word is read once more after the hand-over
    }
    return true;
}
}   // namespace f4m_140c77f30

// @f4 0x140c77fb0
namespace f4m_140c77fb0 {
// The singleton is BSResource::EntryDB for BSStaticTriShapeDB (src: constructor RTTI).
extern unsigned char* DAT_1438ccfd8;
extern void FUN_140004050(void* database, void** handle);

bool FUN_140c77fb0(void*, void** handle)
{
    FUN_140004050(DAT_1438ccfd8, handle);
    return true;
}
}   // namespace f4m_140c77fb0

// @f4 0x140c77fd0
namespace f4m_140c77fd0 {
struct EventSource;
struct EventSink;

extern EventSource* DAT_1438ccfd8;
void FUN_140004050(EventSource* source, EventSink* sink);

// Hands the sink to the global source; always succeeds.
bool FUN_140c77fd0(EventSink* sink)
{
    FUN_140004050(DAT_1438ccfd8, sink);
    return true;
}
}   // namespace f4m_140c77fd0

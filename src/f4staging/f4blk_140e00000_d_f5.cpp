// src/f4staging/f4blk_140e00000_d_f5.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include <intrin.h>
#include "BSAutoReadLock.h"
#include "BSReadWriteLock.h"
#include "TBO_InstanceData.h"
#include "BSContainer_ForEachResult.h"

// @f4 0x140e0d250
namespace f4m_140e0d250 {
namespace BSContainer
{
    using ::BSContainer::ForEachResult;
    using ::BSContainer::kStop;
}

class TESForm;
class TESBoundObject;
class BGSEquipSlot;




struct BSTSmartPointerIntrusiveRefCount;

// src: PC_PDB_2019 (BSTSmartPointer<T,BSTSmartPointerIntrusiveRefCount>)
template <class T, class RefManager = BSTSmartPointerIntrusiveRefCount>
class BSTSmartPointer
{
public:
    ~BSTSmartPointer()
    {
        T* pObject = pPtr;
        if (pObject && _InterlockedDecrement(reinterpret_cast<long*>(&pObject->uiRefCount)) == 0)
            delete pObject;
    }

    T* pPtr;
};

class BGSObjectInstance
{
public:
    BGSObjectInstance(TESForm* apObject, TBO_InstanceData* apInstanceData);

    TESForm* pObject;
    BSTSmartPointer<TBO_InstanceData> spInstanceData;
};

class BGSEquipType
{
public:
    static unsigned int GetEquipSlotIndex(const BGSObjectInstance& arInstance, const BGSEquipSlot* apSlot);
};

class BaseExtraList
{
public:
    bool HasExtra(uint8_t aeType) const;
    uint8_t pad00[0x18];
};

class ExtraDataList
{
public:
    TBO_InstanceData* GetInstanceData() const;
    float GetHealthPerc() const;
    bool HasExtraLocked(uint8_t aeType) const
    {
        BSAutoReadLock lock(&ExtraRWLock);
        return BaseList.HasExtra(aeType);
    }

    uint8_t pad00[8];
    BaseExtraList BaseList;                  // +0x08
    mutable BSReadWriteLock ExtraRWLock;     // +0x20
};

class BGSInventoryItem
{
public:
    class Stack
    {
    public:
        uint8_t pad00[0x10];
        Stack* pNextStack;            // +0x10
        ExtraDataList* pExtra;        // +0x18
        uint32_t uiCount;             // +0x20
        uint16_t usFlags;             // +0x24
    };
};

template <class T> inline T TMax(T a, T b) { return (a < b) ? b : a; }
template <class T> inline T TMin(T a, T b) { return (a > b) ? b : a; }
inline float ClampHealth(float afValue, float afMin, float afMax)
{
    return TMax(TMin(afValue, afMax), afMin);
}

class GetCurrentWeaponHealthPctFunctor
{
public:
    BSContainer::ForEachResult operator()(const BGSInventoryItem::Stack& arStack);

    TESBoundObject* pCurrentObject;
    const BGSEquipSlot* pEquipSlot;
    float fHealth;
    BSContainer::ForEachResult eResult;
};

// src: PC_PDB_2019 0x140e0d250
BSContainer::ForEachResult GetCurrentWeaponHealthPctFunctor::operator()(const BGSInventoryItem::Stack& arStack)
{
    if (arStack.usFlags & 7)
    {
        // Q14: the slot index is kept as a 64-bit value and narrowed at the bit test; a 32-bit local changes the
        // register the temporary's release uses for the virtual table
        const size_t uiSlot = BGSEquipType::GetEquipSlotIndex(BGSObjectInstance((TESForm*)pCurrentObject, arStack.pExtra->GetInstanceData()), pEquipSlot);
        if (arStack.usFlags & (1 << static_cast<unsigned int>(uiSlot)))
        {
            fHealth = arStack.pExtra->HasExtraLocked(0x25) ? ClampHealth(arStack.pExtra->GetHealthPerc(), 0.0f, 1.0f) : 1.0f;
            eResult = BSContainer::kStop;
        }
    }
    return eResult;
}
}   // namespace f4m_140e0d250

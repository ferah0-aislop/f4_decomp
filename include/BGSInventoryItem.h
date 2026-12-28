// BGSInventoryItem.h: BGSInventoryItem
// Written by FDecomp from 568 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 0 lines;
// "open": nobody knows.
#pragma once
#include "f4_common.h"
#include "BSIntrusiveRefCounted.h"

class BGSEquipSlot;
class BGSInventoryItem;
class BGSLoadFormBuffer;
class BGSSaveFormBuffer;
class EnchantmentItem;
class ExtraDataList;
class TBO_InstanceData;
class TESBoundObject;
class TESForm;
class TESObjectREFR;
class UnequipObjectFunctor;
struct CompletelyRemoveWornFunctor;
template<class T0, class T1> class BSPointerHandle;
template<class T0> class BSScrapArray;
template<int V0, int V1> class BSUntypedPointerHandle;

// size 0x10: 10 copies
class BGSInventoryItem
{
public:
    // By copies: 542 mentions as BGSInventoryItem::Stack. Written by hand.
    // Decided for now: plain pointers, where the PDB has BSTSmartPointer.
    class Stack : public BSIntrusiveRefCounted
    {
    public:
        virtual ~Stack();   // slot 0
        Stack * spNextStack;   // 0x10
        ExtraDataList * spExtra;   // 0x18
        unsigned int uiCount;   // 0x20
        unsigned short usFlags;   // 0x24
    };

    TESBoundObject * pObject;   // 0x0: 105 functions, 475 copies, 75 cite the PDB
    Stack * pStackData;   // 0x8: 48 functions, 416 copies, 73 cite the PDB

    // Named by the units: address, units that write it so, and those that don't.
    bool CanBePickedUp() const;   // 0x1401a63e0: 1
    void Enchant(EnchantmentItem *);   // 0x1401a77e0: 1
    void FinishLoadGame(BGSLoadFormBuffer *);   // 0x1401a6b00: 2
    static char const * GetDisplayFullName(TESBoundObject &,ExtraDataList const &);   // 0x1401a64c0: 1
    char const * GetDisplayFullName(unsigned int) const;   // 0x1401a6510: 6
    char const * GetDisplayFullName(ExtraDataList const &) const;   // 0x1401a6590: 1
    unsigned int GetEquippedCount() const;   // 0x1401a6c60: 2
    unsigned int GetEquippedSlots(BSScrapArray<BGSEquipSlot const *> &) const;   // 0x1401a6ca0: 1
    unsigned int GetEquippedStackID() const;   // 0x1401a6cd0: 7
    ExtraDataList const * GetExtraDataAt(unsigned int) const;   // 0x1401a6e50: 7
    TBO_InstanceData * GetInstanceData(unsigned int) const;   // 0x1401a61f0: 20
    unsigned int GetInstanceDataStack(TBO_InstanceData const *) const;   // 0x1401a6230: 1
    int GetInventoryValue(bool) const;   // 0x1401a74f0: 3
    int GetInventoryValue(unsigned int,bool) const;   // 0x1401a7550: 12
    TESForm * GetOwnerForm() const;   // 0x1401a75c0: 1
    char GetQuickkeyIndex(unsigned int) const;   // 0x1401a7190: 1
    static BGSInventoryItem & GetScratchItem();   // 0x1401a5f80: 73
    unsigned int GetStackCount() const;   // 0x1401a7c40: 2
    Stack const * GetStackAt(unsigned int) const;   // 0x1401a7c70: 38
    unsigned int GetStealValue(TESForm *,unsigned int,int,bool) const;   // 0x1401a7600: 1
    float GetTotalWeight() const;   // 0x1401a62a0: 1
    void InitLoadGame(BGSLoadFormBuffer *);   // 0x1401a6990: 2
    bool IsEquipped(unsigned int) const;   // 0x1401a6c20: 17
    bool IsQuestObject(unsigned int) const;   // 0x1401a6390: 8
    void LoadGame(BGSLoadFormBuffer *);   // 0x1401a66e0: 1
    void MergeStacks();   // 0x1401a7ca0: 7
    unsigned int RemoveFromStack(unsigned int,unsigned int,bool,BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5>>);   // 0x1401a7af0: 2
    void SaveGame(BGSSaveFormBuffer *) const;   // 0x1401a65e0: 3
    void SetEquipState(bool,ExtraDataList const *,BGSEquipSlot const *,unsigned int,bool,bool);   // 0x1401a6fd0: 2
    void SetEquipStateLocked(bool);   // 0x1401a6e90: 1
    unsigned int SumStackCounts() const;   // 0x1401a61d0: 21
    void ToggleFavorite(unsigned int);   // 0x1401a7370: 1
    void Unequip(CompletelyRemoveWornFunctor &);   // 0x140424370: 4
    void Unequip(UnequipObjectFunctor &);   // 0x140dde860: 4
};

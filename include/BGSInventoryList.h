// BGSInventoryList.h: BGSInventoryList
// Written by FDecomp from 226 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 0 lines;
// "open": nobody knows.
#pragma once
#include "f4_common.h"
#include "BGSInventoryItem.h"
#include "BSReadWriteLock.h"
#include "BSTArray_inst.h"

class AlchemyItem;
class BGSEquipIndex;
class BGSLoadFormBuffer;
class BGSRefAlias;
class BGSSaveFormBuffer;
class EnchantmentItem;
class ExtraDataList;
class TESBoundObject;
class TESContainer;
class TESForm;
class TESObjectREFR;
struct LambdaFunctor;
template<class T0, class T1> class BSPointerHandle;
template<class T0, class T1> struct BSTTuple;
template<class T0> class BSScrapArray;
template<int V0, int V1> class BSUntypedPointerHandle;

// size 0x80: 4 copies
class BGSInventoryList
{
public:
    unsigned char unk_00[0x58];   // 0x0: 0 functions, 13 copies have `uint64_t[11] eventSourceBase`; open
    BSTArray<BGSInventoryItem> DataA;   // 0x58: 92 functions, 155 copies, 10 cite the PDB
    float fCachedWeight;   // 0x70: 3 functions, 96 copies, 9 cite the PDB
    unsigned int hOwner;   // 0x74: 6 functions, 120 copies, 8 cite the PDB
    BSReadWriteLock RWLock;   // 0x78: 93 functions, 160 copies, 12 cite the PDB

    // Named by the units: address, units that write it so, and those that don't.
    void AddItem(TESBoundObject *,unsigned int,ExtraDataList *,unsigned short);   // 0x1401ab460: 4
    void AddItem(BGSInventoryItem const &);   // 0x1401aba00: 3
    void AddItem(TESBoundObject *,BGSInventoryItem::Stack const &,unsigned int *,unsigned int *);   // 0x1401ab3b0: 2
    void BuildFromContainer(TESContainer const &);   // 0x1401ab350: 1
    void Clear();   // 0x1401aba60: 2
    void EnchantObject(TESBoundObject *,EnchantmentItem *);   // 0x1401ac760: 1
    void EquipItem(TESBoundObject *,unsigned int,ExtraDataList const *,BGSEquipIndex,bool);   // 0x1401abcc0: 1
    unsigned int FindItemIndex(TESBoundObject const *) const;   // 0x1401abc40: 3
    void FinishLoadGame(BGSLoadFormBuffer *);   // 0x1401ad400: 2
    void ForEach(LambdaFunctor const &);   // 0x140ba6100: 1
    unsigned int GetCount(TESBoundObject const *) const;   // 0x1401abb40: 3
    char const * GetDisplayFullName(TESBoundObject *,unsigned int) const;   // 0x1401ac610: 1
    unsigned int GetQuestItemCount(TESBoundObject const *) const;   // 0x1401abbb0: 1
    void InitLoadGame(BGSLoadFormBuffer *);   // 0x1401ad330: 2
    void LoadGame(BGSLoadFormBuffer *);   // 0x1401acc00: 2
    float ModTorchTimer(float);   // 0x1401ac3e0: 1
    void PoisonObject(TESBoundObject *,AlchemyItem *,unsigned int);   // 0x1401ac6c0: 1
    void ProcessShouldEquipItems(BSScrapArray<BSTTuple<unsigned int,unsigned int>> &);   // 0x1401abe70: 2
    void ProcessWeaponStrikeMagic(TESBoundObject *,EnchantmentItem * &,AlchemyItem * &);   // 0x1401ac510: 2
    unsigned int RemoveFromItem(TESBoundObject *,unsigned int,unsigned int,bool);   // 0x1401abfb0: 1
    void RemoveItem(unsigned int);   // 0x1401ad570: 2
    void RemoveQuestAlias(BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5>>,BGSRefAlias const &);   // 0x1401ad4a0: 1
    void SaveGame(BGSSaveFormBuffer *) const;   // 0x1401acb20: 2
    void SetCachedWeightDirty();   // 0x1401ac9e0: 2
    void SetItemOriginalReference(BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5>>,bool,TESForm *);   // 0x1401acaa0: 1
    void SetPlayerHasTakenStack(TESBoundObject *,unsigned int);   // 0x1401a3a70: 1
    static bool StandardObjectCompareCallbackFn(TESBoundObject *,TESBoundObject *);   // 0x14042f280: 8
};

// TBO_InstanceData.h: TBO_InstanceData, the base of an item's own data (standards Q5: use it, do not redefine it).
// By FDecomp from 607 copies and the image; the virtual functions and the size as the copy of f4g_1409ea9d0.cpp cites them
// from PDB 1.10.155. "by copies": only 2 copies write all 19 names. Slots 1, 12 and 17 are proven by the image's functions as well.
// Members from 0x10 on belong to the classes that derive (TESObjectWEAP::InstanceData, TESObjectARMO::InstanceData),
// so a copy that has them here stays.
#pragma once
#include "f4_common.h"
#include "BSIntrusiveRefCounted.h"

class BGSBlockBashData;
class BGSKeywordForm;
class BGSMaterialSwap;
class BSTArrayHeapAllocator;
class EnchantmentItem;
class NiAVObject;
class TESBoundObject;
class TESObjectREFR;
template<class T0, class T1> class BSTArray;

// shared/tesforms/objects/tesobject.h:160  (size 0x10)
// base BSIntrusiveRefCounted at 0x8: RTTI
class TBO_InstanceData : public BSIntrusiveRefCounted
{
public:
    virtual ~TBO_InstanceData();   // slot 0: 290 copies
    virtual BGSKeywordForm * GetKeywordData() const;   // slot 1: 12 copies
    virtual void DeleteKeywordData();   // slot 2: 9 copies; by copies
    virtual void CreateKeywordData();   // slot 3: 9 copies; by copies
    virtual BGSBlockBashData * GetBlockBashData() const;   // slot 4: 9 copies; by copies
    virtual void DeleteBlockBashData();   // slot 5: 9 copies; by copies
    virtual void CreateBlockBashData();   // slot 6: 9 copies; by copies
    virtual BSTArray<EnchantmentItem *, BSTArrayHeapAllocator> * GetEnchantmentArray() const;   // slot 7: 13 copies; by copies
    virtual void DeleteEnchantmentArray();   // slot 8: 5 copies; by copies
    virtual void CreateEnchantmentArray();   // slot 9: 5 copies; by copies
    virtual BSTArray<BGSMaterialSwap *, BSTArrayHeapAllocator> * GetMaterialSwapArray() const;   // slot 10: 5 copies; by copies
    virtual void DeleteMaterialSwapArray();   // slot 11: 4 copies; by copies
    virtual void CreateMaterialSwapArray();   // slot 12: 4 copies
    virtual float GetWeight() const;   // slot 13: 3 copies; by copies
    virtual int GetValue() const;   // slot 14: 7 copies; by copies
    virtual unsigned int GetHealth() const;   // slot 15: 3 copies; by copies
    virtual float GetColorRemappingIndex() const;   // slot 16: 3 copies; by copies
    virtual void PostAttach3D(NiAVObject *, TESObjectREFR *) const;   // slot 17: 5 copies
    virtual void PostApplyMods(const TESBoundObject *);   // slot 18: 2 copies; by copies
};

// MagicItem.h: MagicItem
// Written by FDecomp from 218 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 0 lines;
// "open": nobody knows.
#pragma once
#include "f4_common.h"
#include "BGSKeywordForm.h"
#include "BSTArray_inst.h"
#include "TESBoundObject.h"
#include "TESFullName.h"

class Actor;
class EffectItem;
class EffectSetting;
class MagicItemTraversalFunctor;
class QueuedFile;
class Script;
class TESFile;

// size 0xd0: the image, by SpellItem
// base TESBoundObject at 0x0: RTTI
// base TESFullName at 0x68: RTTI
// base BGSKeywordForm at 0x78: RTTI
class MagicItem : public TESBoundObject, public TESFullName, public BGSKeywordForm
{
public:
    struct Data;
    struct SkillUsageData;
    // overrides slots 0 7 9 22 48 54 76
    virtual int GetSpellType() const;   // slot 103: an enum of MagicSystem, which has no header; by copies, confirmed
    virtual void unk_slot_68();   // slot 104: perhaps `SetSpellType`, 0 functions, 2 copies; open
    virtual int GetCastingType() const;   // slot 105: an enum of MagicSystem, which has no header; by copies, confirmed
    virtual void unk_slot_6a();   // slot 106: perhaps `SetCastingType`, 0 functions, 2 copies; open
    virtual int GetDelivery() const;   // slot 107: an enum of MagicSystem, which has no header; by copies, confirmed
    virtual void unk_slot_6c();   // slot 108: no name; open
    virtual void unk_slot_6d();   // slot 109: perhaps `GetChargeTime`, 0 functions, 1 copies; open
    virtual void unk_slot_6e();   // slot 110: perhaps `GetRange`, 0 functions, 1 copies; open
    virtual void unk_slot_6f();   // slot 111: perhaps `IgnoreResistance`, 0 functions, 1 copies; open
    virtual void unk_slot_70();   // slot 112: perhaps `IgnoresLineOfSight`, 0 functions, 1 copies; open
    virtual void unk_slot_71();   // slot 113: perhaps `IgnoresResourceCost`, 0 functions, 1 copies; open
    virtual void unk_slot_72();   // slot 114: perhaps `GetNoAbsorb`, 0 functions, 1 copies; open
    virtual void unk_slot_73();   // slot 115: no name; open
    virtual bool GetSkillUsageData(MagicItem::SkillUsageData &) const;   // slot 116: 1 functions, 2 copies
    virtual void unk_slot_75();   // slot 117: perhaps `IsPoison`, 0 functions, 1 copies; open
    virtual void unk_slot_76();   // slot 118: no name; open
    virtual void unk_slot_77();   // slot 119: no name; open
    virtual void unk_slot_78();   // slot 120: perhaps `GetChargeTime`, 1 functions, 2 copies; open
    virtual void unk_slot_79();   // slot 121: no name; open
    virtual void unk_slot_7a();   // slot 122: no name; open
    virtual void unk_slot_7b();   // slot 123: perhaps `IsThrown`, 0 functions, 1 copies; open
    virtual void unk_slot_7c();   // slot 124: perhaps `GetMagicCaster`, 0 functions, 1 copies; open
    virtual void unk_slot_7d();   // slot 125: no name; open
    virtual void unk_slot_7e();   // slot 126: perhaps `LoadMagicItemChunk`, 2 functions, 0 copies; open
    virtual void unk_slot_7f();   // slot 127: no name; open
    virtual Data * GetData() const;   // slot 128: by copies, weak: 4 against 3 for `GetEmbeddedData`
    virtual void * GetEmbeddedData();   // slot 129: 1 functions, 0 copies
    virtual void unk_slot_82();   // slot 130: no name; open
    virtual void unk_slot_83();   // slot 131: no name; open
    BSTArray<EffectItem *> listOfEffects;   // 0x98: 16 functions, 26 copies, 1 cite the PDB
    int iHostileCount;   // 0xb0: 5 functions, 7 copies; name only from private copies
    unsigned char unk_b4[0x4];   // 0xb4; open
    unsigned char unk_b8[0x8];   // 0xb8: 1 functions, 3 copies have `EffectSetting * pAVEffectSetting`; open
    unsigned char unk_c0[0x4];   // 0xc0: 1 functions, 3 copies have `unsigned int uiPreloadCount`; open
    unsigned char unk_c4[0x4];   // 0xc4; open
    QueuedFile * pPreloadedItem;   // 0xc8: 1 functions, 3 copies, the only name; by copies, confirmed

    // Named by the units: address, units that write it so, and those that don't.
    void AddEffect(EffectItem *);   // 0x140078680: 1
    bool CanBeTrap();   // 0x140077870: 1
    EffectSetting * GetAVEffect();   // 0x140078040: 10
    float GetCost(Actor *) const;   // 0x140078da0: 12
    unsigned int GetEffectItemIndex(EffectItem *) const;   // 0x140079300: 3
    int GetLargestArea() const;   // 0x140079270: 2
    int GetLongestDuration() const;   // 0x1400791e0: 1
    EffectItem * GetUsageMonitorEffect();   // 0x140079000: 2
    bool HasAreaEffect();   // 0x140078b20: 1
    bool HasEffectItem(EffectItem *);   // 0x1400788b0: 1
    bool HasScript(Script *);   // 0x140078a80: 1
    bool HasSummonedActorEffect();   // 0x140078c70: 1
    bool IsDisabled() const;   // 0x140078870: 1
    bool IsLoaded();   // 0x140078300: 1
    bool IsLoading();   // 0x140078320: 1
    bool IsPermanent() const;   // 0x1400779a0: 3
    bool IsSelfTargetedOnly();   // 0x140077930: 1
    void LoadEffectItemList(TESFile *,char const *);   // 0x140077e20: 1
    void Preload();   // 0x140078140: 4
    void RemoveAllEffects();   // 0x140078cf0: 2
    void RemoveEffect(EffectItem *);   // 0x140078740: 1
    bool ShouldAdjustEffects() const;   // 0x140079470: 2
    void Traverse(MagicItemTraversalFunctor &) const;   // 0x1400793b0: 9
    void Unload(bool);   // 0x140078340: 5
};

// BGSEquipType.h: BGSEquipType
// Written by FDecomp from 80 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 2 lines;
// "open": nobody knows.
// Opt-in, as a declared one changes how the class is passed: #define one of these before the first #include.
// BGSEQUIPTYPE_CONSTRUCTOR_MEMBERS: 8 of 80 copies
#pragma once
#include "BaseFormComponent.h"
#include "f4_common.h"

class BGSEquipSlot;
class BGSObjectInstance;
class TBO_InstanceData;
class TESForm;

// size 0x10: the image, by SpellItem
// base BaseFormComponent at 0x0: RTTI
class BGSEquipType : public BaseFormComponent
{
public:
    // overrides slots 0 2 3 4 6
    virtual void unk_slot_07();   // slot 7: perhaps `GetEquipSlot`, 0 functions, 6 copies; or `GetEquipSlotFromInstance`, 1 copies; or `GetEquipType`, 1 copies; or `GetList`, 1 copies; too few against them; 1 copies of another class; open
    virtual void unk_slot_08();   // slot 8: perhaps `SetEquipSlot`, 0 functions, 2 copies; or `SetEquipTypeID`, 1 copies; or `setSlot`, 1 copies; too few against them; open
    unsigned char unk_08[0x8];   // 0x8: 1 functions, 24 copies have `BGSEquipSlot * pEquipSlot`; open

#if defined(BGSEQUIPTYPE_CONSTRUCTOR_MEMBERS)
    BGSEquipType();   // shown, 8 copies; no body: 5 of 8 only declare it; by copies
#endif

    // By copies: how many write it so, of those that have it.
    void setEquipSlot(unsigned long long value);   // 1 copies; no body: one copy has a body; by copies

    // Named by the units: address, units that write it so, and those that don't.
    static BGSEquipSlot * GetEquipSlotForForm(TESForm *,TBO_InstanceData const *);   // 0x14013f630: 8
    static unsigned int GetEquipSlotIndex(BGSObjectInstance const &,BGSEquipSlot const *);   // 0x14013f710: 8
    static short GetEquipTypeID(TESForm *);   // 0x14013f770: 2
    static BGSEquipType * GetFormAsEquipType(TESForm *);   // 0x14013f4c0: 9
};

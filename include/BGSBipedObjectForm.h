// BGSBipedObjectForm.h: BGSBipedObjectForm
// Written by FDecomp from 34 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 3 lines;
// "open": nobody knows.
// Opt-in, as a declared one changes how the class is passed: #define one of these before the first #include.
// BGSBIPEDOBJECTFORM_CONSTRUCTOR_MEMBERS: 3 of 34 copies
#pragma once
#include "BaseFormComponent.h"
#include "f4_common.h"


// size 0x10: the image, by TESObjectARMO
// base BaseFormComponent at 0x0: RTTI
class BGSBipedObjectForm : public BaseFormComponent
{
public:
    // overrides slots 0 2 3 4 6
    virtual void unk_slot_07();   // slot 7: perhaps `TestBodyPartByIndex`: 4 votes, 1 copies cite the PDB; or `FillsBipedSlot`: 2 votes, 0 copies cite the PDB
    unsigned int iBipedObjectSlots;   // 0x8: 1 functions, 10 copies, 1 cite the PDB; by copies
    unsigned int eArmorType;   // 0xc: 0 functions, 3 copies, 1 cite the PDB; by copies

#if defined(BGSBIPEDOBJECTFORM_CONSTRUCTOR_MEMBERS)
    BGSBipedObjectForm() throw();   // shown, 3 copies; no body: 2 of 3 only declare it; by copies
#endif

    // Named by the units: address, units that write it so, and those that don't.
    bool FillsMatchingBipedSlots(BGSBipedObjectForm *);   // 0x140138a90: 3
};

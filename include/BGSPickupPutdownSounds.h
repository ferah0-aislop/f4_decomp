// BGSPickupPutdownSounds.h: BGSPickupPutdownSounds
// Written by FDecomp from 56 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 1 lines;
// "open": nobody knows.
// Opt-in, as a declared one changes how the class is passed: #define one of these before the first #include.
// BGSPICKUPPUTDOWNSOUNDS_CONSTRUCTOR_MEMBERS: 7 of 56 copies
#pragma once
#include "BaseFormComponent.h"
#include "f4_common.h"

class BGSSoundDescriptorForm;
class TESForm;

// size 0x18: the image, by AlchemyItem
// base BaseFormComponent at 0x0: RTTI
class BGSPickupPutdownSounds : public BaseFormComponent
{
public:
    // overrides slots 0 2 3 4 6
    BGSSoundDescriptorForm * pPickupSound;   // 0x8: 5 functions, 26 copies; name only from private copies
    BGSSoundDescriptorForm * pPutdownSound;   // 0x10: 5 functions, 26 copies; name only from private copies

#if defined(BGSPICKUPPUTDOWNSOUNDS_CONSTRUCTOR_MEMBERS)
    BGSPickupPutdownSounds();   // shown, 7 copies; no body: 5 of 7 only declare it; by copies
#endif

    // Named by the units: address, units that write it so, and those that don't.
    static BGSSoundDescriptorForm * GetPickupSound(TESForm *,bool);   // 0x140146f40: 3
    static BGSSoundDescriptorForm * GetPutdownSound(TESForm *,bool);   // 0x140147050: 2
};

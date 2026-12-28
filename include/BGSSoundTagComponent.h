// BGSSoundTagComponent.h: BGSSoundTagComponent
// Written by FDecomp from 29 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 0 lines;
// "open": nobody knows.
#pragma once
#include "f4_common.h"
#include "BaseFormComponent.h"

class TESFile;

// size 0x8: 2 copies
// base BaseFormComponent at 0x0: RTTI
class BGSSoundTagComponent : public BaseFormComponent
{
public:
    // overrides slots 0 1 2 3 4 5 6

    // Named by the units: address, units that write it so, and those that don't.
    void Load(TESFile *);   // 0x1400552f0: 1
};

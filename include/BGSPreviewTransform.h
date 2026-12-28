// BGSPreviewTransform.h: BGSPreviewTransform
// Written by FDecomp from 29 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 0 lines;
// "open": nobody knows.
#pragma once
#include "f4_common.h"
#include "BaseFormComponent.h"

class BGSTransform;

// size 0x10: 8 copies
// base BaseFormComponent at 0x0: RTTI
class BGSPreviewTransform : public BaseFormComponent
{
public:
    // overrides slots 0 1 2 3 4 5 6
    BGSTransform * pTransform;   // 0x8: 3 functions, 27 copies, 2 cite the PDB
};

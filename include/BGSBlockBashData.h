// BGSBlockBashData.h: BGSBlockBashData
// Written by FDecomp from 31 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 1 lines;
// "open": nobody knows.
// Opt-in, as a declared one changes how the class is passed: #define one of these before the first #include.
// BGSBLOCKBASHDATA_CONSTRUCTOR_MEMBERS: 1 of 31 copies
#pragma once
#include "BaseFormComponent.h"
#include "f4_common.h"

class BGSImpactDataSet;
class BGSMaterialType;
class TBO_InstanceData;
class TESForm;

// size 0x18: the image, by TESObjectWEAP
// base BaseFormComponent at 0x0: RTTI
class BGSBlockBashData : public BaseFormComponent
{
public:
    // overrides slots 0 2 3 4 6
    BGSImpactDataSet * pBlockBashImpactDataSet;   // 0x8: 7 functions, 16 copies; name only from private copies
    BGSMaterialType * pAltBlockMaterialType;   // 0x10: 4 functions, 13 copies; name only from private copies

#if defined(BGSBLOCKBASHDATA_CONSTRUCTOR_MEMBERS)
    BGSBlockBashData();   // shown, 1 copies; no body: no copy has a body; by copies
#endif

    // Named by the units: address, units that write it so, and those that don't.
    static BGSBlockBashData const * GetBlockBashDataForForm(TESForm *,TBO_InstanceData const *);   // 0x140138f60: 2
};

// Scaleform::GFx::AS3::GlobalSlotIndex.h: Scaleform::GFx::AS3::GlobalSlotIndex
// Written by FDecomp from 66 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 7 lines;
// "open": nobody knows.
// Opt-in, as a declared one changes how the class is passed: #define one of these before the first #include.
// SCALEFORM_GFX_AS3_GLOBALSLOTINDEX_CONSTRUCTOR_MEMBERS: 31 of 66 copies
#pragma once
#include "f4_common.h"
#if defined(SCALEFORM_GFX_AS3_GLOBALSLOTINDEX_CONSTRUCTOR_MEMBERS)
#include "Scaleform_GFx_AS3_AbsoluteIndex.h"
#endif


namespace Scaleform {
namespace GFx {
namespace AS3 {
// size 0x4: 46 copies
class GlobalSlotIndex
{
public:
    unsigned long Index;   // 0x0: 10 functions, 46 copies; name only from private copies

#if defined(SCALEFORM_GFX_AS3_GLOBALSLOTINDEX_CONSTRUCTOR_MEMBERS)
    explicit GlobalSlotIndex(unsigned long ind) : Index(ind) {}   // shown, 17 of 17 copies; by copies
    explicit GlobalSlotIndex(AbsoluteIndex ind);   // shown, 12 copies; no body: Scaleform::GFx::AS3::AbsoluteIndex.h has no Get; by copies
    GlobalSlotIndex();   // shown, 5 copies; no body: Index has another type there; by copies
    explicit GlobalSlotIndex(unsigned int ind);   // shown, 3 copies; no body: Index has another type there; by copies
#endif

    // By copies: how many write it so, of those that have it.
    unsigned long Get() const { return Index; }   // 17 of 17 copies; or `UInt32`, 8 copies; or `unsigned int`, 4 copies; by copies
    bool IsValid() const { return Index != 0; }   // 3 of 5 copies; by copies
    GlobalSlotIndex & operator++() { ++Index; return *this; }   // 6 of 6 copies; by copies
    // open: explicit GlobalSlotIndex(UInt32 ind) in 5 copies: where UInt32 stands isn't known
};
}
}
}

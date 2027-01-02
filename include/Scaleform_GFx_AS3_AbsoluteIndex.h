// Scaleform::GFx::AS3::AbsoluteIndex.h: Scaleform::GFx::AS3::AbsoluteIndex
// Written by FDecomp from 250 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 15 lines;
// "open": nobody knows.
// Opt-in, as a declared one changes how the class is passed: #define one of these before the first #include.
// SCALEFORM_GFX_AS3_ABSOLUTEINDEX_CONSTRUCTOR_MEMBERS: 165 of 250 copies
#pragma once
#include "f4_common.h"
#if defined(SCALEFORM_GFX_AS3_ABSOLUTEINDEX_CONSTRUCTOR_MEMBERS)
#include "Scaleform_GFx_AS3_GlobalSlotIndex.h"
#endif


namespace Scaleform {
namespace GFx {
namespace AS3 {
// size 0x8: 200 copies
class AbsoluteIndex
{
public:
    long long Index;   // 0x0: 9 functions, 197 copies; name only from private copies

#if defined(SCALEFORM_GFX_AS3_ABSOLUTEINDEX_CONSTRUCTOR_MEMBERS)
    explicit AbsoluteIndex(long long ind) : Index(ind) { }   // shown, 87 of 88 copies; by copies
    explicit AbsoluteIndex(unsigned long long ind);   // shown, 57 copies; no body: Index has another type there; by copies
    AbsoluteIndex(GlobalSlotIndex ind);   // shown, 28 copies; no body: 25 of 28 only declare it; by copies
    AbsoluteIndex() : Index(-1) {}   // shown, 3 of 4 copies; by copies
    explicit AbsoluteIndex(unsigned long ind);   // shown, 3 copies; no body: the header has no member for Index; by copies
    // left out: AbsoluteIndex(long i): in 1 copy, which cites nothing; none of those that cite the PDB has it
#endif

    // By copies: how many write it so, of those that have it.
    void Advance(unsigned long long end);   // 1 copies; no body: one copy has a body; by copies
    unsigned long long Get() const;   // 54 copies; no body: Index has another type there; or `UInt32`, 17 copies; or `long long`, 22 copies; or `unsigned long`, 43 copies; or `unsigned int`, 5 copies; by copies
    long long GetRaw() const { return Index; }   // 4 of 5 copies; by copies
    bool IsInvalid() const throw();   // 1 copies; no body: one copy has a body; by copies
    bool IsValid() const { return Index >= 0; }   // 41 of 41 copies; by copies
    AbsoluteIndex & operator--();   // 1 copies; no body: one copy has a body; by copies
    bool operator<(unsigned long long other) { return Index < 0 ? true : static_cast<unsigned __int64>(Index) < other; }   // 21 of 31 copies; by copies
    bool operator<(unsigned long long other) const;   // 7 copies; no body: names UPInt; by copies
    bool operator<(const AbsoluteIndex & other);   // 1 copies; no body: one copy has a body; by copies
    bool operator>(const AbsoluteIndex & other) const;   // 1 copies; no body: one copy has a body; by copies
    // open: AbsoluteIndex(SlotIndex ind, const Traits & t) in 10 copies: no header defines Scaleform::GFx::AS3::SlotIndex
    // open: AbsoluteIndex(RelativeIndex rel, const Traits & owner) in 1 copies: no header defines Scaleform::GFx::AS3::RelativeIndex
    // open: operator+(unsigned long long) in 2 copies: `AbsoluteIndex` in 1 copies; or `SelfType`, 1 copies
    // open: operator++() in 4 copies: `AbsoluteIndex &` in 2 copies; or `SelfType &`, 2 copies
};
}
}
}

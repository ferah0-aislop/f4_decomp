// Scaleform::ArrayDefaultPolicy.h: Scaleform::ArrayDefaultPolicy
// Written by FDecomp from 1233 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 8 lines;
// "open": nobody knows.
// Opt-in, as a declared one changes how the class is passed: #define one of these before the first #include.
// SCALEFORM_ARRAYDEFAULTPOLICY_CONSTRUCTOR_MEMBERS: 163 of 1233 copies
// SCALEFORM_ARRAYDEFAULTPOLICY_CONSTRUCTOR_COPY_MEMBERS: 21 of 1233 copies
#pragma once
#include "f4_common.h"


namespace Scaleform {
// size 0x8: 893 copies
struct ArrayDefaultPolicy
{
public:
    unsigned long long Capacity;   // 0x0: 10 functions, 891 copies, 4 cite the PDB

#if defined(SCALEFORM_ARRAYDEFAULTPOLICY_CONSTRUCTOR_MEMBERS) || defined(SCALEFORM_ARRAYDEFAULTPOLICY_CONSTRUCTOR_COPY_MEMBERS)
    ArrayDefaultPolicy() : Capacity(0) {}   // shown, 184 of 184 copies; by copies
#endif

#if defined(SCALEFORM_ARRAYDEFAULTPOLICY_CONSTRUCTOR_COPY_MEMBERS)
    ArrayDefaultPolicy(const ArrayDefaultPolicy &) : Capacity(0) {}   // shown, 21 of 21 copies; by copies
#endif

    // By copies: how many write it so, of those that have it.
    unsigned long long GetCapacity() const { return Capacity; }   // 446 of 446 copies, 2 cite the PDB; by copies
    unsigned long long GetGranularity() const { return 4; }   // 268 of 273 copies; by copies
    unsigned long long GetMinCapacity() const { return 0; }   // 103 of 104 copies; by copies
    unsigned long long GetMinSize() const;   // 1 copies; no body: one copy has a body; by copies
    bool NeverShrinking() const { return false; }   // 180 of 281 copies; by copies
    void SetCapacity(unsigned long long capacity) { Capacity = capacity; }   // 285 of 285 copies; by copies
};
}

// BGSInstanceNamingRulesForm.h: BGSInstanceNamingRulesForm
// Written by FDecomp from 26 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 2 lines;
// "open": nobody knows.
// Opt-in, as a declared one changes how the class is passed: #define one of these before the first #include.
// BGSINSTANCENAMINGRULESFORM_CONSTRUCTOR_MEMBERS: 1 of 26 copies
#pragma once
#include "BaseFormComponent.h"
#include "f4_common.h"

class BGSInstanceNamingRules;

// size 0x10: 24 copies
// base BaseFormComponent at 0x0: RTTI
class BGSInstanceNamingRulesForm : public BaseFormComponent
{
public:
    // overrides slots 0 1 2 3 4 6
    BGSInstanceNamingRules * pInstanceNamingRules;   // 0x8: 2 functions, 11 copies; name only from private copies

#if defined(BGSINSTANCENAMINGRULESFORM_CONSTRUCTOR_MEMBERS)
    BGSInstanceNamingRulesForm();   // shown, 1 copies; no body: no copy has a body; by copies
#endif

    // By copies: how many write it so, of those that have it.
    const BGSInstanceNamingRules * GetRules() const;   // 1 copies; no body: one copy has a body; by copies
};

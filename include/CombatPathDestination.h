// CombatPathDestination.h: CombatPathDestination
// Written by FDecomp from 95 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 2 lines;
// "open": nobody knows.
// Opt-in, as a declared one changes how the class is passed: #define one of these before the first #include.
// COMBATPATHDESTINATION_CONSTRUCTOR_MEMBERS: 1 of 95 copies
#pragma once
#include "f4_common.h"

class BSPathingLocation;

// size 0x28: 77 copies
class CombatPathDestination
{
public:
    __declspec(align(8)) unsigned char unk_00[0x8];   // 0x0: 0 functions, 2 copies have `unsigned long long destinationData`; open
    unsigned char unk_08[0x4];   // 0x8: 0 functions, 1 copies have `float z`; open
    unsigned char unk_0c[0x4];   // 0xc: 0 functions, 1 copies have `unsigned int unk_0c`; open
    unsigned char unk_10[0x8];   // 0x10: 0 functions, 2 copies have `void * pCell`; open
    unsigned char unk_18[0x4];   // 0x18: 0 functions, 3 copies have `float fRadius`; open
    unsigned char unk_1c[0xc];   // 0x1c; open

#if defined(COMBATPATHDESTINATION_CONSTRUCTOR_MEMBERS)
    CombatPathDestination();   // shown, 1 copies; no body: the header has no member for x; by copies
#endif

    // By copies: how many write it so, of those that have it.
    const BSPathingLocation & GetPathingLocation() const;   // 1 copies; no body: one copy has a body; by copies
};

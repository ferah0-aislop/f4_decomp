// hkbInternal::HksObject.h: hkbInternal::HksObject
// Written by FDecomp from 527 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 6 lines;
// "open": nobody knows.
// Opt-in, as a declared one changes how the class is passed: #define one of these before the first #include.
// HKBINTERNAL_HKSOBJECT_CONSTRUCTOR_MEMBERS: 2 of 527 copies
#pragma once
#include "f4_common.h"
#include "hkbInternal_HksValue.h"


namespace hkbInternal {
// size 0x10: 6 copies
struct HksObject
{
public:
    enum Type : int
    {
        Nil = 0,        // 1 copy
        Number = 3,     // 1 copy
        TTable = 5,     // 2 copies
        TypeMask = 0xf  // 1 copy
    };
    // maybe several enumerations: no name is in two of these groups of copies: 2, 1
    unsigned int t;   // 0x0: 180 functions, 484 copies, 15 cite the PDB
    unsigned char unk_04[0x4];   // 0x4: 0 functions, 54 copies have `unsigned int pad`; open
    HksValue v;   // 0x8: 143 functions, 372 copies, 15 cite the PDB; 112 have a type without a name

#if defined(HKBINTERNAL_HKSOBJECT_CONSTRUCTOR_MEMBERS)
    HksObject() {}   // shown, 2 of 2 copies; by copies
#endif

    // By copies: how many write it so, of those that have it.
    void * asUserData() const;   // 1 copies; no body: one copy has a body; by copies
    bool isString() const;   // 1 copies; no body: one copy has a body; by copies
    static HksObject make(unsigned int type, HksValue value);   // 1 copies; no body: one copy has a body; by copies
    int truth() const;   // 1 copies; no body: one copy has a body; by copies
    static unsigned int type(HksObject value);   // 1 copies; no body: one copy has a body; by copies
};
}

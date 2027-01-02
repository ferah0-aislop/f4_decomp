// Scaleform::GFx::String.h: Scaleform::GFx::String
// Written by FDecomp from 5 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 4 lines;
// "open": nobody knows.
// Opt-in, as a declared one changes how the class is passed: #define one of these before the first #include.
// SCALEFORM_GFX_STRING_CONSTRUCTOR_DESTRUCTOR_MEMBERS: 2 of 5 copies
#pragma once
#include "f4_common.h"


namespace Scaleform {
namespace GFx {
// size 0x8: 5 copies
class String
{
public:
    __declspec(align(8)) unsigned char unk_00[0x8];   // 0x0: 0 functions, 6 copies have `void * pData`; open

#if defined(SCALEFORM_GFX_STRING_CONSTRUCTOR_DESTRUCTOR_MEMBERS)
    String();   // shown, 2 copies; no body: it calls what isn't here; by copies
#endif

#if defined(SCALEFORM_GFX_STRING_CONSTRUCTOR_DESTRUCTOR_MEMBERS)
    ~String();   // shown, 2 copies; no body: names HeapTypeBits; by copies
#endif

    // By copies: how many write it so, of those that have it.
    const char * ToCStr() const;   // 1 copies; no body: one copy has a body; by copies
    void operator+=(const char * str);   // 1 copies; no body: no copy has a body; by copies
};
}
}

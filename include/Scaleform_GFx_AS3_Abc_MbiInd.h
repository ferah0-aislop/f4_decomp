// Scaleform::GFx::AS3::Abc::MbiInd.h: Scaleform::GFx::AS3::Abc::MbiInd
// Written by FDecomp from 93 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 4 lines;
// "open": nobody knows.
// Opt-in, as a declared one changes how the class is passed: #define one of these before the first #include.
// SCALEFORM_GFX_AS3_ABC_MBIIND_CONSTRUCTOR_MEMBERS: 14 of 93 copies
#pragma once
#include "f4_common.h"


namespace Scaleform {
namespace GFx {
namespace AS3 {
namespace Abc {
// size 0x4: 37 copies
class MbiInd
{
public:
    __declspec(align(4)) unsigned char unk_00[0x4];   // 0x0: 1 functions, 37 copies have `long Ind`; open

#if defined(SCALEFORM_GFX_AS3_ABC_MBIIND_CONSTRUCTOR_MEMBERS)
    explicit MbiInd(long ind);   // shown, 10 copies; no body: unk_00 has another type there; by copies
    explicit MbiInd(int i);   // shown, 4 copies; no body: unk_00 has another type there; by copies
#endif

    // By copies: how many write it so, of those that have it.
    long Get() const;   // 11 copies; no body: unk_00 has another type there; or `long long`, 4 copies; by copies
    bool IsValid() const;   // 1 copies; no body: one copy has a body; by copies
};
}
}
}
}

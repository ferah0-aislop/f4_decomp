// Scaleform::GFx::AS3::VRFBase.h: Scaleform::GFx::AS3::VRFBase
// Written by FDecomp from 78 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 3 lines;
// "open": nobody knows.
#pragma once
#include "Json_ValueType.h"
#include "f4_common.h"

namespace Scaleform { namespace GFx { namespace AS3 { class Value; } } }

namespace Scaleform {
namespace GFx {
namespace AS3 {
// size 0x10: 57 copies
class VRFBase
{
public:
    unsigned short ReservedNum;   // 0x0: 2 functions, 43 copies; name only from private copies
    unsigned char unk_02[0x6];   // 0x2; open
    __declspec(align(8)) unsigned char pRF[0x8];   // 0x8: 2 functions, 57 copies; name only from private copies; `ValueType *`: clang: unknown type name 'ValueType'; did you mean 'Json::ValueType'?

    // By copies: how many write it so, of those that have it.
    Value & At(unsigned long long num);   // 1 copies; no body: one copy has a body; by copies
    Value & operator[](unsigned long long at);   // 4 copies; no body: pRF has another type there; or `ValueType &`, 1 copies; by copies
    const Value & operator[](unsigned long long at) const;   // 4 copies; no body: pRF has another type there; by copies
};
}
}
}

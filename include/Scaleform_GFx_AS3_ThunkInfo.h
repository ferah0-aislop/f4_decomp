// Scaleform::GFx::AS3::ThunkInfo.h: Scaleform::GFx::AS3::ThunkInfo
// Written by FDecomp from 140 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 6 lines;
// "open": nobody knows.
#pragma once
#include "f4_common.h"

namespace Scaleform { namespace GFx { namespace AS3 { struct TypeInfo; } } }

namespace Scaleform {
namespace GFx {
namespace AS3 {
// size 0x30: 18 copies; by copies
struct ThunkInfo
{
public:
    unsigned char unk_00[0x8];   // 0x0: not settled: `void *`: 18 votes, 0 copies cite the PDB; or `unsigned long long`: 12 votes, 0 copies cite the PDB
    const TypeInfo ** ArgType;   // 0x8: 2 functions, 28 copies; name only from private copies
    const char * Name;   // 0x10: 3 functions, 28 copies; name only from private copies
    unsigned char unk_18[0x8];   // 0x18: 1 functions, 26 copies have `const char * NamespaceName`; open
    unsigned char unk_20[0x8];   // 0x20: 1 functions, 11 copies have `unsigned long long Flags`; open
    const void * DefArgValue;   // 0x28: 2 functions, 15 copies; name only from private copies

    // By copies: how many write it so, of those that have it.
    unsigned int GetArgNum() const;   // 1 copies; no body: one copy has a body; by copies
    unsigned long long GetDefArgNum() const;   // 2 copies; no body: the header has no member for DefArgNum_; by copies
    unsigned long long GetMinArgNum() const;   // 5 copies; no body: the header has no member for MinArgNum_; or `unsigned int`, 1 copies; by copies
    const TypeInfo * GetResultType() const { return ArgType[0]; }   // 4 of 4 copies; by copies
    bool IsVarArg() const;   // 1 copies; no body: one copy has a body; by copies

    // Named by the units: address, units that write it so, and those that don't.
    unsigned __int64 GetMaxArgNum() const;   // 0x1420a8010: 1
    bool HasEllipsis() const;   // 0x1420afb20: 1
    // Left out: EmptyFunc at 0x142093000: nothing says what Scaleform::GFx::AS3::Object_142093000 is
};
}
}
}

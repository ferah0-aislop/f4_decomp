// Scaleform::Formatter.h: Scaleform::Formatter
// Written by FDecomp from 100 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 9 lines;
// "open": nobody knows.
// Opt-in, as a declared one changes how the class is passed: #define one of these before the first #include.
// SCALEFORM_FORMATTER_CONSTRUCTOR_MEMBERS: 15 of 100 copies
#pragma once
#include "f4_common.h"

namespace Scaleform { class MsgFormat; }

namespace Scaleform {
// size 0x18: 81 copies
class Formatter
{
public:
    enum requirement_t : int
    {
        rtNone = 0,      // 2 copies
        rtPrevStr = 1,   // 2 copies
        rtPrevStrSS = 2, // 2 copies
        rtNextStr = 4,   // 2 copies
        rtParent = 8     // 2 copies
    };
    enum ParentRef : int
    {
        prNone = 0, // 2 copies
        prPrev = 1, // 2 copies
        prNext = 2, // 2 copies
        prPos = 3   // 2 copies
    };
    unsigned char unk_00[0x8];   // 0x0: 0 functions, 1 copies have `MsgFormat * pParentFmt`; open
    MsgFormat * pParentFmt_08;   // 0x8: 0 functions, 81 copies, 1 cite the PDB; by copies
    bool IsConverted;   // 0x10: 1 functions, 80 copies, 1 cite the PDB; by copies
    unsigned char unk_11[0x7];   // 0x11; open

#if defined(SCALEFORM_FORMATTER_CONSTRUCTOR_MEMBERS)
    Formatter(MsgFormat & f);   // shown, 10 copies; no body: 6 of 10 only declare it; by copies
    Formatter();   // shown, 5 copies; no body: pParentFmt_08 has another type there; by copies
    Formatter(const MsgFormat & f);   // shown, 2 copies; no body: unk_00 has another type there; by copies
#endif

    // By copies: how many write it so, of those that have it.
    bool Converted() const { return IsConverted; }   // 2 of 2 copies; by copies
    MsgFormat & GetParent() { return *pParentFmt_08; }   // 3 of 3 copies; by copies
    const MsgFormat & GetParent() const;   // 1 copies; no body: no copy has a body; by copies
    void SetConverted();   // 1 copies; no body: one copy has a body; by copies
};
}

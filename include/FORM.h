// FORM.h: FORM
// Written by FDecomp from 45 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 0 lines;
// "open": nobody knows.
#pragma once
#include "f4_common.h"

// size 0x18: 6 copies
struct FORM
{
public:
    unsigned int form;   // 0x0: 21 functions, 42 copies; name only from private copies
    unsigned int length;   // 0x4: 12 functions, 42 copies; name only from private copies
    unsigned int flags;   // 0x8: 15 functions, 42 copies; name only from private copies
    unsigned int formID;   // 0xc: 16 functions, 42 copies; name only from private copies
    unsigned int versionControl;   // 0x10: 7 functions, 40 copies; name only from private copies
    unsigned short sFormVersion;   // 0x14: 11 functions, 40 copies; name only from private copies
    unsigned char unk_16[0x2];   // 0x16: 1 functions, 39 copies have `unsigned short sVCVersion`; open
};

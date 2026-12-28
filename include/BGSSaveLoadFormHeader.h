// BGSSaveLoadFormHeader.h: BGSSaveLoadFormHeader
// Written by FDecomp from 24 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 0 lines;
// "open": nobody knows.
#pragma once
#include "f4_common.h"

#pragma pack(push, 1)
// size 0x9: decided, 9 copies; 8 have 0x10, which is up to BGSSaveFormBuffer::pForm
struct BGSSaveLoadFormHeader
{
public:
    unsigned char unk_00[0x3];   // 0x0: 1 functions, 6 copies have `BGSNumericIDIndex FormIDIndex`; open
    unsigned int uiChangeFlags;   // 0x3: 4 functions, 14 copies, 4 cite the PDB; 8 have `BGSChangeFlags`: no header defines BGSChangeFlags
    unsigned char FormInfo[0x1];   // 0x7: 3 functions, 6 copies; `BGSSaveLoadFormInfo`: no header defines BGSSaveLoadFormInfo; name only from private copies
    unsigned char cVersion;   // 0x8: 2 functions, 8 copies; name only from private copies
};
#pragma pack(pop)

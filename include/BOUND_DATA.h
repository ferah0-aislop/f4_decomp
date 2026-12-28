// BOUND_DATA.h: BOUND_DATA
// Written by FDecomp from 1 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 0 lines;
// "open": nobody knows.
#pragma once
#include "f4_common.h"

// size not settled, perhaps 0xc: 1 copies; open
struct BOUND_DATA
{
public:
    unsigned char unk_00[0x6];   // 0x0: 0 functions, 1 copies have `int16_t[3] boundMin`; open
    unsigned char unk_06[0x6];   // 0x6: 0 functions, 1 copies have `int16_t[3] boundMax`; open
};

// BSGraphics::CubeMapRenderTargetProperties.h: BSGraphics::CubeMapRenderTargetProperties
// Written by FDecomp from 16 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 1 lines;
// "open": nobody knows.
#pragma once
#include "f4_common.h"


namespace BSGraphics {
// size 0x24: 15 copies
struct CubeMapRenderTargetProperties
{
public:
    unsigned int width;   // 0x0: 2 functions, 15 copies; name only from private copies
    unsigned int height;   // 0x4: 2 functions, 15 copies; name only from private copies
    unsigned char unk_08[0x4];   // 0x8: 1 functions, 3 copies have `Format eFormat`; open
    unsigned char unk_0c[0x4];   // 0xc: 0 functions, 3 copies have `unsigned int uiMultiSample`; open
    unsigned char unk_10[0x1];   // 0x10: 0 functions, 3 copies have `bool bSampleable`; open
    unsigned char unk_11[0x3];   // 0x11; open
    unsigned char unk_14[0x4];   // 0x14: 0 functions, 3 copies have `int iAlias`; open
    unsigned char unk_18[0x4];   // 0x18: 0 functions, 3 copies have `int i360Alias`; open
    unsigned char unk_1c[0x4];   // 0x1c: 0 functions, 3 copies have `int i360Group`; open
    unsigned char unk_20[0x4];   // 0x20: 0 functions, 3 copies have `int i360TileHeight`; open

    // By copies: how many write it so, of those that have it.
    bool operator==(const CubeMapRenderTargetProperties & rhs) const;   // 1 copies; no body: one copy has a body; by copies
};
}

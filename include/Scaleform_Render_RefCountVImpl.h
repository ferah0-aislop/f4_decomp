// Scaleform::Render::RefCountVImpl.h: Scaleform::Render::RefCountVImpl
// Written by FDecomp from 11 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 0 lines;
// "open": nobody knows.
#pragma once
#include "f4_common.h"


namespace Scaleform {
namespace Render {
// size 0x10: 11 copies
class RefCountVImpl
{
public:
    unsigned char unk_00[0x8];   // 0x0; open
    __declspec(align(8)) unsigned char unk_08[0x4];   // 0x8: 0 functions, 11 copies have `int RefCount`; open
    unsigned char unk_0c[0x4];   // 0xc; open
};
}
}

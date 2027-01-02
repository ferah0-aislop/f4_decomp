// hkcdStaticTree::DynamicStorage6.h: hkcdStaticTree::DynamicStorage6
// Written by FDecomp from 188 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 2 lines;
// "open": nobody knows.
#pragma once
#include "f4_common.h"


namespace hkcdStaticTree {
// size 0x10: the image, by its `hkClass`
// base DynamicStorage<Codec3Axis6> at 0x0: copies, but no header defines DynamicStorage; open; by copies
class DynamicStorage6
{
public:
    __declspec(align(8)) unsigned char m_nodes[0x10];   // 0x0: `hkArray<Codec3Axis6>`: no header defines it; by copies
};
}

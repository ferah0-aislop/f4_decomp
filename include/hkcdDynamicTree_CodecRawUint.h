// hkcdDynamicTree::CodecRawUint.h: hkcdDynamicTree::CodecRawUint
// Written by FDecomp from 65 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 2 lines;
// "open": nobody knows.
#pragma once
#include "f4_common.h"


namespace hkcdDynamicTree {
// size 0x30: the image, by its `hkClass`
// base CodecRaw<hkUint32> at 0x0: copies, but no header defines CodecRaw; open
struct CodecRawUint
{
public:
    __declspec(align(16)) unsigned char unk_00[0x20];   // 0x0: 0 functions, 6 copies have `hkAabb m_aabb`; open
    unsigned int m_parent;   // 0x20: 0 functions, 6 copies, 1 cite the PDB; by copies
    unsigned char unk_24[0x4];   // 0x24: 0 functions, 1 copies have `unsigned int m_flags`; open
    unsigned char unk_28[0x4];   // 0x28: 1 functions, 8 copies have `unsigned int m_data`; open
    unsigned char unk_2c[0x4];   // 0x2c; open

    // By copies: how many write it so, of those that have it.
    unsigned int getLeafData() const;   // 1 copies; no body: one copy has a body; by copies
};
}

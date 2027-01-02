// hkbInternal::hks::GenericChunkHeader.h: hkbInternal::hks::GenericChunkHeader
// Written by FDecomp from 77 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 1 lines;
// "open": nobody knows.
#pragma once
#include "f4_common.h"


namespace hkbInternal {
namespace hks {
// size 0x8: 3 copies
class GenericChunkHeader
{
public:
    unsigned long long m_flags;   // 0x0: 5 functions, 72 copies, 4 cite the PDB

    // By copies: how many write it so, of those that have it.
    void setBlack() { m_flags |= 1; }   // 3 of 3 copies; by copies
};
}
}

// hkbInternal::hks::HksGcWeights.h: hkbInternal::hks::HksGcWeights
// Written by FDecomp from 25 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 11 lines;
// "open": nobody knows.
#pragma once
#include "f4_common.h"


namespace hkbInternal {
namespace hks {
// size 0x30: 3 copies
struct HksGcWeights
{
public:
    int m_removeString;   // 0x0: 0 functions, 15 copies, 2 cite the PDB; by copies
    int m_finalizeUserdataNoMM;   // 0x4: 1 functions, 18 copies, 2 cite the PDB; by copies
    int m_finalizeUserdataGcMM;   // 0x8: 1 functions, 18 copies, 2 cite the PDB; by copies
    int m_cleanCoroutine;   // 0xc: 0 functions, 17 copies, 2 cite the PDB; by copies
    int m_removeWeak;   // 0x10: 1 functions, 17 copies, 2 cite the PDB; by copies
    int m_markObject;   // 0x14: 3 functions, 17 copies, 2 cite the PDB
    int m_traverseString;   // 0x18: 1 functions, 17 copies, 2 cite the PDB; by copies
    int m_traverseUserdata;   // 0x1c: 0 functions, 16 copies, 2 cite the PDB; by copies
    int m_traverseCoroutine;   // 0x20: 0 functions, 16 copies, 2 cite the PDB; by copies
    int m_traverseWeakTable;   // 0x24: 1 functions, 16 copies, 2 cite the PDB; by copies
    int m_freeChunk;   // 0x28: 0 functions, 16 copies, 2 cite the PDB; by copies
    int m_sweepTraverse;   // 0x2c: 0 functions, 16 copies, 2 cite the PDB; by copies

    // Named by the units: address, units that write it so, and those that don't.
    int calculateScale();   // 0x141a031a0: 2
    void initialize();   // 0x141a03140: 2
};
}
}

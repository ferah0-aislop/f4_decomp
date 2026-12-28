// BGSSaveLoadScrapBuffer.h: BGSSaveLoadScrapBuffer
// Written by FDecomp from 15 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 2 lines;
// "open": nobody knows.
#pragma once
#include "f4_common.h"

class ScrapHeap;

// size 0x18: 4 copies
class BGSSaveLoadScrapBuffer
{
public:
    char * pBuffer;   // 0x0: 3 functions, 14 copies, 1 cite the PDB
    ScrapHeap * pScrapHeap;   // 0x8: 1 functions, 11 copies, 1 cite the PDB; by copies, confirmed
    unsigned int uiSize;   // 0x10: 1 functions, 11 copies, 1 cite the PDB; by copies, confirmed
    unsigned char unk_14[0x4];   // 0x14; open

    // Named by the units: address, units that write it so, and those that don't.
    void AllocateBuffer(unsigned int);   // 0x140657660: 2
};

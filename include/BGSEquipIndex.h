// BGSEquipIndex.h: BGSEquipIndex
// Written by FDecomp from 310 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 0 lines;
// "open": nobody knows.
#pragma once
#include "f4_common.h"

class BGSSaveGameBuffer;

// size 0x4: 15 copies
class BGSEquipIndex
{
public:
    unsigned int uiIndex;   // 0x0: 25 functions, 309 copies, 35 cite the PDB

    // Named by the units: address, units that write it so, and those that don't.
    void SaveGame(BGSSaveGameBuffer *) const;   // 0x1402abb20: 3
};

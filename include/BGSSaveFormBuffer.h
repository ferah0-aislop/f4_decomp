// BGSSaveFormBuffer.h: BGSSaveFormBuffer
// Written by FDecomp from 195 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 0 lines;
// "open": nobody knows.
#pragma once
#include "f4_common.h"
#include "BGSSaveLoadFormHeader.h"
#include "BGSSaveGameBuffer.h"

class BGSSaveLoadFile;
class TESForm;

// size 0x30: 6 copies
// base BGSSaveGameBuffer at 0x0: RTTI
class BGSSaveFormBuffer : public BGSSaveGameBuffer
{
public:
    // overrides slots 0 1 2 3
    BGSSaveLoadFormHeader Header;   // 0x18: decided; 7 functions, 22 copies, 5 cite the PDB
    unsigned char unk_21[0x7];   // 0x21; open
    TESForm * pForm;   // 0x28: 7 functions, 48 copies, 18 cite the PDB

    // Named by the units: address, units that write it so, and those that don't.
    unsigned int GetOverhead();   // 0x140d095c0: 2
    void Save(BGSSaveLoadFile *,bool);   // 0x140d09340: 2
};

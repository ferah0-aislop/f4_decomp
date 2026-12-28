// LOADED_REF_DATA.h: LOADED_REF_DATA
// Written by FDecomp from 74 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 0 lines;
// "open": nobody knows.
#pragma once
#include "f4_common.h"
#include "BSModelDB_HandleListHead.h"
#include "NiPointer.h"

class NiAVObject;
class TESWaterForm;

// size 0x28: 2 copies
struct LOADED_REF_DATA
{
public:
    BSModelDB::HandleListHead HandleList;   // 0x0: decided, 2 functions, 22 copies, 3 cite the PDB
    NiPointer<NiAVObject> m_spData3D;   // 0x8: decided, 6 functions, 25 copies, 4 cite the PDB
    TESWaterForm * pCurrentWaterType;   // 0x10: 1 functions, 14 copies, 2 cite the PDB
    float fRelevantWaterHeight;   // 0x18: 3 functions, 18 copies, 2 cite the PDB
    float fCachedRadius;   // 0x1c: 2 functions, 17 copies, 2 cite the PDB
    unsigned short usFlags;   // 0x20: 14 functions, 41 copies, 5 cite the PDB; 1 have a type without a name
    short iUnderwaterCount;   // 0x22: 1 functions, 9 copies, 2 cite the PDB
    unsigned char unk_24[0x4];   // 0x24; open
};

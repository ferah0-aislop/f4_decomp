// NiUpdateData.h: NiUpdateData, what an update passes down the scene (standards Q5: use it, do not redefine it).
// Written by FDecomp from 262 copies, the image and the units' names. No remark: place and size are proven; the
// members' names are what most copies write, and those of PC_PDB_2019.
// The constructors are opt-in, because a declared one makes the type a non-aggregate: write
// #define NIUPDATEDATA_SPECIAL_MEMBERS before the first #include. 178 of 261 copies have one:
// 127 the first, 23 the second, which 1 copy cites from the PDB; the others have another list.
#pragma once
#include "f4_common.h"

class NiCamera;

// size 0x20: 3 copies
class NiUpdateData
{
public:
#if defined(NIUPDATEDATA_SPECIAL_MEMBERS)
    NiUpdateData() : fTime(0.0f), pCamera(0), Flags(0), RenderObjects(0), FadeNodeDepth(0) {}   // 127 copies; by copies
    NiUpdateData(float afTime, unsigned int auiFlags) : fTime(afTime), pCamera(0), Flags(auiFlags), RenderObjects(0), FadeNodeDepth(0) {}   // 23 copies, 1 cites the PDB; by copies
#endif
    float fTime;   // 0x0: 47 functions, 257 copies, 11 cite the PDB
    NiCamera * pCamera;   // 0x8: 25 functions, 230 copies, 10 cite the PDB
    unsigned int Flags;   // 0x10: 29 functions, 180 copies, 9 cite the PDB
    unsigned int RenderObjects;   // 0x14: 17 functions, 166 copies, 7 cite the PDB
    unsigned int FadeNodeDepth;   // 0x18: 21 functions, 220 copies, 9 cite the PDB
};

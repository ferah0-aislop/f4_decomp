// BGSLoadFormData.h: BGSLoadFormData
// Written by FDecomp from 64 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 0 lines;
// "open": nobody knows.
#pragma once
#include "f4_common.h"

class Actor;
class BGSSaveLoadFile;
class TESForm;
class TESObjectREFR;
struct Object;

// size 0x28: 4 copies
class BGSLoadFormData
{
public:
    unsigned int iFormID;   // 0x0: 7 functions, 20 copies, 1 cite the PDB
    unsigned int uiDataSize;   // 0x4: 3 functions, 18 copies, 1 cite the PDB
    unsigned int uiUncompressedSize;   // 0x8: 3 functions, 18 copies, 1 cite the PDB
    unsigned char unk_0c[0x4];   // 0xc; open
    TESForm * pForm;   // 0x10: 8 functions, 18 copies, 1 cite the PDB
    unsigned int iChangeFlags;   // 0x18: 15 functions, 25 copies, 2 cite the PDB; 12 have `BGSChangeFlags`: no header defines BGSChangeFlags
    unsigned int iOldChangeFlags;   // 0x1c: 10 functions, 19 copies, 1 cite the PDB; `BGSChangeFlags`: no header defines BGSChangeFlags
    unsigned short usFlags;   // 0x20: 5 functions, 25 copies, 1 cite the PDB
    unsigned char FormInfo[0x1];   // 0x22: 3 functions, 14 copies; `BGSSaveLoadFormInfo`: no header defines BGSSaveLoadFormInfo; name only from private copies
    unsigned char cVersion;   // 0x23: 2 functions, 14 copies; name only from private copies
    unsigned char unk_24[0x4];   // 0x24; open

    // Named by the units: address, units that write it so, and those that don't.
    Object * CreateDataCopy();   // 0x140ce30e0: 1
    Actor * GetActor();   // 0x140d064c0: 15
    TESForm * GetForm();   // 0x140d06430: 7
    TESObjectREFR * GetReference();   // 0x140d06470: 6
    void LoadHeader(BGSSaveLoadFile *);   // 0x140d06370: 2
    void SkipData(BGSSaveLoadFile *,unsigned int);   // 0x140d06410: 1
};

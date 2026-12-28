// TESDescription.h: TESDescription
// Written by FDecomp from 105 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 0 lines;
// "open": nobody knows.
#pragma once
#include "f4_common.h"
#include "BaseFormComponent.h"

class BSString;
class TESDescription;
class TESFile;
class TESForm;

// size 0x18: the image, by BGSMod::Attachment::Mod
// base BaseFormComponent at 0x0: RTTI
class TESDescription : public BaseFormComponent
{
public:
    // overrides slots 0 2 3 6
    unsigned int uiFileOffset;   // 0x8: 2 functions, 37 copies; name only from private copies
    unsigned int uiChunkOffset;   // 0xc: 2 functions, 36 copies; name only from private copies
    unsigned char DescriptionText[0x4];   // 0x10: 2 functions, 25 copies; `BGSLocalizedStringDL`: no header defines BGSLocalizedStringDL; name only from private copies
    unsigned char unk_14[0x4];   // 0x14: 0 functions, 3 copies have `unsigned int chunkSize`; open

    // Named by the units: address, units that write it so, and those that don't.
    void Get(BSString *,TESForm *);   // 0x14014faf0: 11, others 3
    static void LoadDescriptionData(TESDescription *,TESFile *);   // 0x14014fc20: 6
};

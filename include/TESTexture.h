// TESTexture.h: TESTexture
// Written by FDecomp from 96 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 0 lines;
// "open": nobody knows.
#pragma once
#include "f4_common.h"
#include "BSFixedString.h"
#include "BaseFormComponent.h"

class TESFile;
class TESTexture;

// size 0x10: the image, by TESClass
// base BaseFormComponent at 0x0: RTTI
class TESTexture : public BaseFormComponent
{
public:
    // overrides slots 0 2 3 6
    virtual void unk_slot_07();   // slot 7: no name; open
    virtual void unk_slot_08();   // slot 8: no name; open
    virtual void unk_slot_09();   // slot 9: perhaps `GetDefaultPath`, 0 functions, 1 copies; open
    BSFixedString TextureName;   // 0x8: 12 functions, 66 copies, 1 cite the PDB; cited as `textureName`

    // Named by the units: address, units that write it so, and those that don't.
    static void LoadTextureChunk(TESTexture *,TESFile *);   // 0x140169570: 6
    void SetTextureName(char *);   // 0x1400b6840: 2
};

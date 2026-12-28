// ActorValueInfo.h: ActorValueInfo
// Written by FDecomp from 231 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 2 lines;
// "open": nobody knows.
#pragma once
#include "f4_common.h"
#include "TESDescription.h"
#include "TESForm.h"
#include "TESFullName.h"

class ActorValueInfo;

// size 0x190: 5 copies
// base TESForm at 0x0: RTTI
// base TESFullName at 0x20: RTTI
// base TESDescription at 0x30: RTTI
class ActorValueInfo : public TESForm, public TESFullName, public TESDescription
{
public:
    // overrides slots 0 8 9 57 58 59
    unsigned char unk_48[0x20];   // 0x48: 1 functions, 7 copies have `std::function<void (Actor *, const ActorValueInfo &, float, float, Actor *)> pModifiedCallback`; open
    unsigned char unk_68[0x10];   // 0x68: a string of 16 bytes, `cFormEditorID`: no header defines BSStringT; open
    const ActorValueInfo * pDependentActorValues[15];   // 0x78: 2 functions, 12 copies; name only from private copies
    unsigned char unk_f0[0x20];   // 0xf0: 1 functions, 6 copies have `std::function<float (const ActorValueOwner *, const ActorValueInfo &)> pDerivationFunction`; open
    unsigned char unk_110[0x50];   // 0x110: 0 functions, 7 copies have `const char *[10] sEnumNames`; open
    unsigned char unk_160[0x8];   // 0x160: 0 functions, 6 copies have `BGSLocalizedString strAbbreviation`; open
    int iOldActorValue;   // 0x168: 0 functions, 10 copies, 2 cite the PDB; by copies, confirmed
    unsigned int uFlags;   // 0x16c: 7 functions, 59 copies, 3 cite the PDB; cited as `uiFlags`; 1 have a type without a name
    unsigned int eAVType;   // 0x170: decided for now; 28 functions, 52 copies, 8 cite the PDB; cited as `ActorValue::AVType`
    unsigned int uiNumDependentActorValues;   // 0x174: 3 functions, 11 copies, 1 cite the PDB
    unsigned int uiEnumCount;   // 0x178: 2 functions, 12 copies, 1 cite the PDB
    unsigned int uiFullCacheIndex;   // 0x17c: 2 functions, 11 copies, 4 cite the PDB
    unsigned int uiPermanentCacheIndex;   // 0x180: 2 functions, 11 copies, 4 cite the PDB
    float fDefaultValue;   // 0x184: 3 functions, 6 copies, 1 cite the PDB
    unsigned int uiSortIndex;   // 0x188: 1 functions, 4 copies, 1 cite the PDB; by copies, confirmed
    unsigned char unk_18c[0x4];   // 0x18c; open

    // Named by the units: address, units that write it so, and those that don't.
    float ClampActorValue(float) const;   // 0x14069f6a0: 4
    char const * GetActorValueName() const;   // 0x14069f620: 4
    bool HasImplicitBaseValue(float &) const;   // 0x14069f720: 1
    char const * QAbbreviation() const;   // 0x14069f7f0: 1
};

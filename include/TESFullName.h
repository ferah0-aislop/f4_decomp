// TESFullName.h: TESFullName
// Written by FDecomp from 358 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 0 lines;
// "open": nobody knows.
#pragma once
#include "f4_common.h"
#include "BGSLocalizedString.h"
#include "BaseFormComponent.h"

class BGSLocalizedString;
class TESFile;
class TESForm;
class TESFullName;

// size 0x10: the image, by TESWorldSpace
// base BaseFormComponent at 0x0: RTTI
class TESFullName : public BaseFormComponent
{
public:
    // overrides slots 0 2 3 6
    virtual unsigned int GetFullNameLength() const;   // slot 7: decided, 8 copies
    virtual const char * GetFullName() const;   // slot 8: decided, 57 copies; the 17 that cite the PDB have it const
    BGSLocalizedString fullName;   // 0x8: decided, 5 functions, 212 copies, 10 cite the PDB; cited as `strFullName`

    // Named by the units: address, units that write it so, and those that don't.
    static void LoadFullNameChunk(TESFullName *,TESFile *);   // 0x140159870: 6
    void SetFullName(char *);   // 0x140052af0: 1
    static void SetSparseFullName(TESForm *,BGSLocalizedString const &);   // 0x140159b90: 2
};

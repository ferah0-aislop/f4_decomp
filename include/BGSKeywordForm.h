// BGSKeywordForm.h: BGSKeywordForm
// Written by FDecomp from 211 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 0 lines;
// "open": nobody knows.
#pragma once
#include "f4_common.h"
#include "BaseFormComponent.h"
#include "IKeywordFormBase.h"

class BGSKeyword;
class BGSKeywordForm;
class KeywordDispelFunctor;
class TBO_InstanceData;
class TESFile;
class TESForm;
struct FindFrameArmorFunctor;

// size 0x20: the image, by BGSArtObject
// base BaseFormComponent at 0x0: RTTI
// base IKeywordFormBase at 0x8: RTTI
class BGSKeywordForm : public BaseFormComponent, public IKeywordFormBase
{
public:
    // overrides slots 0 2 3 4 6
    virtual bool HasKeyword(BGSKeyword const *,TBO_InstanceData const *) const;   // 0x140141320: 1; of IKeywordFormBase, slot 1; by copies, confirmed
    virtual void unk_slot_07();   // slot 7: perhaps `GetDefaultKeyword`, 0 functions, 6 copies; open
    BGSKeyword ** pKeywordsA;   // 0x10: 11 functions, 75 copies, 8 cite the PDB
    unsigned int uiNumKeywords;   // 0x18: 12 functions, 75 copies, 8 cite the PDB
    unsigned char unk_1c[0x4];   // 0x1c; open

    // Named by the units: address, units that write it so, and those that don't.
    void AddKeyword(BGSKeyword *);   // 0x1401416e0: 1
    void ClearAllKeywords();   // 0x140141640: 2
    void ForEachKeyword(FindFrameArmorFunctor const &) const;   // 0x1409dacf0: 1
    void ForEachKeyword(KeywordDispelFunctor &) const;   // 0x140c71df0: 1
    static BGSKeywordForm * GetFormAsKeywordForm(TESForm *);   // 0x1401414d0: 25
    static BGSKeywordForm const * GetFormAsKeywordFormConst(TESForm const *);   // 0x1401414e0: 7
    BGSKeywordForm const * GetInstanceKeywordData(TBO_InstanceData const *) const;   // 0x1401412e0: 3
    void Load(TESFile *);   // 0x1401410d0: 7
};

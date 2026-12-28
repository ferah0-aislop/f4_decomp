// BGSKeyword.h: BGSKeyword
// Written by FDecomp from 262 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 0 lines;
// "open": nobody knows.
#pragma once
#include "f4_common.h"
#include "BSFixedString.h"
#include "TESForm.h"

class BGSAttractionRule;
class BGSKeyword;

// size 0x28: 7 copies
// base TESForm at 0x0: RTTI
class BGSKeyword : public TESForm
{
public:
    enum KeywordType { };   // its values are not known: copies have 2 as the attach point; by copies, confirmed
    // overrides slots 0 7 8 9 22 58 59
    BSFixedString cFormEditorID;   // 0x20: 2 functions, 12 copies; name only from private copies

    // Named by the units: address, units that write it so, and those that don't.
    static BGSAttractionRule * GetAttractionRuleForKeyword(BGSKeyword const *);   // 0x140568f70: 3
    char const * GetDisplayName() const;   // 0x140568f60: 8
    static unsigned short GetIndexForTypedKeyword(BGSKeyword const *,KeywordType);   // 0x140568ff0: 10
    static BGSKeyword * GetTypedKeywordByIndex(KeywordType,unsigned short);   // 0x140569070: 25
    bool IsType(KeywordType) const;   // 0x140568cd0: 4
};

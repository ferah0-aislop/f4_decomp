// BGSLocalizedString.h: BGSLocalizedString
// Written by FDecomp from 131 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 0 lines;
// "open": nobody knows.
#pragma once
#include "f4_common.h"
#include "BSFixedString.h"

class BGSLocalizedString;
class TESFile;

// size 0x8: 5 copies
class BGSLocalizedString
{
public:
#if defined(BSFIXEDSTRING_ALL_CLASSES)
    BSFixedStringCS data;   // 0x0: decided, 5 copies cite the PDB; cited as `StringData`
#else
    BSStringPool::Entry * data;   // 0x0: what a BSFixedStringCS holds; that class is in BSFixedString.h only behind the macro
#endif

    // Named by the units: address, units that write it so, and those that don't.
    bool GetEquals(BGSLocalizedString const &) const;   // 0x1401b2f70: 1
    bool GetEquals(char const *) const;   // 0x1401b3030: 1
    void LoadChunk(TESFile &);   // 0x1401b30b0: 12
    bool QEmpty() const;   // 0x1401b2f10: 4
    unsigned int QLength() const;   // 0x1401b2eb0: 1
    char const * QString() const;   // 0x1401b2e10: 14
    void SetString(char const *);   // 0x1401b2e60: 7
};

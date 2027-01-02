// Json::OurFeatures.h: Json::OurFeatures
// Written by FDecomp from 20 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 2 lines;
// "open": nobody knows.
// Opt-in, as a declared one changes how the class is passed: #define one of these before the first #include.
// JSON_OURFEATURES_CONSTRUCTOR_MEMBERS: 18 of 20 copies
#pragma once
#include "f4_common.h"


namespace Json {
// size 0xc: 20 copies
class OurFeatures
{
public:
    bool allowComments_;   // 0x0: 2 functions, 20 copies; name only from private copies
    bool strictRoot_;   // 0x1: 2 functions, 20 copies; name only from private copies
    bool allowDroppedNullPlaceholders_;   // 0x2: 2 functions, 20 copies; name only from private copies
    unsigned char unk_03[0x1];   // 0x3: 1 functions, 20 copies have `bool allowNumericKeys_`; open
    unsigned char unk_04[0x1];   // 0x4: 1 functions, 20 copies have `bool allowSingleQuotes_`; open
    bool failIfExtra_;   // 0x5: 2 functions, 20 copies; name only from private copies
    unsigned char unk_06[0x1];   // 0x6: 1 functions, 20 copies have `bool rejectDupKeys_`; open
    unsigned char unk_07[0x1];   // 0x7: 0 functions, 1 copies have `bool allowSpecialFloats_`; open
    int stackLimit_;   // 0x8: 2 functions, 20 copies; name only from private copies

#if defined(JSON_OURFEATURES_CONSTRUCTOR_MEMBERS)
    OurFeatures();   // shown, 18 copies; no body: 17 of 18 only declare it; by copies
#endif

    // By copies: how many write it so, of those that have it.
    static OurFeatures all();   // 18 copies; no body: 17 of 18 only declare it; by copies
};
}

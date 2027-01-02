// Json::PathArgument.h: Json::PathArgument
// Written by FDecomp from 94 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 4 lines;
// "open": nobody knows.
// Opt-in, as a declared one changes how the class is passed: #define one of these before the first #include.
// JSON_PATHARGUMENT_CONSTRUCTOR_MEMBERS: 83 of 93 copies
// JSON_PATHARGUMENT_COPY_MEMBERS: 1 of 93 copies
#pragma once
#include "f4_common.h"


namespace Json {
// size 0x28: 94 copies
class PathArgument
{
public:
    enum Kind : int
    {
        kindNone = 0, // 37 copies
        index = 1,    // 2 copies
        key = 2,      // 3 copies
        null = 3      // 2 copies
    };
    // maybe several enumerations: no name is in two of these groups of copies: 38, 3
    // left out: arrayIndex: another name of index, and no source uses it
    // left out: first: another name of kindNone, and no source uses it
    // left out: kindIndex: 1 in 37, 0 in 1
    // left out: kindKey: 2 in 37, 1 in 1
    // left out: nullValue: another name of kindNone, and no source uses it
    unsigned long long unk_00[0x4];   // 0x0: 1 functions, 94 copies have `std::basic_string<char> key_`; open
    unsigned char unk_20[0x4];   // 0x20: 1 functions, 94 copies have `unsigned int index_`; open
    unsigned char unk_24[0x4];   // 0x24: 1 functions, 94 copies have `Kind kind_`; open

#if defined(JSON_PATHARGUMENT_CONSTRUCTOR_MEMBERS)
    PathArgument(const char * key);   // shown, 83 copies; no body: no copy has a body; by copies
    PathArgument();   // shown, 82 copies; no body: no copy has a body; by copies
    PathArgument(unsigned int index);   // shown, 82 copies; no body: no copy has a body; by copies
#endif

#if defined(JSON_PATHARGUMENT_COPY_MEMBERS)
    PathArgument(const PathArgument & other);   // shown, 1 copies; no body: no copy has a body; by copies
#endif
    // open: PathArgument(const std::string & key) in 82 copies: where std::string stands isn't known
};
}

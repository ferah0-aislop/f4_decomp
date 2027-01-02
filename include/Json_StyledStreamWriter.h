// Json::StyledStreamWriter.h: Json::StyledStreamWriter
// Written by FDecomp from 86 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 4 lines;
// "open": nobody knows.
// Opt-in, as a declared one changes how the class is passed: #define one of these before the first #include.
// JSON_STYLEDSTREAMWRITER_DESTRUCTOR_MEMBERS: 81 of 84 copies
#pragma once
#include "f4_common.h"

namespace Json { class Value; }

namespace Json {
// size 0x70: 86 copies
class StyledStreamWriter
{
public:
    unsigned long long childValues_[0x3];   // 0x0: 2 functions, 86 copies; `std::vector<std::basic_string<char> >`: no header defines std::vector; name only from private copies
    unsigned char document_[0x8];   // 0x18: 4 functions, 86 copies; `std::ostream *`: nothing says what std::ostream is; name only from private copies
    unsigned char unk_20[0x20];   // 0x20: 1 functions, 86 copies have `std::basic_string<char> indentString_`; open
    unsigned char unk_40[0x4];   // 0x40: 1 functions, 86 copies have `int rightMargin_`; open
    unsigned char unk_44[0x4];   // 0x44; open
    unsigned char unk_48[0x20];   // 0x48: 0 functions, 86 copies have `std::basic_string<char> indentation_`; open
    unsigned char unk_68[0x1];   // 0x68: 0 functions, 1 copies have `bool addChildValues_`; open
    unsigned char unk_69[0x7];   // 0x69; open

#if defined(JSON_STYLEDSTREAMWRITER_DESTRUCTOR_MEMBERS)
    ~StyledStreamWriter() {}   // shown, 81 of 81 copies; by copies
#endif

    // By copies: how many write it so, of those that have it.
    bool hasCommentForValue(const Value & value);   // 82 copies; no body: 81 of 82 only declare it; by copies
    void indent();   // 83 copies; no body: 81 of 83 only declare it; by copies
    void writeIndent();   // 83 copies; no body: 81 of 83 only declare it; by copies
    // open: StyledStreamWriter(std::string indentation) in 81 copies: where std::string stands isn't known

    // Named by the units: address, units that write it so, and those that don't.
    bool isMultineArray(Json::Value const &);   // 0x141498470: 2
    void unindent();   // 0x1414a0f90: 3
    void writeArrayValue(Json::Value const &);   // 0x1414a2e10: 2
    void writeCommentAfterValueOnSameLine(Json::Value const &);   // 0x1414a35f0: 3
    void writeCommentBeforeValue(Json::Value const &);   // 0x1414a3960: 3
    void writeValue(Json::Value const &);   // 0x1414a4ca0: 3
};
}

// Json::OurReader.h: Json::OurReader
// Written by FDecomp from 50 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 7 lines;
// "open": nobody knows.
// Opt-in, as a declared one changes how the class is passed: #define one of these before the first #include.
// JSON_OURREADER_CONSTRUCTOR_COPY_MEMBERS: 17 of 50 copies
// JSON_OURREADER_CONSTRUCTOR_MEMBERS: 1 of 50 copies
#pragma once
#include "Json_OurFeatures.h"
#include "f4_common.h"

namespace Json { class OurFeatures; }
namespace Json { class Value; }
struct Char;

namespace Json {
// size 0xd0: 22 copies
class OurReader
{
public:
    // size 0x40: 43 copies
    class ErrorInfo
    {
    public:
        __declspec(align(8)) unsigned char unk_00[0x18];   // 0x0: 1 functions, 42 copies have `Token token_`; open
        unsigned char unk_18[0x20];   // 0x18: 1 functions, 42 copies have `std::basic_string<char> message_`; open
        unsigned char unk_38[0x8];   // 0x38: 0 functions, 42 copies have `const Char * extra_`; open

    #if defined(JSON_OURREADER_ERRORINFO_COPY_MEMBERS)
        ErrorInfo(const ErrorInfo & other);   // shown, 3 copies; no body: no copy has a body; by copies
    #endif
    };
    // size 0x18: 43 copies
    class Token
    {
    public:
        unsigned char type_[0x4];   // 0x0: 4 functions, 43 copies; `TokenType`: no header defines TokenType; name only from private copies
        unsigned char unk_04[0x4];   // 0x4; open
        const Char * start_;   // 0x8: 9 functions, 43 copies; name only from private copies
        const Char * end_;   // 0x10: 7 functions, 43 copies; name only from private copies
    };
    enum TokenType : int
    {
        tokenEndOfStream = 0,      // 36 copies
        tokenObjectBegin = 1,      // 23 copies
        tokenObjectEnd = 2,        // 23 copies
        tokenArrayBegin = 3,       // 23 copies
        tokenArrayEnd = 4,         // 23 copies
        tokenString = 5,           // 23 copies
        tokenNumber = 6,           // 23 copies
        tokenTrue = 7,             // 23 copies
        tokenFalse = 8,            // 23 copies
        tokenNull = 9,             // 23 copies
        tokenArraySeparator = 10,  // 22 copies
        tokenMemberSeparator = 11, // 22 copies
        tokenComment = 12,         // 22 copies
        tokenError = 13            // 23 copies
    };
    // left out: tokenNaN: another name of tokenArraySeparator, and no source uses it
    // left out: tokenNegInf: another name of tokenComment, and no source uses it
    // left out: tokenPosInf: another name of tokenMemberSeparator, and no source uses it
    unsigned char nodes_[0x28];   // 0x0: 3 functions, 27 copies; `std::stack<Value *>`: no header defines std::stack; name only from private copies
    unsigned char errors_[0x28];   // 0x28: 6 functions, 28 copies; `std::deque<OurReader::ErrorInfo>`: no header defines std::deque; name only from private copies
    unsigned char unk_50[0x20];   // 0x50: 0 functions, 27 copies have `std::basic_string<char> document_`; open
    const Char * begin_;   // 0x70: 10 functions, 31 copies; name only from private copies
    const Char * end_;   // 0x78: 7 functions, 30 copies; name only from private copies
    const Char * current_;   // 0x80: 7 functions, 26 copies; name only from private copies
    const Char * lastValueEnd_;   // 0x88: 3 functions, 25 copies; name only from private copies
    Value * lastValue_;   // 0x90: 3 functions, 22 copies; name only from private copies
    unsigned char commentsBefore_[0x20];   // 0x98: 3 functions, 22 copies; `std::basic_string<char>`: no header defines std::basic_string; name only from private copies
    int stackDepth_;   // 0xb8: 2 functions, 22 copies; name only from private copies
    const OurFeatures features_;   // 0xbc: 3 functions, 21 copies; name only from private copies
    bool collectComments_;   // 0xc8: 4 functions, 22 copies; name only from private copies
    unsigned char unk_c9[0x7];   // 0xc9; open

#if defined(JSON_OURREADER_CONSTRUCTOR_COPY_MEMBERS) || defined(JSON_OURREADER_CONSTRUCTOR_MEMBERS)
    OurReader(OurFeatures const & features);   // shown, 18 copies; no body: 17 of 18 only declare it; by copies
#endif

#if defined(JSON_OURREADER_CONSTRUCTOR_COPY_MEMBERS)
    OurReader(OurReader const &);   // shown, 17 copies; no body: no copy has a body; by copies
#endif

    // By copies: how many write it so, of those that have it.
    bool good() const;   // 17 copies; no body: no copy has a body; by copies
    bool readCStyleComment();   // 18 copies; no body: 17 of 18 only declare it; by copies
    bool readCppStyleComment();   // 18 copies; no body: 17 of 18 only declare it; by copies
    void skipSpaces();   // 19 copies; no body: 17 of 19 only declare it; by copies
    void skipUntilSpace();   // 17 copies; no body: no copy has a body; by copies

    // Named by the units: address, units that write it so, and those that don't.
    Json::Value & currentValue();   // 0x141491f20: 1
    bool parse(char const *,char const *,Json::Value &,bool);   // 0x141499a40: 2
    bool readComment();   // 0x14149bb70: 2
    void readNumber();   // 0x14149be90: 2
    bool readString();   // 0x14149d0f0: 2
    bool readStringSingleQuote();   // 0x14149d190: 2
    bool readValue();   // 0x14149d7d0: 4
    // Left out: addComment at 0x14148f2e0: 2 forms of enum Json::CommentPlacement in the copies
    // Left out: addError at 0x14148f4e0: no header has the template std::basic_string
    // Left out: addErrorAndRecover at 0x14148f640: 2 forms of enum Json::OurReader::TokenType in the copies
    // Left out: readToken at 0x14149d1e0: a type of it needs another header
    // Left out: decodeDouble at 0x141492120: a type of it needs another header
    // Left out: decodeDouble at 0x141492300: a type of it needs another header
    // Left out: decodeNumber at 0x141492a20: a type of it needs another header
    // Left out: decodeNumber at 0x141492c00: a type of it needs another header
    // Left out: decodeUnicodeCodePoint at 0x1414943f0: a type of it needs another header
    // Left out: decodeUnicodeEscapeSequence at 0x141494710: a type of it needs another header
    // Left out: getLocationLineAndColumn at 0x1414969e0: no header has the template std::basic_string
    // Left out: getFormattedErrorMessages at 0x1414964a0: no header has the template std::basic_string
    // Left out: skipCommentTokens at 0x14149ff60: a type of it needs another header
    // Left out: pushError at 0x14149a3b0: no header has the template std::basic_string
    // Left out: pushError at 0x14149a4c0: no header has the template std::basic_string
    // Left out: decodeString at 0x141493070: a type of it needs another header
    // Left out: decodeString at 0x1414932a0: no header has the template std::basic_string
    // Left out: getStructuredErrors at 0x141496f50: no header has the template std::vector
    // Left out: readArray at 0x14149b190: a type of it needs another header
    // Left out: recoverFromError at 0x14149e270: 2 forms of enum Json::OurReader::TokenType in the copies
    // Left out: readObject at 0x14149c030: a type of it needs another header
};
}

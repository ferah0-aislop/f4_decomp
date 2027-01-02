// Scaleform::MsgFormat.h: Scaleform::MsgFormat
// Written by FDecomp from 68 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 17 lines;
// "open": nobody knows.
// Opt-in, as a declared one changes how the class is passed: #define one of these before the first #include.
// SCALEFORM_MSGFORMAT_CONSTRUCTOR_MEMBERS: 41 of 68 copies
// SCALEFORM_MSGFORMAT_CONSTRUCTOR_DESTRUCTOR_MEMBERS: 4 of 68 copies
// SCALEFORM_MSGFORMAT_DESTRUCTOR_MEMBERS: 2 of 68 copies
#pragma once
#include "f4_common.h"

namespace Scaleform { class Formatter; }
namespace Scaleform { class LocaleProvider; }
namespace Scaleform { class String; }
namespace Scaleform { class StringBuffer; }
namespace Scaleform { class StringDataPtr; }
namespace Scaleform { class StringLH; }

namespace Scaleform {
// size 0x3f8: 37 copies
class MsgFormat
{
public:
    // size 0x18: 49 copies
    struct Sink
    {
    public:
        enum DataType : int
        {
            tStr = 0,       // 29 copies
            tStrBuffer = 1, // 17 copies
            tDataPtr = 2    // 25 copies
        };
        // left out: tStrDataPtr: another name of tStrBuffer, and no source uses it
        DataType Type;   // 0x0: 4 functions, 49 copies, 10 cite the PDB
        unsigned char unk_04[0x4];   // 0x4; open
        __declspec(align(8)) unsigned char SinkData[0x10];   // 0x8: 1 functions, 40 copies, 10 cite the PDB; `SinkDataType`: no header defines SinkDataType; 2 have a type without a name; by copies

    #if defined(SCALEFORM_MSGFORMAT_SINK_CONSTRUCTOR_MEMBERS)
        Sink(String & target);   // shown, 11 copies, 1 cite the PDB; no body: Type has another type there; by copies
        Sink(StringBuffer & buffer);   // shown, 8 copies; no body: Type has another type there; by copies
        Sink(const StringDataPtr & strData);   // shown, 5 copies; no body: Type has another type there; by copies
        Sink(char * b, unsigned long long n);   // shown, 2 copies; no body: Type has another type there; by copies
    #endif
        // open: Sink(const Buffer & str) in 1 copies: where Buffer stands isn't known
    };
    enum RecType : int
    {
    };
    // left out: eFmtType: Scaleform::MsgFormat::ERecType has it
    // left out: eParamStrType: Scaleform::MsgFormat::ERecType has it
    // left out: eStrType: Scaleform::MsgFormat::ERecType has it
    enum ERecType : int
    {
        eStrType = 0,      // 13 copies
        eParamStrType = 1, // 13 copies
        eFmtType = 2       // 13 copies
    };
    unsigned char unk_00[0x8];   // 0x0; open
    unsigned char unk_08[0x2];   // 0x8: not settled: 0x8, 1 bytes, `unsigned char EscapeChar`: 24 copies (0 cite the PDB), 0 functions; or 0x8, 2 bytes, `unsigned short EscapeChar`: 10 copies (10 cite the PDB), 0 functions; or 0x9, 1 bytes, `unsigned char FirstArgNum`: 25 copies (0 cite the PDB), 6 functions
    unsigned short Flags;   // 0xa: 1 functions, 29 copies, 10 cite the PDB; by copies
    unsigned int ArgRange;   // 0xc: by copies
    unsigned long long StrSize;   // 0x10: 2 functions, 50 copies, 10 cite the PDB
    unsigned long long FirstArgNum_18;   // 0x18: 2 functions, 33 copies, 10 cite the PDB; by copies
    const LocaleProvider * NonPosParamNum;   // 0x20: 0 functions, 34 copies, 10 cite the PDB; `unsigned long long` in 10; by copies
    unsigned char Result[0x18];   // 0x28: 1 functions, 29 copies, 10 cite the PDB; `Sink`: no header defines Sink; by copies
    unsigned char Records[0x1a0];   // 0x40: 8 functions, 28 copies, 10 cite the PDB; `UPInt[52]`: no header defines UPInt
    unsigned char unk_1e0[0x208];   // 0x1e0: not settled: 0x3e0, 8 bytes, `unsigned long long RecordCount`: 1 copies (0 cite the PDB), 0 functions; or 0x1e0, 536 bytes, `StackMemPool MemPool`: 21 copies (0 cite the PDB), 5 functions
    char * pBuffer;   // 0x3e8: by copies
    unsigned long long BufferSize;   // 0x3f0: by copies

#if defined(SCALEFORM_MSGFORMAT_CONSTRUCTOR_MEMBERS) || defined(SCALEFORM_MSGFORMAT_CONSTRUCTOR_DESTRUCTOR_MEMBERS)
    MsgFormat() {}   // shown, 4 of 4 copies; by copies
#endif

#if defined(SCALEFORM_MSGFORMAT_CONSTRUCTOR_DESTRUCTOR_MEMBERS) || defined(SCALEFORM_MSGFORMAT_DESTRUCTOR_MEMBERS)
    ~MsgFormat();   // shown, 6 copies; no body: no copy has a body; by copies
#endif

    // By copies: how many write it so, of those that have it.
    void FormatD1_142052700(const double & v);   // 1 copies; no body: no copy has a body; by copies
    void FormatD1_142052800(const char * const & v);   // 1 copies; no body: no copy has a body; by copies
    void FormatD1_1420528f0(const StringDataPtr & v);   // 1 copies; no body: no copy has a body; by copies
    void FormatD1_142129a50(const float & v);   // 1 copies; no body: no copy has a body; by copies
    void FormatD1_142303a80(const unsigned short & v);   // 1 copies; no body: no copy has a body; by copies
    const LocaleProvider * GetLocaleProvider() const { return NonPosParamNum; }   // 4 of 4 copies; by copies
    unsigned long long GetResultLength() const;   // 1 copies; no body: one copy has a body; by copies
    unsigned long long GetStrSize() const { return StrSize; }   // 32 of 32 copies, 10 cite the PDB; by copies
    // open: MsgFormat(const Sink & output) in 41 copies: where Sink stands isn't known
    // open: MsgFormat(const Sink & r, const LocaleProvider & loc) in 2 copies: where Sink stands isn't known

    // Named by the units: address, units that write it so, and those that don't.
    void AddFormatterRecord(Scaleform::Formatter *,bool);   // 0x1421b65e0: 2
    void AddStringRecord(Scaleform::StringDataPtr const &);   // 0x1421b66c0: 3
    void Bind(Scaleform::Formatter *,bool);   // 0x1421b69a0: 12
    void BindNonPos();   // 0x1421b6a50: 1
    void Evaluate(unsigned __int64);   // 0x1421b7220: 2
    void FinishFormatD();   // 0x1421b7960: 34
    void FormatD1(int const &);   // 0x142052430: 6
    void FormatD1(long const &);   // 0x142052520: 5
    void FormatD1(unsigned long const &);   // 0x142052610: 4
    void FormatD1(double const &);   // 0x142052700: 3
    void FormatD1(char const * const &);   // 0x142052800: 9
    void FormatD1(Scaleform::StringDataPtr const &);   // 0x1420528f0: 1
    void FormatD1(float const &);   // 0x142129a50: 4
    void FormatD1(unsigned int const &);   // 0x1421bffa0: 3
    void FormatD1(Scaleform::String const &);   // 0x142275860: 4
    void FormatD1(Scaleform::StringLH const &);   // 0x142275950: 2
    void FormatD1(bool const &);   // 0x142275a40: 2
    void FormatD1(unsigned short const &);   // 0x142303a80: 3
    void FormatF(Scaleform::StringDataPtr const &,char *);   // 0x1421b7980: 1
    void InitString(char *,unsigned __int64) const;   // 0x1421b87f0: 1
    void MakeString();   // 0x1421b8990: 3
    bool NextFormatter();   // 0x1421b8b90: 13
    void Parse(char const *);   // 0x1421b9580: 35
    bool ReplaceFormatter(Scaleform::Formatter *,Scaleform::Formatter *,bool);   // 0x1421ba090: 6
};
}

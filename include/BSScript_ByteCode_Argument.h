// BSScript::ByteCode::Argument.h: BSScript::ByteCode::Argument
// Written by FDecomp from 87 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 20 lines;
// "open": nobody knows.
// Opt-in, as a declared one changes how the class is passed: #define one of these before the first #include.
// BSSCRIPT_BYTECODE_ARGUMENT_CONSTRUCTOR_DESTRUCTOR_MEMBERS: 36 of 87 copies
// BSSCRIPT_BYTECODE_ARGUMENT_CONSTRUCTOR_MEMBERS: 7 of 87 copies
// BSSCRIPT_BYTECODE_ARGUMENT_COPY_MEMBERS: 3 of 87 copies
// BSSCRIPT_BYTECODE_ARGUMENT_DESTRUCTOR_MEMBERS: 3 of 87 copies
// BSSCRIPT_BYTECODE_ARGUMENT_CONSTRUCTOR_COPY_DESTRUCTOR_MEMBERS: 2 of 87 copies
// BSSCRIPT_BYTECODE_ARGUMENT_COPY_DESTRUCTOR_MEMBERS: 1 of 87 copies
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"

class BSBitReader;
class BSBitWriter;
class BSFixedString;
class BSStorage;
namespace BSScript { namespace Internal { class ReadableStringTable; } }
namespace BSScript { namespace Internal { class WritableStringTable; } }

namespace BSScript {
namespace ByteCode {
// size 0xc: 65 copies
class Argument
{
public:
    enum Type : int
    {
        None = 0,             // 12 copies, 1 cites the PDB
        kTypeEmpty = 0,       // also: 14 copies
        kNone = 0,            // also: 13 copies
        kType_None = 0,       // also: 1 copy
        Var = 1,              // 6 copies, 1 cites the PDB
        kTypeString = 1,      // also: 14 copies
        Identifier = 1,       // also: 8 copies
        kNullType = 1,        // also: 2 copies
        kType_Identifier = 1, // also: 1 copy
        StringLit = 2,        // 6 copies, 1 cites the PDB
        kTypeInteger = 2,     // also: 14 copies
        String = 2,           // also: 7 copies
        kObject = 2,          // also: 2 copies
        kType_String = 2,     // also: 1 copy
        IntLit = 3,           // 6 copies, 1 cites the PDB
        Integer = 3,          // also: 7 copies
        kType_Int = 3,        // also: 1 copy
        FloatLit = 4,         // 6 copies, 1 cites the PDB
        Float = 4,            // also: 7 copies
        kType_Float = 4,      // also: 1 copy
        BoolLit = 5,          // 6 copies, 1 cites the PDB
        kBool = 5,            // also: 12 copies
        Boolean = 5,          // also: 7 copies
        kType_Bool = 5,       // also: 1 copy
        LocalVar = 6,         // 6 copies, 1 cites the PDB
        kLocalVar = 6,        // also: 10 copies
        Local = 6,            // also: 8 copies
        kLocal = 6,           // also: 2 copies
        kType_Unk6 = 6,       // also: 1 copy
        MemberVar = 7,        // 6 copies, 1 cites the PDB
        kMemberVar = 7,       // also: 10 copies
        Member = 7,           // also: 8 copies
        kNull = 7,            // also: 2 copies
        kType_Unk7 = 7,       // also: 1 copy
        TypeName = 8,         // 6 copies, 1 cites the PDB
        kTypeVar = 8,         // also: 14 copies
        Property = 8,         // also: 7 copies
        kStackSelf = 8,       // also: 7 copies
        kVarName = 8,         // also: 2 copies
        kType_TypeName = 8,   // also: 1 copy
        TYPE_MAX = 9,         // 4 copies, 1 cites the PDB
        kTypeCount = 9        // also: 1 copy
    };
    // the type isn't sure: none in 42, unsigned int in 1, int in 1
    // maybe several enumerations: no name is in two of these groups of copies: 14, 14, 14, 1, 1
    // left out: TYPE_BITS: another name of FloatLit, and no source uses it
    // left out: kFloat: 4 in 10, 8 in 2
    // left out: kIdentifier: 1 in 8, 2 in 2, 3 in 2
    // left out: kInt: 3 in 10, 4 in 2
    // left out: kInvalid: another name of None, and no source uses it
    // left out: kString: 2 in 8, 1 in 2
    // left out: kTypeBool: another name of FloatLit, and no source uses it
    // left out: kTypeFloat: another name of IntLit, and no source uses it
    // left out: kTypeIdentifier: another name of BoolLit, and no source uses it
    // left out: kTypeLocalVar: another name of LocalVar, and no source uses it
    // left out: kTypeMemberVar: another name of MemberVar, and no source uses it
    enum Kind : int
    {
        VariableName = 1,  // 2 copies
        kVariable = 1,     // also: 1 copy
        StringLiteral = 2, // 2 copies
        kString = 2,       // also: 1 copy
        kTypeName = 8      // 1 copy
    };
    // maybe several enumerations: no name is in two of these groups of copies: 2, 1
    // left out: None: BSScript::ByteCode::Argument::Type has it
    // left out: TypeName: BSScript::ByteCode::Argument::Type has it
    Type kType;   // 0x0: 12 functions, 97 copies, 1 cite the PDB
    unsigned char unk_04[0x8];   // 0x4: 1 functions, 34 copies have `ValUnion val`; open

#if defined(BSSCRIPT_BYTECODE_ARGUMENT_CONSTRUCTOR_DESTRUCTOR_MEMBERS) || defined(BSSCRIPT_BYTECODE_ARGUMENT_CONSTRUCTOR_MEMBERS) || defined(BSSCRIPT_BYTECODE_ARGUMENT_CONSTRUCTOR_COPY_DESTRUCTOR_MEMBERS)
    Argument();   // shown, 45 copies, 1 cite the PDB; no body: kType has another type there; by copies
    explicit Argument(int aiValue);   // shown, 1 copies, 1 cite the PDB; no body: names IntLit; by copies
#endif

#if defined(BSSCRIPT_BYTECODE_ARGUMENT_COPY_MEMBERS) || defined(BSSCRIPT_BYTECODE_ARGUMENT_CONSTRUCTOR_COPY_DESTRUCTOR_MEMBERS) || defined(BSSCRIPT_BYTECODE_ARGUMENT_COPY_DESTRUCTOR_MEMBERS)
    Argument(const Argument & arOther);   // shown, 5 copies; no body: names memset; by copies
    Argument(Argument && arOther);   // shown, 1 copies; no body: no copy has a body; by copies
#endif

#if defined(BSSCRIPT_BYTECODE_ARGUMENT_CONSTRUCTOR_DESTRUCTOR_MEMBERS) || defined(BSSCRIPT_BYTECODE_ARGUMENT_DESTRUCTOR_MEMBERS) || defined(BSSCRIPT_BYTECODE_ARGUMENT_CONSTRUCTOR_COPY_DESTRUCTOR_MEMBERS) || defined(BSSCRIPT_BYTECODE_ARGUMENT_COPY_DESTRUCTOR_MEMBERS)
    ~Argument();   // shown, 42 copies, 1 cite the PDB; no body: kType has another type there; by copies
#endif

    // By copies: how many write it so, of those that have it.
    void Clear();   // 1 copies; no body: one copy has a body; by copies
    void ClearData();   // 1 copies; no body: one copy has a body; by copies
    void ConstructSVal(const BSFixedString & arVal);   // 1 copies; no body: one copy has a body; by copies
    static Argument CreateBoolLiteral(bool abVal);   // 1 copies; no body: one copy has a body; by copies
    static Argument CreateFloatLiteral(float afVal);   // 1 copies; no body: one copy has a body; by copies
    void Destroy();   // 8 copies; no body: names kTypeString; by copies
    void DestructSVal();   // 3 copies; no body: it would take BSFixedString.h; by copies
    void GetFloatLiteral(float & afValue) const;   // 2 copies; no body: no copy has a body; by copies
    __forceinline void GetIntLiteral(int & aiValue) const;   // 3 copies; no body: 2 of 3 only declare it; by copies
    void Init();   // 5 copies; no body: names kTypeEmpty; by copies
    BSFixedString & QStr();   // 3 copies; no body: unk_04 has another type there; by copies
    const BSFixedString & QStr() const;   // 2 copies; no body: unk_04 has another type there; by copies
    int & iVal();   // 1 copies; no body: one copy has a body; by copies
    int iVal() const;   // 1 copies; no body: one copy has a body; by copies
    bool operator==(Argument const & arOther) const;   // 1 copies; no body: no copy has a body; by copies

    // Named by the units: address, units that write it so, and those that don't.
    static BSScript::ByteCode::Argument CreateIntLiteral(int);   // 0x142789080: 1
    static BSScript::ByteCode::Argument CreateTypeName(BSFixedString const &);   // 0x142789050: 1
    unsigned int GetBitStreamSize(unsigned int,unsigned int) const;   // 0x142789770: 2
    void GetBoolLiteral(bool &) const;   // 0x142788f90: 1
    void GetStringLiteral(BSFixedString &) const;   // 0x142788e70: 3
    void GetTypeName(BSFixedString &) const;   // 0x142788ee0: 1
    void GetVarName(BSFixedString &) const;   // 0x142788e00: 2
    static bool ReadBitStream(BSScript::ByteCode::Argument &,BSBitReader &,unsigned int,unsigned int);   // 0x142789120: 28
    bool ReadFromStorage(BSScript::Internal::ReadableStringTable const &,BSStorage const &);   // 0x142789b40: 2
    static void ReleaseBitStream(BSBitReader &,unsigned int,unsigned int);   // 0x1427894b0: 1
    static void SkipBitStream(BSBitReader &,unsigned int,unsigned int);   // 0x142789640: 5
    void Swap(BSScript::ByteCode::Argument &);   // 0x142788d80: 4
    static void WriteBitStream(BSBitWriter &,BSScript::ByteCode::Argument const &,unsigned int,unsigned int);   // 0x142789360: 2
    bool WriteToStorage(BSScript::Internal::WritableStringTable const &,BSStorage &) const;   // 0x1427898e0: 1
};
}
}

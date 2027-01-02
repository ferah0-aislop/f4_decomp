// BSScript::Internal::VDescTable.h: BSScript::Internal::VDescTable
// Written by FDecomp from 131 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 7 lines;
// "open": nobody knows.
// Opt-in, as a declared one changes how the class is passed: #define one of these before the first #include.
// BSSCRIPT_INTERNAL_VDESCTABLE_CONSTRUCTOR_DESTRUCTOR_MEMBERS: 2 of 131 copies
// BSSCRIPT_INTERNAL_VDESCTABLE_CONSTRUCTOR_MEMBERS: 1 of 131 copies
#pragma once
#include "f4_common.h"

class BSFixedString;
namespace BSScript { class TypeInfo; }
namespace BSScript { namespace Internal { struct NameTypeEntry; } }
namespace BSScript { namespace Internal { struct VDescEntry; } }
template<class T0, class T1> struct BSTTuple;

namespace BSScript {
namespace Internal {
// size 0x10: 130 copies
struct VDescTable
{
public:
    BSTTuple<BSFixedString, TypeInfo> * pEntries;   // 0x0: 5 functions, 129 copies; name only from private copies
    unsigned short usParamCount;   // 0x8: 5 functions, 129 copies; name only from private copies
    unsigned short usTotalEntries;   // 0xa: 7 functions, 129 copies; name only from private copies
    unsigned char unk_0c[0x4];   // 0xc; open

#if defined(BSSCRIPT_INTERNAL_VDESCTABLE_CONSTRUCTOR_DESTRUCTOR_MEMBERS) || defined(BSSCRIPT_INTERNAL_VDESCTABLE_CONSTRUCTOR_MEMBERS)
    VDescTable();   // shown, 3 copies; no body: no copy has a body; by copies
    VDescTable(unsigned int auiParams, unsigned int auiLocals);   // shown, 1 copies; no body: no copy has a body; by copies
    __forceinline VDescTable(unsigned short params, unsigned short locals);   // shown, 1 copies; no body: names FUN_142793fb0; by copies
#endif

#if defined(BSSCRIPT_INTERNAL_VDESCTABLE_CONSTRUCTOR_DESTRUCTOR_MEMBERS)
    ~VDescTable();   // shown, 2 copies; no body: no copy has a body; by copies
#endif

    // By copies: how many write it so, of those that have it.
    const VDescEntry & Get(unsigned int i) const;   // 1 copies; no body: one copy has a body; by copies
    const NameTypeEntry & GetEntry(unsigned int auiIndex) const;   // 1 copies; no body: one copy has a body; by copies
    const BSFixedString & GetName(unsigned int auiIndex) const;   // 1 copies; no body: one copy has a body; by copies
    // open: QEmpty() in 2 copies: `const Entry &` in 1 copies; or `BSTTuple<BSFixedString, TypeInfo> const &`, 1 copies

    // Named by the units: address, units that write it so, and those that don't.
    void Adopt(BSScript::Internal::VDescTable &);   // 0x1427940b0: 3
    void GetLocal(unsigned int,BSFixedString &,BSScript::TypeInfo &) const;   // 0x1427094e0: 1
    void RemoveTable();   // 0x142794100: 1
    // Left out: QEmpty at 0x142709690: no header has the template BSScript::BSTTuple
};
}
}

// Scaleform_GFx_AS3_Abc_MultinameKind.h: enum Scaleform::GFx::AS3::Abc::MultinameKind
// Written by FDecomp from 115 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace Scaleform {
namespace GFx {
namespace AS3 {
namespace Abc {
enum MultinameKind : int
{
    QName = 0,                 // 1 copy
    kQualifiedName = 0,        // also: 1 copy
    MN_RTQName = 1,            // 63 copies, 11 cite the PDB
    QNameA = 1,                // also: 1 copy
    kRuntimeQualifiedName = 1, // also: 1 copy
    MN_RTNS = 2,               // 6 copies
    NamespaceKindMask = 3,     // 1 copy
    MN_RTName = 4,             // 6 copies
    MN_MultinameA = 10,        // 54 copies, 7 cite the PDB
    MN_RTQNameLA = 13,         // 56 copies, 7 cite the PDB
    MN_MultinameLA = 14,       // 56 copies, 7 cite the PDB
    MN_Typename = 0x10         // 56 copies, 7 cite the PDB
};
// the type isn't sure: none in 114, unsigned int in 1
// maybe several enumerations: no name is in two of these groups of copies: 106, 1, 1, 1
// left out: MN_Attr: Scaleform_GFx_AS3_Abc_MultinameKindBits.h has it
// left out: MN_Invalid: 32 in 60, 0 in 3
// left out: MN_Multiname: 2 in 57, 3 in 1
// left out: MN_MultinameL: 6 in 55, 9 in 1
// left out: MN_NS_Mask: Scaleform_GFx_AS3_Abc_MultinameKindBits.h has it
// left out: MN_NS_Multi: Scaleform_GFx_AS3_Abc_MultinameKindBits.h has it
// left out: MN_NS_Qualified: Scaleform_GFx_AS3_Abc_MultinameKindBits.h has it
// left out: MN_NS_Runtime: Scaleform_GFx_AS3_Abc_MultinameKindBits.h has it
// left out: MN_NameLate: Scaleform_GFx_AS3_Abc_MultinameKindBits.h has it
// left out: MN_QName: 0 in 99, 7 in 1
// left out: MN_QNameA: 8 in 55, 1 in 4
// left out: MN_RTQNameA: 9 in 55, 6 in 1
// left out: MN_RTQNameL: 5 in 56, 2 in 1
// left out: Multiname_Unknown: another name of MN_NS_Qualified, and no source uses it
}
}
}
}

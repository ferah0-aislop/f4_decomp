// Scaleform_GFx_AS3_Abc_ValueKind.h: enum Scaleform::GFx::AS3::Abc::ValueKind
// Written by FDecomp from 5 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace Scaleform {
namespace GFx {
namespace AS3 {
namespace Abc {
enum ValueKind : int
{
    CONSTANT_Undefined = 0,             // 4 copies, 2 cite the PDB
    CONSTANT_Utf8 = 1,                  // 3 copies, 2 cite the PDB
    CONSTANT_Int = 3,                   // 3 copies, 2 cite the PDB
    CONSTANT_UInt = 4,                  // 3 copies, 2 cite the PDB
    CONSTANT_PrivateNs = 5,             // 3 copies, 2 cite the PDB
    CONSTANT_Double = 6,                // 3 copies, 2 cite the PDB
    CONSTANT_Namespace = 8,             // 3 copies, 2 cite the PDB
    CONSTANT_False = 10,                // 3 copies, 2 cite the PDB
    CONSTANT_True = 11,                 // 3 copies, 2 cite the PDB
    CONSTANT_Null = 12,                 // 3 copies, 2 cite the PDB
    CONSTANT_PackageNamespace = 0x16,   // 3 copies, 2 cite the PDB
    CONSTANT_PackageInternalNs = 0x17,  // 3 copies, 2 cite the PDB
    CONSTANT_ProtectedNamespace = 0x18, // 3 copies, 2 cite the PDB
    CONSTANT_ExplicitNamespace = 0x19,  // 3 copies, 2 cite the PDB
    CONSTANT_StaticProtectedNs = 0x1a   // 3 copies, 2 cite the PDB
};
}
}
}
}

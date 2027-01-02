// Scaleform_GFx_AS3_Abc_NamespaceKind.h: enum Scaleform::GFx::AS3::Abc::NamespaceKind
// Written by FDecomp from 77 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace Scaleform {
namespace GFx {
namespace AS3 {
namespace Abc {
enum NamespaceKind : int
{
    NS_Undefined = -1,      // 46 copies, 12 cite the PDB
    NS_Public = 0,          // 64 copies, 13 cite the PDB
    Public = 0,             // also: 1 copy
    kNamespacePublic = 0,   // also: 1 copy
    NS_Protected = 1,       // 46 copies, 12 cite the PDB
    NS_StaticProtected = 2, // 43 copies, 10 cite the PDB
    NS_Private = 3,         // 46 copies, 12 cite the PDB
    NS_Explicit = 4,        // 43 copies, 10 cite the PDB
    kNamespaceBit4 = 4,     // also: 1 copy
    NS_PackageInternal = 5  // 43 copies, 10 cite the PDB
};
// the type isn't sure: none in 73, unsigned int in 4
// maybe several enumerations: no name is in two of these groups of copies: 71, 1, 1, 1, 1, 1
// left out: Kind_Public: another name of NS_Public, and no source uses it
// left out: NAMESPACE_KIND_EXPLICIT: another name of NS_Explicit, and no source uses it
// left out: NAMESPACE_KIND_INTERNAL: another name of NS_Protected, and no source uses it
// left out: NAMESPACE_KIND_PRIVATE: another name of NS_Private, and no source uses it
// left out: NAMESPACE_KIND_PROTECTED: another name of NS_StaticProtected, and no source uses it
// left out: NAMESPACE_KIND_PUBLIC: another name of NS_Public, and no source uses it
// left out: UnknownNamespace: another name of NS_Public, and no source uses it
}
}
}
}

// Scaleform_GFx_AS3_Abc_MultinameKindBits.h: enum Scaleform::GFx::AS3::Abc::MultinameKindBits
// Written by FDecomp from 77 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace Scaleform {
namespace GFx {
namespace AS3 {
namespace Abc {
enum MultinameKindBits : int
{
    MN_NS_Qualified = 0x00, // 70 copies, 29 cite the PDB
    MN_NS_Runtime = 0x01,   // 71 copies, 29 cite the PDB
    MN_NS_Multi = 2,        // 70 copies, 31 cite the PDB
    MN_NS_Mask = 0x03,      // 71 copies, 29 cite the PDB
    MN_NameLate = 4,        // 69 copies, 30 cite the PDB
    MN_Attr = 8             // 68 copies, 30 cite the PDB
};
// the type isn't sure: none in 74, unsigned int in 3
}
}
}
}

// Scaleform_Render_TreeNodeFlags.h: enum Scaleform::Render::TreeNodeFlags
// Written by FDecomp from 21 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace Scaleform {
namespace Render {
enum TreeNodeFlags : int
{
    NF_EdgeAA_Inherit = 0,             // 18 copies
    NF_Visible = 0x0001,               // 19 copies, 1 cites the PDB
    NF_Culled = 0x0002,                // 19 copies, 1 cites the PDB
    NF_EdgeAA_On = 4,                  // 18 copies
    NF_EdgeAA_Off = 8,                 // 18 copies
    NF_EdgeAA_Disable = 12,            // 18 copies
    NF_EdgeAA_Mask = 0x000C,           // also: 18 copies
    NF_HasMask = 0x0010,               // 18 copies
    NF_MaskNode = 0x0020,              // 18 copies
    NF_PartOfMask = 0x0040,            // 19 copies, 1 cites the PDB
    NF_PartOfScale9 = 0x0080,          // 18 copies
    NF_PartOf3D = 0x0100,              // 18 copies
    NF_3D = 0x0200,                    // 19 copies, 1 cites the PDB
    NF_ExpandedBounds = 0x0400,        // 19 copies, 1 cites the PDB
    NF_HasFilter = 0x0400,             // also: 18 copies
    NF_HasViewMatrix3D = 0x0800,       // 18 copies
    NF_HasProjectionMatrix3D = 0x1000, // 18 copies
    NF_HasOrigScale9Parent = 0x2000,   // 18 copies
    NF_3DChild = 0x4000                // 18 copies
};
// left out: NF_CacheNode_Mask: its value can't be read
// left out: NF_PartOfFilter: another name of NF_3D, and no source uses it
// left out: NF_TreeNode_Mask: its value can't be read
}
}

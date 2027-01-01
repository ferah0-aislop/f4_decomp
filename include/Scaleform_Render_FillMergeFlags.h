// Scaleform_Render_FillMergeFlags.h: enum Scaleform::Render::FillMergeFlags
// Written by FDecomp from 3 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace Scaleform {
namespace Render {
enum FillMergeFlags : int
{
    FillMerge_None = 0,          // 2 copies
    FillMerge_EAlpha = 1,        // 2 copies
    FillMerge_Weight = 2,        // 3 copies, 1 cites the PDB
    FillMerge_EAlpha_Weight = 3  // 2 copies
};
}
}

// Scaleform_Render_Math2D_SegmentType.h: enum Scaleform::Render::Math2D::SegmentType
// Written by FDecomp from 9 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace Scaleform {
namespace Render {
namespace Math2D {
enum SegmentType : int
{
    Seg_MoveTo = 0,  // 9 copies, 2 cite the PDB
    Seg_LineTo = 1,  // 9 copies, 2 cite the PDB
    Seg_QuadTo = 2,  // 9 copies, 2 cite the PDB
    Seg_CubicTo = 3, // 9 copies, 2 cite the PDB
    Seg_EndPath = 4  // 9 copies, 2 cite the PDB
};
}
}
}

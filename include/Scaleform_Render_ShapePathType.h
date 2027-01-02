// Scaleform_Render_ShapePathType.h: enum Scaleform::Render::ShapePathType
// Written by FDecomp from 52 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace Scaleform {
namespace Render {
enum ShapePathType : int
{
    Shape_EndShape = 0,     // 49 copies, 12 cite the PDB
    ShapeEnd = 0,           // also: 1 copy
    Shape_NewPath = 1,      // 49 copies, 12 cite the PDB
    Shape_NewLayer = 2,     // 49 copies, 12 cite the PDB
    Shape_NewLayerQuad = 3, // 1 copy
    Shape_MaxCoord = 6      // 1 copy
};
// maybe several enumerations: no name is in two of these groups of copies: 49, 1
// left out: ShapeNewLayer: another name of Shape_NewLayer, and no source uses it
// left out: ShapeNewPath: another name of Shape_NewPath, and no source uses it
}
}

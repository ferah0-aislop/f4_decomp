// Scaleform_Render_PrimitiveFillFlags.h: enum Scaleform::Render::PrimitiveFillFlags
// Written by FDecomp from 5 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace Scaleform {
namespace Render {
enum PrimitiveFillFlags : int
{
    FF_Multiply = 0x01,     // 5 copies, 1 cites the PDB
    FF_Invert = 0x02,       // 5 copies, 1 cites the PDB
    FF_BlendMask = 3,       // 4 copies
    FF_AlphaWrite = 0x04,   // 5 copies, 1 cites the PDB
    FF_Cxform = 0x08,       // 5 copies, 1 cites the PDB
    FF_3DProjection = 0x10, // 5 copies, 1 cites the PDB
    FF_Blending = 0x20      // 5 copies, 1 cites the PDB
};
}
}

// Scaleform_Render_TessStyleFlags.h: enum Scaleform::Render::TessStyleFlags
// Written by FDecomp from 8 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace Scaleform {
namespace Render {
enum TessStyleFlags : int
{
    TessStyleTranslucent = 0x0001, // 7 copies, 1 cites the PDB
    TessStyleOpaque = 0x0002,      // 7 copies, 1 cites the PDB
    TessStyleFactorHalf = 0x0004,  // 7 copies, 1 cites the PDB
    TessStyleFactorOne = 0x0008,   // 7 copies, 1 cites the PDB
    TessStyleMixColors = 0x0010,   // 8 copies, 1 cites the PDB
    TessStyleUseColor2 = 0x0020,   // 8 copies, 1 cites the PDB
    TessStyleComplex = 0x8000      // 7 copies, 1 cites the PDB
};
}
}

// Scaleform_Render_BlendMode.h: enum Scaleform::Render::BlendMode
// Written by FDecomp from 80 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace Scaleform {
namespace Render {
enum BlendMode : int
{
    Blend_None = 0,           // 62 copies, 6 cite the PDB
    BlendMode_None = 0,       // also: 1 copy
    Blend_Normal = 1,         // 50 copies, 3 cite the PDB
    Blend_Layer = 2,          // 43 copies, 2 cite the PDB
    BlendLayer = 2,           // also: 2 copies
    Blend_Multiply = 3,       // 42 copies, 1 cites the PDB
    Blend_Screen = 4,         // 42 copies, 1 cites the PDB
    Blend_Lighten = 5,        // 42 copies, 1 cites the PDB
    BlendLighten = 5,         // also: 2 copies
    Blend_Darken = 6,         // 42 copies, 1 cites the PDB
    BlendDarken = 6,          // also: 2 copies
    Blend_Difference = 7,     // 42 copies, 1 cites the PDB
    BlendDifference = 7,      // also: 2 copies
    Blend_Add = 8,            // 42 copies, 1 cites the PDB
    Blend_Subtract = 9,       // 42 copies, 1 cites the PDB
    Blend_Invert = 10,        // 42 copies, 1 cites the PDB
    Blend_Alpha = 11,         // 43 copies, 2 cite the PDB
    Blend_Erase = 12,         // 43 copies, 2 cite the PDB
    Blend_Overlay = 13,       // 42 copies, 1 cites the PDB
    BlendOverlay = 13,        // also: 2 copies
    Blend_HardLight = 14,     // 42 copies, 1 cites the PDB
    BlendHardLight = 14,      // also: 2 copies
    Blend_Overwrite = 15,     // 46 copies, 2 cite the PDB
    Blend_OverwriteAll = 16,  // 47 copies, 3 cite the PDB
    Blend_FullAdditive = 17,  // 40 copies
    Blend_FilterBlend = 0x12, // 41 copies
    Blend_Ignore = 0x13,      // 41 copies, 1 cites the PDB
    Blend_Count = 20,         // 42 copies
    BlendMode_End = 20,       // also: 1 copy
    Blend_Invalid = 21,       // 41 copies
    BlendMode_EndLayer = 21   // also: 1 copy
};
// maybe several enumerations: no name is in two of these groups of copies: 72, 2, 1, 1
// left out: BlendMode_Add: a wrong name of 2
// left out: BlendMode_Normal: another name of Blend_Normal, and no source uses it
}
}

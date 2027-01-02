// Scaleform_Render_EventType.h: enum Scaleform::Render::EventType
// Written by FDecomp from 29 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace Scaleform {
namespace Render {
enum EventType : int
{
    Event_InitHAL = 0,            // 18 copies, 5 cite the PDB
    Event_Frame = 1,              // 19 copies, 5 cite the PDB
    Event_Scene = 2,              // 18 copies, 5 cite the PDB
    Event_BeginScene = 3,         // 18 copies, 5 cite the PDB
    Event_Display = 4,            // 18 copies, 5 cite the PDB
    Event_BeginDisplay = 4,       // also: 1 copy
    Event_Clear = 5,              // 18 copies, 5 cite the PDB
    Event_Mask = 6,               // 18 copies, 5 cite the PDB
    Event_PopMask = 7,            // 18 copies, 5 cite the PDB
    Event_MaskClear = 8,          // 13 copies
    Event_DrawPrimitive = 9,      // 14 copies, 1 cites the PDB
    Event_DrawComplex = 10,       // 13 copies
    Event_RenderTarget = 11,      // 14 copies
    Event_Filter = 12,            // 14 copies, 2 cite the PDB
    Event_ApplyBlend = 13,        // 12 copies
    Event_ApplyDepthStencil = 14, // 12 copies
    Event_DepthStencil = 14,      // also: 1 copy
    Event_DrawableImage = 0xf,    // 13 copies, 1 cites the PDB
    Event_DICxform = 16,          // 12 copies
    Event_DrawableCxform = 16,    // also: 2 copies
    Event_DICompare = 17,         // 12 copies
    Event_DICopyPixels = 18,      // 12 copies
    Event_DIMerge = 19,           // 12 copies
    Event_DrawableMerge = 19,     // also: 2 copies
    Event_DIPaletteMap = 0x14,    // 13 copies, 1 cites the PDB
    Event_DIThreshold = 21,       // 12 copies
    Event_DICopyback = 22,        // 12 copies
    Event_DrawableCopyback = 22,  // also: 1 copy
    Event_Count = 23              // 12 copies
};
// maybe several enumerations: no name is in two of these groups of copies: 24, 2, 1, 1, 1
// left out: Event_unknown10: a wrong name of 10
// left out: Event_unknown11: a wrong name of 11
// left out: Event_unknown8: a wrong name of 8
// left out: Event_unknown9: another name of Event_DrawPrimitive, and no source uses it
}
}

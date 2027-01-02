// Scaleform_Render_DICommandType.h: enum Scaleform::Render::DICommandType
// Written by FDecomp from 28 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace Scaleform {
namespace Render {
enum DICommandType : int
{
    DICommandType_Map = 0,                 // 13 copies
    DICommandType_Unmap = 1,               // 13 copies
    DICommandType_CreateTexture = 2,       // 13 copies
    DICommandType_Clear = 3,               // 13 copies
    DICommandType_ApplyFilter = 4,         // 13 copies
    DICommandType_Draw = 5,                // 13 copies
    DICommandType_CopyChannel = 6,         // 13 copies
    DICommandType_CopyPixels = 7,          // 13 copies
    CopyPixels = 7,                        // also: 1 copy
    DICommandType_ColorTransform = 8,      // 13 copies
    DICommandType_Compare = 9,             // 13 copies
    DICommandType_FillRect = 10,           // 13 copies
    DICommandType_FloodFill = 11,          // 13 copies
    DICommandType_GetColorBoundsRect = 12, // 13 copies
    DICommandType_GetPixel32 = 13,         // 13 copies
    GetPixel32 = 13,                       // also: 1 copy
    DICommandType_GetPixels = 14,          // 13 copies
    DICommandType_Histogram = 15,          // 13 copies
    DICommandType_HitTest = 16,            // 13 copies
    DICommandType_Merge = 17,              // 13 copies
    DICommandType_Noise = 18,              // 13 copies
    DICommandType_PaletteMap = 19,         // 13 copies
    PaletteMap = 19,                       // also: 1 copy
    DICommandType_PerlinNoise = 20,        // 13 copies
    DICommandType_PixelDissolve = 21,      // 13 copies
    DICT_PixelDissolve = 0x15,             // also: 1 copy
    DICommandType_SetPixel32 = 22,         // 13 copies
    SetPixel32 = 22,                       // also: 1 copy
    DICommandType_SetPixels = 23,          // 13 copies
    DICommandType_Scroll = 24,             // 13 copies
    DICommandType_Threshold = 0x19,        // 14 copies
    DICommandType_Count = 26               // 13 copies
};
// maybe several enumerations: no name is in two of these groups of copies: 16, 1, 1, 1, 1, 1, 1, 1, ...
// left out: DICT_GetColorBoundsRect: a wrong name of 10
// left out: DICommandType_None: another name of DICommandType_Map, and no source uses it
// left out: DICommandType_Unknown: another name of DICommandType_Map, and no source uses it
// left out: GetPixels: a wrong name of 12
// left out: Scroll: a wrong name of 20
// left out: Threshold: a wrong name of 23
}
}

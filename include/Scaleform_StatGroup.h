// Scaleform_StatGroup.h: enum Scaleform::StatGroup
// Written by FDecomp from 417 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace Scaleform {
enum StatGroup : int
{
    Stat_Image_Mem = 3,             // 410 copies
    Stat_String_Mem = 4,            // 410 copies
    Stat_Debug_Mem = 5,             // 410 copies
    Stat_DebugHUD_Mem = 6,          // 410 copies
    Stat_DebugTracker_Mem = 7,      // 410 copies
    Stat_StatBag_Mem = 8,           // 410 copies
    StatGroup_Renderer = 64,        // 413 copies
    StatGroup_RenderGen = 128,      // 410 copies
    StatGroup_GFxFontCache = 192,   // 410 copies
    StatGroup_GFxMovieData = 256,   // 410 copies
    StatGroup_GFxMovieView = 320,   // 410 copies
    StatGroup_GFxRenderCache = 384, // 410 copies
    StatGroup_GFxPlayer = 448,      // 410 copies
    StatGroup_GFxIME = 512,         // 410 copies
    StatGroup_GFxAmp = 576          // 410 copies
};
}

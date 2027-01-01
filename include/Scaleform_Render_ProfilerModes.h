// Scaleform_Render_ProfilerModes.h: enum Scaleform::Render::ProfilerModes
// Written by FDecomp from 3 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace Scaleform {
namespace Render {
enum ProfilerModes : int
{
    Profile_All = (int)0xFFFFFFFF, // 3 copies
    Profile_None = 0,              // 3 copies
    Profile_Overdraw = 1,          // 3 copies
    Profile_Batch = 2,             // 3 copies
    Profile_Blending = 3,          // 3 copies
    Profile_TextureDensity = 4,    // 3 copies
    Profile_Count = 5              // 3 copies
};
}
}

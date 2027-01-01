// Scaleform_Render_DisplayPass.h: enum Scaleform::Render::DisplayPass
// Written by FDecomp from 16 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace Scaleform {
namespace Render {
enum DisplayPass : int
{
    DisplayPass_None = 0,     // 1 copy
    Display_Prepass = 0x0001, // 14 copies
    Display_Final = 0x0002,   // 14 copies
    Display_All = 0x0003,     // 14 copies
    DisplayPass_All = 3       // also: 1 copy
};
// maybe several enumerations: no name is in two of these groups of copies: 14, 1, 1
}
}

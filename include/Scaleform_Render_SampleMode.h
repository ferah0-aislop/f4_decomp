// Scaleform_Render_SampleMode.h: enum Scaleform::Render::SampleMode
// Written by FDecomp from 21 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace Scaleform {
namespace Render {
enum SampleMode : int
{
    Sample_Point = 0x00, // 20 copies
    Sample_Shift = 1,    // 14 copies
    Sample_Count = 2     // 15 copies
};
// left out: Sample_Linear: 2 in 20, 1 in 1
// left out: Sample_Mask: another name of Sample_Count, and no source uses it
}
}

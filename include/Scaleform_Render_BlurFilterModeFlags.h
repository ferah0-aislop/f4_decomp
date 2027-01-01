// Scaleform_Render_BlurFilterModeFlags.h: enum Scaleform::Render::BlurFilterModeFlags
// Written by FDecomp from 6 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace Scaleform {
namespace Render {
enum BlurFilterModeFlags : int
{
    BlurFilterParams_Knockout = 0x10,   // 6 copies
    BlurFilterParams_Inner = 0x20,      // 6 copies
    BlurFilterParams_HideObject = 0x40  // 3 copies
};
}
}

// Scaleform_Render_FilterType.h: enum Scaleform::Render::FilterType
// Written by FDecomp from 29 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace Scaleform {
namespace Render {
enum FilterType : int
{
    Filter_Blur = 0,          // 19 copies
    Filter_Shadow = 1,        // 20 copies
    Filter_Glow = 2,          // 19 copies
    Filter_Bevel = 3,         // 19 copies
    Filter_GradientGlow = 4,  // 7 copies
    Filter_Blur_End = 5,      // 8 copies
    Filter_GradientBevel = 5, // also: 7 copies
    Filter_Convolution = 9    // 6 copies
};
// left out: Filter_CacheAsBitmap: 11 in 8, 9 in 1
// left out: Filter_ColorMatrix: 8 in 8, 4 in 1
// left out: Filter_DisplacementMap: 10 in 8, 0 in 1
// left out: Filter_None: another name of Filter_Blur, and no source uses it
}
}

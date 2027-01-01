// BSGraphics_DepthStencilExtraMode.h: enum BSGraphics::DepthStencilExtraMode
// Written by FDecomp from 3 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace BSGraphics {
enum DepthStencilExtraMode : int
{
    DEPTH_STENCIL_EX_DISABLED = 0,      // 2 copies
    kStencilOff = 0,                    // also: 1 copy
    DEPTH_STENCIL_EX_DFLIGHT_STEP0 = 1, // 2 copies
    kStencilVolumeFront = 1,            // also: 1 copy
    DEPTH_STENCIL_EX_DFLIGHT_STEP1 = 2, // 2 copies
    kStencilVolumeBack = 2,             // also: 1 copy
    kStencilRegionFront = 3,            // 1 copy
    kStencilRegionBack = 4,             // 1 copy
    kStencilRegionLighting = 5,         // 1 copy
    kStencilGlobalLighting = 6,         // 1 copy
    kStencilResolve = 11,               // 1 copy
    kStencilClear = 14,                 // 1 copy
    DEPTH_STENCIL_EX_COUNT = 15         // 1 copy
};
// maybe several enumerations: no name is in two of these groups of copies: 2, 1
}

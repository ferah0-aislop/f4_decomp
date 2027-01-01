// BSGraphics_RasterStateDepthBiasMode.h: enum BSGraphics::RasterStateDepthBiasMode
// Written by FDecomp from 2 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace BSGraphics {
enum RasterStateDepthBiasMode : int
{
    RASTER_STATE_DEPTHBIAS_MODE_NONE = 0,    // 2 copies
    RASTER_STATE_DEPTHBIAS_MODE_DEFAULT = 0, // also: 1 copy
    RASTER_STATE_DEPTHBIAS_MODE_ONE = 1,     // 1 copy
    RASTER_STATE_DEPTHBIAS_MODE_COUNT = 9    // 1 copy
};
}

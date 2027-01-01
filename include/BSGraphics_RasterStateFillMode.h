// BSGraphics_RasterStateFillMode.h: enum BSGraphics::RasterStateFillMode
// Written by FDecomp from 4 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace BSGraphics {
enum RasterStateFillMode : int
{
    RASTER_STATE_FILL_MODE_SOLID = 0,   // 2 copies
    kSolid = 0,                         // also: 2 copies
    RASTER_STATE_FILL_MODE_DEFAULT = 0, // also: 1 copy
    kWireframe = 1,                     // 2 copies
    RASTER_STATE_FILL_MODE_COUNT = 2    // 1 copy
};
// the type isn't sure: none in 3, unsigned int in 1
// maybe several enumerations: no name is in two of these groups of copies: 2, 2
// left out: RASTER_STATE_FILL_MODE_WIREFRAME: another name of kWireframe, and no source uses it
// left out: kPoint: another name of RASTER_STATE_FILL_MODE_COUNT, and no source uses it
}

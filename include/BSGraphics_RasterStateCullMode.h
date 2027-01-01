// BSGraphics_RasterStateCullMode.h: enum BSGraphics::RasterStateCullMode
// Written by FDecomp from 8 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace BSGraphics {
enum RasterStateCullMode : int
{
    RASTER_STATE_CULL_MODE_NONE = 0,    // 4 copies, 1 cites the PDB
    kCullNone = 0,                      // also: 1 copy
    RASTER_STATE_CULL_MODE_BACK = 1,    // 4 copies, 1 cites the PDB
    RASTER_STATE_CULL_MODE_DEFAULT = 1, // also: 1 copy
    kCullBack = 1,                      // also: 1 copy
    kDefaultCullMode = 1,               // also: 1 copy
    RASTER_STATE_CULL_MODE_FRONT = 2,   // 4 copies, 1 cites the PDB
    kCullFront = 2,                     // also: 1 copy
    RASTER_STATE_CULL_MODE_COUNT = 3    // 1 copy
};
// the type isn't sure: none in 4, int in 3, unsigned int in 1
// maybe several enumerations: no name is in two of these groups of copies: 4, 1, 1, 1
// left out: Back: another name of RASTER_STATE_CULL_MODE_FRONT, and no source uses it
// left out: Front: another name of RASTER_STATE_CULL_MODE_BACK, and no source uses it
// left out: None: another name of RASTER_STATE_CULL_MODE_NONE, and no source uses it
}

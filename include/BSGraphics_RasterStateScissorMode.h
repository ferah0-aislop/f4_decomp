// BSGraphics_RasterStateScissorMode.h: enum BSGraphics::RasterStateScissorMode
// Written by FDecomp from 2 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace BSGraphics {
enum RasterStateScissorMode : int
{
    RASTER_STATE_SCISSOR_MODE_DEFAULT = 0, // 1 copy
    RASTER_STATE_SCISSOR_MODE_ENABLED = 1, // 1 copy
    RASTER_STATE_SCISSOR_MODE_COUNT = 2    // 1 copy
};
// the type isn't sure: none in 1, unsigned int in 1
// maybe several enumerations: no name is in two of these groups of copies: 1, 1
// left out: Back: a wrong name of 2
// left out: Front: a wrong name of 1
// left out: None: a wrong name of 0
// left out: RASTER_STATE_SCISSOR_MODE_DISABLED: another name of RASTER_STATE_SCISSOR_MODE_DEFAULT, and no source uses it
}

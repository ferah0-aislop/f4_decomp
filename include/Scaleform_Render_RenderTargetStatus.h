// Scaleform_Render_RenderTargetStatus.h: enum Scaleform::Render::RenderTargetStatus
// Written by FDecomp from 3 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace Scaleform {
namespace Render {
enum RenderTargetStatus : int
{
    RTS_Available = 0,  // 3 copies
    RTS_InUse = 1,      // 1 copy
    RTS_Unresolved = 2, // 1 copy
    RTS_Lost = 3        // 1 copy
};
}
}

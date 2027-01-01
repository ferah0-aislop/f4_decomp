// Scaleform_Render_RenderTargetUse.h: enum Scaleform::Render::RenderTargetUse
// Written by FDecomp from 5 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace Scaleform {
namespace Render {
enum RenderTargetUse : int
{
    RTUse_Unused = 0,           // 5 copies, 1 cites the PDB
    RTUse_InUse = 1,            // 4 copies
    RTUse_Unused_Cacheable = 2  // 3 copies, 1 cites the PDB
};
}
}

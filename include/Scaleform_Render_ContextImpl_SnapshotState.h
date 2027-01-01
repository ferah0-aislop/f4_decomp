// Scaleform_Render_ContextImpl_SnapshotState.h: enum Scaleform::Render::ContextImpl::SnapshotState
// Written by FDecomp from 18 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace Scaleform {
namespace Render {
namespace ContextImpl {
enum SnapshotState : int
{
    SS_Active = 0,       // 18 copies
    SS_Captured = 1,     // 18 copies
    SS_Displaying = 2,   // 18 copies
    SS_Finalizing = 3,   // 18 copies
    SS_Total_States = 4  // 18 copies
};
}
}
}

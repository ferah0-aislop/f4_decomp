// Scaleform_Render_HALNotifyType.h: enum Scaleform::Render::HALNotifyType
// Written by FDecomp from 6 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace Scaleform {
namespace Render {
enum HALNotifyType : int
{
    HAL_Initialize = 0,        // 6 copies
    HAL_Shutdown = 1,          // 6 copies
    HAL_PrepareForReset = 2,   // 6 copies
    HAL_RestoreAfterReset = 3, // 6 copies
    HAL_FinalPassBegin = 4     // 6 copies
};
}
}

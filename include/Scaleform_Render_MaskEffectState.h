// Scaleform_Render_MaskEffectState.h: enum Scaleform::Render::MaskEffectState
// Written by FDecomp from 6 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace Scaleform {
namespace Render {
enum MaskEffectState : int
{
    MES_NoMask = 0,      // 4 copies
    MES_Clipped = 1,     // 2 copies
    MES_Combinable = 2,  // 4 copies
    MES_Entry_Count = 3  // 4 copies
};
// left out: MES_Culled: 1 in 4, 2 in 2
// left out: MES_None: another name of MES_NoMask, and no source uses it
}
}

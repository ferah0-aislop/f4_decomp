// Scaleform_GFx_FocusMovedType.h: enum Scaleform::GFx::FocusMovedType
// Written by FDecomp from 35 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace Scaleform {
namespace GFx {
enum FocusMovedType : int
{
    FMT_None = 0,                 // 2 copies
    GFx_FocusMovedByMouse = 1,    // 24 copies, 7 cite the PDB
    GFx_FocusMovedByKeyboard = 2, // 28 copies, 12 cite the PDB
    FocusMovedType_Moved = 2,     // also: 1 copy
    GFx_FocusMovedByAS = 3        // 23 copies, 7 cite the PDB
};
// maybe several enumerations: no name is in two of these groups of copies: 31, 2, 1, 1
// left out: FMT_Keyboard: a wrong name of 1
// left out: FMT_Mouse: a wrong name of 2
// left out: FMT_Unknown: another name of FMT_None, and no source uses it
}
}

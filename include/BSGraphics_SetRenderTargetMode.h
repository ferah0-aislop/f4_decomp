// BSGraphics_SetRenderTargetMode.h: enum BSGraphics::SetRenderTargetMode
// Written by FDecomp from 43 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace BSGraphics {
enum SetRenderTargetMode : int
{
    SRTM_CLEAR = 0,         // 23 copies, 3 cite the PDB
    Clear = 0,              // also: 1 copy
    Default = 0,            // also: 1 copy
    Mode0 = 0,              // also: 1 copy
    PreserveTarget = 0,     // also: 1 copy
    SRM_Zero = 0,           // also: 1 copy
    kClear = 0,             // also: 1 copy
    kClearTarget = 0,       // also: 1 copy
    SRTM_CLEAR_DEPTH = 1,   // 20 copies, 2 cite the PDB
    SRTM_CLEAR_STENCIL = 2, // 20 copies, 2 cite the PDB
    SRTM_RESTORE = 3,       // 21 copies, 3 cite the PDB
    kRestoreTarget = 3,     // also: 2 copies
    KeepTarget = 3,         // also: 1 copy
    Mode3 = 3,              // also: 1 copy
    Preserve = 3,           // also: 1 copy
    Restore = 3,            // also: 1 copy
    SRM_Three = 3,          // also: 1 copy
    SRT_MODE_3 = 3,         // also: 1 copy
    kKeepTarget = 3,        // also: 1 copy
    kPreserve = 3,          // also: 1 copy
    kRestore = 3            // also: 1 copy
};
// maybe several enumerations: no name is in two of these groups of copies: 24, 2, 2, 2, 1, 1, 1, 1, ...
// left out: ClearTarget: 3 in 1, 0 in 1
// left out: Mode1: another name of SRTM_CLEAR_DEPTH, and no source uses it
// left out: Mode2: another name of SRTM_CLEAR_STENCIL, and no source uses it
// left out: SRM_Fifteen: a wrong name of 15
// left out: SRTM_DEFAULT: 3 in 1, 0 in 1
// left out: SRTM_FORCE_COPY_RESTORE: 5 in 18, 4 in 2
// left out: SRTM_INIT: 6 in 17, 5 in 2
// left out: SRTM_NO_CLEAR: 4 in 18, 3 in 3
}

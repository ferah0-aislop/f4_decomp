// StreamContactSolver_JacHeaderFlags.h: enum StreamContactSolver::JacHeaderFlags
// Written by FDecomp from 9 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace StreamContactSolver {
enum JacHeaderFlags : int
{
    JH_NO_FLAGS = 0x0,               // 7 copies
    JH_IS_LINK_FLIPPED = 1,          // 9 copies
    JH_CONVERGE = 2,                 // 9 copies
    JH_ENABLE_STICKY = 4,            // 9 copies
    JH_SURFACE_VELOCITY_DIRTY = 0x8  // 5 copies
};
}

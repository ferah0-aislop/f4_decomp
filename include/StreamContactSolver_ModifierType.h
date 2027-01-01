// StreamContactSolver_ModifierType.h: enum StreamContactSolver::ModifierType
// Written by FDecomp from 12 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace StreamContactSolver {
enum ModifierType : int
{
    MODIFIER_NONE = 0x0,           // 9 copies
    MODIFIER_MASSCHANGER = 0x1,    // 12 copies
    MODIFIER_SURFACEVEL = 0x2,     // 12 copies
    MODIFIER_FUNC_BEGIN = 0x4,     // 9 copies
    MODIFIER_FUNC_POSTSOLVE = 0x4, // also: 9 copies
    MODIFIER_FUNC_CLIPPED = 0x8,   // 9 copies
    MODIFIER_FUNC_TOI = 0x10,      // 9 copies
    MODIFIER_MFOLD_DATA = 0x1c,    // 10 copies
    MODIFIER_FUNC_MASK = 0x1c      // also: 2 copies
};
}

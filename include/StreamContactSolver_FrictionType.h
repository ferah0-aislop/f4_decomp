// StreamContactSolver_FrictionType.h: enum StreamContactSolver::FrictionType
// Written by FDecomp from 9 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace StreamContactSolver {
enum FrictionType : int
{
    JH_NO_FRICTION = 0,        // 9 copies
    JH_FRICTION_3D = 3,        // 9 copies
    JH_FRICTION_3D_ITER = 4,   // 9 copies
    JH_NUM_FRICTION_TYPES = 5  // 7 copies
};
}

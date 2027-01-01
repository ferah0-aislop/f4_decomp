// StreamContactSolver_JacHeaderType.h: enum StreamContactSolver::JacHeaderType
// Written by FDecomp from 5 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace StreamContactSolver {
enum JacHeaderType : int
{
    JH_SHIFT_DYNAMIC_STATIC = 0, // 1 copy
    JH_DYNAMIC_STATIC = 1,       // 5 copies, 2 cite the PDB
    JH_NOT_CONTIG = 2,           // 3 copies, 2 cite the PDB
    JH_SHIFT_PURE = 3,           // 1 copy
    JH_PAIR = 4,                 // 3 copies, 2 cite the PDB
    JH_PURE = 8,                 // 5 copies, 2 cite the PDB
    JH_NOT_BRANCHING = 16        // 3 copies, 2 cite the PDB
};
// left out: JH_SHIFT_NOT_BRANCHING: another name of JH_PAIR, and no source uses it
// left out: JH_SHIFT_NOT_CONTIG: another name of JH_DYNAMIC_STATIC, and no source uses it
// left out: JH_SHIFT_PAIR: another name of JH_NOT_CONTIG, and no source uses it
}

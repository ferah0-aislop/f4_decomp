// BSVisit_BSVisitControl.h: enum BSVisit::BSVisitControl
// Written by FDecomp from 117 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace BSVisit {
enum BSVisitControl : int
{
    Continue = 0,                   // 23 copies, 6 cite the PDB
    kContinue = 0,                  // also: 51 copies, 5 cite the PDB
    BSVISIT_CONTINUE = 0,           // also: 15 copies
    BS_VISIT_CONTINUE = 0,          // also: 6 copies
    BSVisitControl_Continue = 0,    // also: 5 copies
    BSVC_CONTINUE = 0,              // also: 2 copies
    BSVC_Continue = 0,              // also: 2 copies
    BSVisit_Continue = 0,           // also: 2 copies
    BS_CONTINUE = 0,                // also: 1 copy
    CONTINUE = 0,                   // also: 1 copy
    VisitContinue = 0,              // also: 1 copy
    Stop = 1,                       // 23 copies, 6 cite the PDB
    kStop = 1,                      // also: 48 copies, 4 cite the PDB
    BSVISIT_STOP = 1,               // also: 14 copies
    BS_VISIT_STOP = 1,              // also: 6 copies
    BSVisitControl_Stop = 1,        // also: 4 copies
    STOP = 1,                       // also: 1 copy
    VisitStop = 1,                  // also: 1 copy
    SkipChildren = 2,               // 12 copies, 5 cite the PDB
    kSkipChildren = 2,              // also: 7 copies
    kSkip = 2,                      // also: 4 copies
    BSVISIT_SKIP_CHILDREN = 2,      // also: 1 copy
    BSVisitControl_StopRecurse = 2, // also: 1 copy
    Skip = 2                        // also: 1 copy
};
// maybe several enumerations: no name is in two of these groups of copies: 55, 23, 15, 6, 5, 2, 2, 2, ...
// left out: BSVC_Abort: 1 in 1, 2 in 1
// left out: BSVC_SKIP: a wrong name of 1
// left out: BSVC_STOP: 2 in 1, 1 in 1
// left out: BSVC_Skip: another name of Stop, and no source uses it
// left out: BSVisit_Stop: another name of Stop, and no source uses it
// left out: BS_SKIP: another name of Stop, and no source uses it
// left out: BS_STOP: a wrong name of 2
// left out: kVisitContinue: another name of Continue, and no source uses it
// left out: kVisitStop: another name of Stop, and no source uses it
}

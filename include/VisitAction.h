// VisitAction.h: enum VisitAction
// Written by FDecomp from 52 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

enum VisitAction : int
{
    Stop = 0,          // 49 copies
    StopVisit = 0,     // also: 3 copies
    Continue = 1,      // 49 copies
    ContinueVisit = 1  // also: 3 copies
};
// maybe several enumerations: no name is in two of these groups of copies: 49, 3

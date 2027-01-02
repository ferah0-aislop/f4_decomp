// ForEachResult.h: enum ForEachResult
// Written by FDecomp from 61 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

enum ForEachResult : int
{
    kAbort = 0,            // 5 copies
    FER_BREAK = 0,         // also: 1 copy
    FOREACH_STOP = 0,      // also: 1 copy
    FOR_EACH_CONTINUE = 1, // 3 copies
    VisitContinue = 1,     // also: 2 copies
    FER_CONTINUE = 1,      // also: 1 copy
    kForEachContinue = 1,  // also: 1 copy
    SkipChildren = 2       // 1 copy
};
// the type isn't sure: none in 60, unsigned int in 1
// maybe several enumerations: no name is in two of these groups of copies: 47, 5, 3, 2, 1, 1, 1
// left out: Continue: VisitAction has it
// left out: FOREACH_CONTINUE: another name of kContinue, and no source uses it
// left out: FOR_EACH_STOP: another name of kStop, and no source uses it
// left out: Stop: VisitAction has it
// left out: VisitStop: another name of kStop, and no source uses it
// left out: kContinue: BSEventNotifyControl.h has it
// left out: kForEachStop: another name of kStop, and no source uses it
// left out: kStop: BSContainer_ForEachResult.h has it

// BSContainer_ForEachResult.h: enum BSContainer::ForEachResult
// Written by FDecomp from 1901 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace BSContainer {
enum ForEachResult : int
{
    kStop = 0,        // 1855 copies, 339 cite the PDB
    kContinue = 1,    // 1886 copies, 341 cite the PDB
    SkipChildren = 2  // 199 copies, 28 cite the PDB
};
// the type isn't sure: none in 1855, int in 43, unsigned int in 3
// maybe several enumerations: no name is in two of these groups of copies: 1886, 7, 1, 1
// left out: BS_STOP: another name of kStop, and no source uses it
// left out: CONTINUE: another name of kStop, and no source uses it
// left out: Continue: a wrong name of 0
// left out: FER_CONTINUE: another name of kStop, and no source uses it
// left out: FER_STOP: another name of kContinue, and no source uses it
// left out: FER_Stop: another name of kStop, and no source uses it
// left out: STOP: another name of kContinue, and no source uses it
// left out: Stop: a wrong name of 1
// left out: kOther: another name of kContinue, and no source uses it
// left out: kStopIteration: another name of kStop, and no source uses it
}

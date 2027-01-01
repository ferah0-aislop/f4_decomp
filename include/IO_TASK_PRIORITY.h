// IO_TASK_PRIORITY.h: enum IO_TASK_PRIORITY
// Written by FDecomp from 161 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

enum IO_TASK_PRIORITY : int
{
    IO_TASK_PRIORITY_HIGHEST = 0,   // 15 copies, 14 cite the PDB
    kDefaultPriority = 0,           // also: 1 copy, 1 cites the PDB
    IO_TASK_PRIORITY_0 = 0,         // also: 5 copies
    IO_PRIORITY_HIGH = 0,           // also: 1 copy
    Immediate = 0,                  // also: 1 copy
    kImmediatePriority = 0,         // also: 1 copy
    IO_TASK_PRIORITY_VERY_HIGH = 1, // 24 copies, 17 cite the PDB
    kInteriorCellPriority = 1,      // also: 1 copy
    kParticlePriority = 1,          // also: 1 copy
    IO_TASK_PRIORITY_2 = 2,         // 1 copy
    kIOTaskPriorityTwo = 2,         // also: 1 copy
    IO_TASK_PRIORITY_3 = 3,         // 3 copies, 1 cites the PDB
    kPriority_3 = 3,                // also: 1 copy
    IO_TASK_PRIORITY_4 = 4,         // 2 copies
    IO_TASK_PRIORITY_VERY_LOW = 5,  // 25 copies, 18 cite the PDB
    IO_TASK_PRIORITY_5 = 5,         // also: 3 copies
    IO_PRIORITY_LOADGAME = 5,       // also: 1 copy
    IO_TASK_PRIORITY_LAND = 5,      // also: 1 copy
    IO_TASK_PRIORITY_PRELOAD = 5,   // also: 1 copy
    IO_TASK_PRIORITY_UNKNOWN5 = 5,  // also: 1 copy
    kCellPreloadPriority = 5,       // also: 1 copy
    kDefaultCellPriority = 5,       // also: 1 copy
    queuedAnimationPriority = 5,    // also: 1 copy
    IO_TASK_PRIORITY_COUNT = 6,     // 17 copies, 15 cite the PDB
    IO_PRIORITY_NONE = 6,           // also: 1 copy
    kNoLoadingPriority = 6,         // also: 1 copy
    IO_PRIORITY_DISABLED = 7,       // 1 copy
    IO_TASK_PRIORITY_7 = 7,         // also: 1 copy
    kIOPriority7 = 7                // also: 1 copy
};
// the type isn't sure: none in 152, int in 7, unsigned char in 1, signed char in 1
// maybe several enumerations: no name is in two of these groups of copies: 66, 10, 3, 2, 2, 1, 1, 1, ...
// left out: IOPRIORITY_NONE: another name of IO_TASK_PRIORITY_HIGHEST, and no source uses it
// left out: IO_DUMMY: another name of IO_TASK_PRIORITY_HIGHEST, and no source uses it
// left out: IO_PRIORITY_DEFAULT: another name of IO_TASK_PRIORITY_HIGHEST, and no source uses it
// left out: IO_TASK_PRIORITY_1: another name of IO_TASK_PRIORITY_VERY_HIGH, and no source uses it
// left out: IO_TASK_PRIORITY_6: another name of IO_TASK_PRIORITY_COUNT, and no source uses it
// left out: IO_TASK_PRIORITY_CRITICAL: 0 in 37, 4 in 1
// left out: IO_TASK_PRIORITY_DEFAULT: 0 in 8, 3 in 6, 1 in 1, 2 in 1
// left out: IO_TASK_PRIORITY_HIGH: 2 in 26, 1 in 3, 7 in 1, 5 in 1, 0 in 1
// left out: IO_TASK_PRIORITY_INVALID: 7 in 18, 0 in 1
// left out: IO_TASK_PRIORITY_LOW: 4 in 26, 3 in 4, 0 in 1
// left out: IO_TASK_PRIORITY_LOWEST: another name of IO_TASK_PRIORITY_VERY_LOW, and no source uses it
// left out: IO_TASK_PRIORITY_MID: 3 in 26, 2 in 2
// left out: IO_TASK_PRIORITY_NORMAL: 2 in 1, 0 in 1
// left out: IO_TASK_PRIORITY_UNKNOWN: another name of IO_TASK_PRIORITY_HIGHEST, and no source uses it
// left out: kIOPriorityNone: another name of IO_TASK_PRIORITY_HIGHEST, and no source uses it
// left out: kImmediate: 7 in 1, 0 in 1
// left out: kPriorityHigh: another name of IO_TASK_PRIORITY_2, and no source uses it
// left out: kPriorityLow: another name of IO_TASK_PRIORITY_HIGHEST, and no source uses it
// left out: kPriorityNormal: another name of IO_TASK_PRIORITY_VERY_HIGH, and no source uses it
// left out: priorityNormal: another name of IO_TASK_PRIORITY_HIGHEST, and no source uses it

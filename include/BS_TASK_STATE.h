// BS_TASK_STATE.h: enum BS_TASK_STATE
// Written by FDecomp from 28 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

enum BS_TASK_STATE : int
{
    BS_TASK_STATE_PENDING = 0,              // 14 copies, 11 cite the PDB
    BS_TASK_STATE_QUEUED = 1,               // 15 copies, 11 cite the PDB
    Queued = 1,                             // also: 1 copy
    kTaskQueued = 1,                        // also: 1 copy
    BS_TASK_STATE_MOVING = 2,               // 12 copies, 11 cite the PDB
    BS_TASK_STATE_ACTIVE = 2,               // also: 1 copy
    kTaskScheduling = 2,                    // also: 1 copy
    BS_TASK_STATE_RUNNING = 3,              // 13 copies, 11 cite the PDB
    BS_TASK_STATE_LOCKED = 3,               // also: 1 copy
    BS_TASK_STATE_POSTPROCESSING = 3,       // also: 1 copy
    Running = 3,                            // also: 1 copy
    BS_TASK_STATE_FINISHED = 4,             // 12 copies, 11 cite the PDB
    BS_TASK_STATE_FINISHING = 4,            // also: 2 copies
    BS_TASK_STATE_COMPLETED = 5,            // 13 copies, 11 cite the PDB
    BS_TASK_STATE_CANCELED = 6,             // 13 copies, 11 cite the PDB
    kTaskCancelled = 6,                     // also: 1 copy
    BS_TASK_STATE_POST_PROCESSING = 7,      // 12 copies, 11 cite the PDB
    BS_TASK_STATE_FORCE_DWORD = 0x7fffffff  // 10 copies, 9 cite the PDB
};
// maybe several enumerations: no name is in two of these groups of copies: 16, 2, 1, 1, 1
// left out: BS_TASK_STATE_DUMMY: another name of BS_TASK_STATE_PENDING, and no source uses it
// left out: BS_TASK_STATE_FAILED: a wrong name of 7
// left out: BS_TASK_STATE_MOVED: 5 in 1, 2 in 1
// left out: BS_TASK_STATE_NONE: another name of BS_TASK_STATE_PENDING, and no source uses it
// left out: Canceled: a wrong name of 5
// left out: TASK_FINISHED: a wrong name of 5
// left out: TASK_QUEUED: a wrong name of 0

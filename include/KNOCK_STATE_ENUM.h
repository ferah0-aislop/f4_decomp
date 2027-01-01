// KNOCK_STATE_ENUM.h: enum KNOCK_STATE_ENUM
// Written by FDecomp from 3 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

enum KNOCK_STATE_ENUM : int
{
    KNOCK_STATE_NORMAL = 0,              // 3 copies, 1 cites the PDB
    KNOCK_STATE_EXPLODE = 1,             // 2 copies, 1 cites the PDB
    KNOCK_STATE_EXPLODE_LEAD_IN = 2,     // 2 copies, 1 cites the PDB
    KNOCK_STATE_OUT = 3,                 // 1 copy, 1 cites the PDB
    KNOCK_STATE_OUT_LEAD_IN = 4,         // 1 copy, 1 cites the PDB
    KNOCK_STATE_GET_UP = 6,              // 1 copy, 1 cites the PDB
    KNOCK_STATE_DOWN = 7,                // 1 copy, 1 cites the PDB
    KNOCK_STATE_WAIT_FOR_TASK_QUEUE = 8  // 1 copy, 1 cites the PDB
};
// left out: KNOCK_STATE_QUEUED: 7 in 1, 5 in 1

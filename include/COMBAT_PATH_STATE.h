// COMBAT_PATH_STATE.h: enum COMBAT_PATH_STATE
// Written by FDecomp from 4 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

enum COMBAT_PATH_STATE : int
{
    COMBAT_PATH_STATE_SPENT = 5,      // 1 copy
    COMBAT_PATH_STATE_FAILED = 6,     // 4 copies
    COMBAT_PATH_STATE_SUPPRESSED = 8  // 1 copy
};

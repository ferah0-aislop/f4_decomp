// PROCESS_TYPE.h: enum PROCESS_TYPE
// Written by FDecomp from 77 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

enum PROCESS_TYPE : int
{
    PROCESS_TYPE_NONE = -1,       // 17 copies, 5 cite the PDB
    kInvalidProcess = -1,         // also: 5 copies
    NONE = -1,                    // also: 1 copy
    kNoProcess = -1,              // also: 1 copy
    PROCESS_TYPE_HIGH = 0,        // 24 copies, 9 cite the PDB
    kHighProcess = 0,             // also: 11 copies
    PROCESS_HIGH = 0,             // also: 5 copies
    HIGH = 0,                     // also: 2 copies
    kHigh = 0,                    // also: 2 copies
    kProcessHigh = 0,             // also: 1 copy
    PROCESS_TYPE_MIDDLE_HIGH = 1, // 15 copies, 7 cite the PDB
    kMiddleHighProcess = 1,       // also: 5 copies
    PROCESS_MIDDLE_HIGH = 1,      // also: 1 copy
    kProcessMiddleHigh = 1,       // also: 1 copy
    PROCESS_TYPE_MIDDLE_LOW = 2,  // 15 copies, 7 cite the PDB
    kMiddleLowProcess = 2,        // also: 3 copies
    PROCESS_TYPE_LOW = 3,         // 16 copies, 7 cite the PDB
    kLowProcess = 3,              // also: 4 copies
    kProcessLow = 3,              // also: 1 copy
    PROCESS_TYPE_COUNT = 4,       // 6 copies, 3 cite the PDB
    kProcessValue4 = 4            // also: 1 copy
};
// maybe several enumerations: no name is in two of these groups of copies: 32, 12, 6, 2, 2, 2, 1, 1, ...
// left out: NO_PROCESS: another name of PROCESS_TYPE_NONE, and no source uses it
// left out: PROCESS_LOW: another name of PROCESS_TYPE_LOW, and no source uses it
// left out: PROCESS_MIDDLE_LOW: another name of PROCESS_TYPE_MIDDLE_LOW, and no source uses it
// left out: PROCESS_NONE: 4 in 1, -1 in 1
// left out: PROCESS_TYPE_3: another name of PROCESS_TYPE_LOW, and no source uses it
// left out: PROCESS_TYPE_DUMMY: another name of PROCESS_TYPE_HIGH, and no source uses it
// left out: PT_NONE: another name of PROCESS_TYPE_NONE, and no source uses it
// left out: ProcessHigh: another name of PROCESS_TYPE_HIGH, and no source uses it
// left out: ProcessLow: another name of PROCESS_TYPE_LOW, and no source uses it
// left out: ProcessMiddleHigh: another name of PROCESS_TYPE_MIDDLE_HIGH, and no source uses it
// left out: ProcessMiddleLow: another name of PROCESS_TYPE_MIDDLE_LOW, and no source uses it
// left out: kLow: another name of PROCESS_TYPE_LOW, and no source uses it
// left out: kMiddleHigh: another name of PROCESS_TYPE_MIDDLE_HIGH, and no source uses it
// left out: kMiddleLow: another name of PROCESS_TYPE_MIDDLE_LOW, and no source uses it

// DETECTION_PRIORITY.h: enum DETECTION_PRIORITY
// Written by FDecomp from 48 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

enum DETECTION_PRIORITY : int
{
    DETECTION_PRIORITY_NONE = 0,     // 10 copies, 7 cite the PDB
    DEPRIORITY_NONE = 0,             // also: 1 copy
    DETECTION_PRIORITY_VERY_LOW = 1, // 7 copies, 5 cite the PDB
    DETECTION_PRIORITY_LOW = 2,      // 6 copies, 5 cite the PDB
    DETECTION_PRIORITY_NORMAL = 3,   // 13 copies, 8 cite the PDB
    DETECTION_PRIORITY_3 = 3,        // also: 6 copies, 3 cite the PDB
    kDetectionPriority3 = 3,         // also: 2 copies
    DETECTION_NORMAL = 3,            // also: 1 copy
    DETECTION_PRIORITY_UNKNOWN3 = 3, // also: 1 copy
    kAmbushDetectionPriority = 3,    // also: 1 copy
    kDetectionPriorityHighest = 3,   // also: 1 copy
    DETECTION_PRIORITY_HIGH = 4,     // 6 copies, 5 cite the PDB
    DETECTION_PRIORITY_CRITICAL = 5, // 6 copies, 5 cite the PDB
    kDetectionPriority5 = 5,         // also: 1 copy
    DETECTION_PRIORITY_COUNT = 6     // 5 copies, 5 cite the PDB
};
// maybe several enumerations: no name is in two of these groups of copies: 25, 6, 3, 2, 2, 1, 1, 1, ...
// left out: DEPRIORITY_HIGH: a wrong name of 2
// left out: DEPRIORITY_LOW: a wrong name of 1
// left out: DETECTION_HIGH: a wrong name of 3
// left out: DETECTION_PRIORITY_0: another name of DETECTION_PRIORITY_NONE, and no source uses it
// left out: DETECTION_PRIORITY_1: another name of DETECTION_PRIORITY_VERY_LOW, and no source uses it
// left out: DETECTION_PRIORITY_2: another name of DETECTION_PRIORITY_LOW, and no source uses it
// left out: DETECTION_PRIORITY_COMBAT: a wrong name of 3
// left out: DETECTION_PRIORITY_VERY_HIGH: 5 in 1, 3 in 1

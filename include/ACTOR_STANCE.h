// ACTOR_STANCE.h: enum ACTOR_STANCE
// Written by FDecomp from 26 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

enum ACTOR_STANCE : int
{
    STANCE_NORMAL = 0,            // 6 copies, 6 cite the PDB
    kStance_0 = 0,                // also: 1 copy
    kStance_Normal = 0,           // also: 1 copy
    kStanding = 0,                // also: 1 copy
    STANCE_SNEAKING = 1,          // 7 copies, 6 cite the PDB
    kCrouchedStance = 1,          // also: 1 copy
    kCrouching = 1,               // also: 1 copy
    kStance_1 = 1,                // also: 1 copy
    STANCE_COVER_VERY_LOW = 2,    // 8 copies, 7 cite the PDB
    ACTOR_STANCE_2 = 2,           // also: 3 copies, 1 cites the PDB
    ACTOR_STANCE_COVER_FIRST = 2, // also: 1 copy
    kFirstCoverStance = 2,        // also: 1 copy
    kStance_2 = 2,                // also: 1 copy
    STANCE_COVER_LOW = 3,         // 7 copies, 6 cite the PDB
    ACTOR_STANCE_3 = 3,           // also: 3 copies, 1 cites the PDB
    kStance_3 = 3,                // also: 1 copy
    STANCE_COVER_MID = 4,         // 7 copies, 6 cite the PDB
    ACTOR_STANCE_4 = 4,           // also: 2 copies
    kStance_4 = 4,                // also: 1 copy
    STANCE_COVER_HIGH = 5,        // 8 copies, 7 cite the PDB
    ACTOR_STANCE_5 = 5,           // also: 3 copies, 1 cites the PDB
    ACTOR_STANCE_COVER_LAST = 5,  // also: 1 copy
    kLastCoverStance = 5,         // also: 1 copy
    kStance_5 = 5,                // also: 1 copy
    STANCE_COUNT = 6,             // 5 copies, 5 cite the PDB
    ACTOR_STANCE_6 = 6            // also: 1 copy
};
// maybe several enumerations: no name is in two of these groups of copies: 8, 4, 2, 2, 1, 1, 1, 1, ...
// left out: ACTOR_STANCE_COUNT: 6 in 1, 5 in 1
// left out: ACTOR_STANCE_CROUCH: a wrong name of 4
// left out: ACTOR_STANCE_DEFAULT: another name of STANCE_NORMAL, and no source uses it
// left out: ACTOR_STANCE_NONE: another name of STANCE_NORMAL, and no source uses it
// left out: ACTOR_STANCE_STAND: another name of STANCE_NORMAL, and no source uses it
// left out: STANCE_NONE: another name of STANCE_NORMAL, and no source uses it

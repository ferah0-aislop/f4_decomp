// FIGHT_REACTION.h: enum FIGHT_REACTION
// Written by FDecomp from 22 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

enum FIGHT_REACTION : int
{
    FIGHT_REACTION_DUMMY = 0,        // 1 copy
    kNeutral = 0,                    // also: 1 copy
    FIGHT_REACTION_ENEMY = 1,        // 10 copies, 3 cite the PDB
    kEnemy = 1,                      // also: 1 copy
    kLastHostileReaction = 1,        // also: 1 copy
    FIGHT_REACTION_ALLY = 2,         // 10 copies, 3 cite the PDB
    kAlly = 2,                       // also: 2 copies
    FR_ALLY = 2,                     // also: 1 copy
    FIGHT_REACTION_FRIEND = 3,       // 10 copies, 3 cite the PDB
    FR_FRIEND = 3,                   // also: 1 copy
    kFriend = 3,                     // also: 1 copy
    FIGHT_REACTION_COUNT = 4,        // 6 copies, 1 cites the PDB
    FIGHT_REACTION_UNCACHED = 4,     // also: 1 copy
    FIGHT_REACTION_UNCALCULATED = 4  // also: 1 copy
};
// maybe several enumerations: no name is in two of these groups of copies: 14, 2, 1, 1, 1, 1, 1
// left out: FIGHT_REACTION_NEUTRAL: 0 in 13, 4 in 1
// left out: FIGHT_REACTION_NONE: another name of FIGHT_REACTION_DUMMY, and no source uses it
// left out: FR_ENEMY: another name of FIGHT_REACTION_ENEMY, and no source uses it
// left out: FR_NEUTRAL: another name of FIGHT_REACTION_DUMMY, and no source uses it

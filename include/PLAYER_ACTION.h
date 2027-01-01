// PLAYER_ACTION.h: enum PLAYER_ACTION
// Written by FDecomp from 20 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

enum PLAYER_ACTION : int
{
    PLAYER_ACTION0 = 0,                 // 1 copy
    PLAYER_ACTION_NONE = 0,             // also: 1 copy
    kNoAction = 0,                      // also: 1 copy
    kPlayerAction_Swing = 1,            // 1 copy
    kCast = 2,                          // 1 copy
    PLAYER_ACTION_GRAB = 4,             // 1 copy
    kPlayerAction4 = 4,                 // also: 1 copy
    PLAYER_ACTION_DESTROY_OBJECT = 9,   // 2 copies
    PLAYER_ACTION9 = 9,                 // also: 1 copy
    PLAYER_ACTION_HIT_DESTRUCTIBLE = 9, // also: 1 copy
    PickLock = 10,                      // 1 copy
    PickPocket = 11,                    // 1 copy
    kSelf = 12,                         // 1 copy
    PLAYER_ACTION_ACTOR_COLLISION = 14, // 1 copy, 1 cites the PDB
    PLAYER_ACTION_COUNT = 15,           // 1 copy, 1 cites the PDB
    kNoPlayerAction = 15,               // also: 1 copy
    kUnusedPlayerAction = 16            // 1 copy
};
// maybe several enumerations: no name is in two of these groups of copies: 2, 1, 1, 1, 1, 1, 1, 1, ...
// left out: kPlayerActionNone: another name of PLAYER_ACTION0, and no source uses it

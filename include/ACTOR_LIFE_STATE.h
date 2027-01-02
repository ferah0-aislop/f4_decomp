// ACTOR_LIFE_STATE.h: enum ACTOR_LIFE_STATE
// Written by FDecomp from 29 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

enum ACTOR_LIFE_STATE : int
{
    ACTOR_LIFE_STATE_ALIVE = 0,          // 14 copies, 8 cite the PDB
    ACTOR_ALIVE = 0,                     // also: 1 copy, 1 cites the PDB
    kAlive = 0,                          // also: 4 copies
    ACTOR_LIFE_ALIVE = 0,                // also: 1 copy
    LIFE_ALIVE = 0,                      // also: 1 copy
    ACTOR_LIFE_STATE_DYING = 1,          // 11 copies, 7 cite the PDB
    kDying = 1,                          // also: 2 copies
    ACTOR_LIFE_DYING = 1,                // also: 1 copy
    LIFE_DYING = 1,                      // also: 1 copy
    ACTOR_LIFE_STATE_DEAD = 2,           // 9 copies, 6 cite the PDB
    kDead = 2,                           // also: 2 copies
    ACTOR_LIFE_DEAD = 2,                 // also: 1 copy
    ACTOR_LIFE_STATE_UNCONSCIOUS = 3,    // 7 copies, 5 cite the PDB
    kUnconscious = 3,                    // also: 3 copies
    ACTOR_LIFE_STATE_REANIMATE = 4,      // 5 copies, 4 cite the PDB
    ACTOR_LIFE_STATE_RECYCLE = 5,        // 5 copies, 4 cite the PDB
    kRecycle = 5,                        // also: 2 copies
    ACTOR_LIFE_STATE_RESTRAINED = 6,     // 12 copies, 4 cite the PDB
    ACTOR_LIFE_STATE_ESSENTIAL_DOWN = 7, // 8 copies, 6 cite the PDB
    kEssentialDown = 7,                  // also: 3 copies
    ACTOR_LIFE_ESSENTIAL_DOWN = 7,       // also: 1 copy
    ACTOR_LIFE_STATE_BLEEDOUT = 8,       // 6 copies, 4 cite the PDB
    ACTOR_LIFE_BLEEDOUT = 8              // also: 1 copy
};
// maybe several enumerations: no name is in two of these groups of copies: 21, 4, 1, 1, 1, 1
// left out: ACTOR_LIFE_REANIMATE: another name of ACTOR_LIFE_STATE_REANIMATE, and no source uses it
// left out: ACTOR_LIFE_RECYCLE: another name of ACTOR_LIFE_STATE_RECYCLE, and no source uses it
// left out: ACTOR_LIFE_RESTRAINED: another name of ACTOR_LIFE_STATE_RESTRAINED, and no source uses it
// left out: ACTOR_LIFE_UNCONSCIOUS: another name of ACTOR_LIFE_STATE_UNCONSCIOUS, and no source uses it
// left out: LIFE_BLEEDOUT: a wrong name of 7
// left out: LIFE_STATE_ALIVE: another name of ACTOR_LIFE_STATE_ALIVE, and no source uses it
// left out: kReanimate: another name of ACTOR_LIFE_STATE_REANIMATE, and no source uses it
// left out: kRestrained: another name of ACTOR_LIFE_STATE_RESTRAINED, and no source uses it

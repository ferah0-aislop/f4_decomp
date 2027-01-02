// ACTOR_LOS_LOCATION.h: enum ACTOR_LOS_LOCATION
// Written by FDecomp from 31 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

enum ACTOR_LOS_LOCATION : int
{
    ACTOR_LOS_LOCATION_NONE = 0,  // 5 copies, 2 cite the PDB
    ACTOR_LOS_NONE = 0,           // also: 2 copies
    ACTOR_LOS_LOCATION_EYE = 1,   // 5 copies, 2 cite the PDB
    kLOSEye = 1,                  // also: 1 copy, 1 cites the PDB
    kEyes = 1,                    // also: 2 copies
    kLOS_Eye = 1,                 // also: 1 copy
    ACTOR_LOS_LOCATION_HEAD = 2,  // 6 copies, 2 cite the PDB
    ACTOR_LOS_LOCATION_2 = 2,     // also: 1 copy, 1 cites the PDB
    LOS_DEFAULT = 2,              // also: 1 copy
    kHead = 2,                    // also: 1 copy
    kTargetAim = 2,               // also: 1 copy
    ACTOR_LOS_LOCATION_TORSO = 3, // 4 copies, 2 cite the PDB
    kAimLocation = 3,             // also: 1 copy
    kTorso = 3,                   // also: 1 copy
    ACTOR_LOS_LOCATION_FEET = 4,  // 4 copies, 2 cite the PDB
    LOS_ALTERNATE = 4,            // also: 1 copy
    kLowerBody = 4,               // also: 1 copy
    ACTOR_LOS_LOCATION_COUNT = 5  // 4 copies, 2 cite the PDB
};
// maybe several enumerations: no name is in two of these groups of copies: 9, 4, 2, 2, 2, 1, 1, 1, ...
// left out: ACTOR_LOS_LOCATION_0: another name of ACTOR_LOS_LOCATION_NONE, and no source uses it
// left out: Eyes: another name of ACTOR_LOS_LOCATION_EYE, and no source uses it
// left out: Feet: another name of ACTOR_LOS_LOCATION_FEET, and no source uses it
// left out: Head: a wrong name of 3
// left out: LOS_LOCATION_EYE: a wrong name of 0
// left out: LOS_LOCATION_FEET: a wrong name of 3
// left out: LOS_LOCATION_HEAD: 1 in 2, 2 in 1
// left out: LOS_LOCATION_TORSO: 2 in 2, 1 in 1
// left out: LOS_LOC_DUMMY: another name of ACTOR_LOS_LOCATION_NONE, and no source uses it
// left out: NoLOS: another name of ACTOR_LOS_LOCATION_NONE, and no source uses it
// left out: Torso: a wrong name of 2
// left out: kDefault: another name of ACTOR_LOS_LOCATION_NONE, and no source uses it
// left out: kOrigin: another name of ACTOR_LOS_LOCATION_NONE, and no source uses it

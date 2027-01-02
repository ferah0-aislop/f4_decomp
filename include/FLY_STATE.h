// FLY_STATE.h: enum FLY_STATE
// Written by FDecomp from 34 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

enum FLY_STATE : int
{
    FLY_STATE_NONE = 0,     // 16 copies, 6 cite the PDB
    kNotFlying = 0,         // also: 3 copies
    FLY_STATE_0 = 0,        // also: 2 copies
    Grounded = 0,           // also: 1 copy
    kFly_None = 0,          // also: 1 copy
    kGrounded = 0,          // also: 1 copy
    FLY_STATE_TAKEOFF = 1,  // 10 copies, 4 cite the PDB
    kTakingOff = 1,         // also: 1 copy
    FLY_STATE_CRUISING = 2, // 12 copies, 4 cite the PDB
    kCruising = 2,          // also: 3 copies
    kFlyCruising = 2,       // also: 1 copy
    kFly_Cruising = 2,      // also: 1 copy
    FLY_STATE_HOVERING = 3, // 8 copies, 3 cite the PDB
    kFlyStateHovering = 3,  // also: 1 copy
    FLY_STATE_LANDING = 4,  // 7 copies, 3 cite the PDB
    Landing = 4,            // also: 1 copy
    FLY_STATE_PERCHING = 5, // 10 copies, 5 cite the PDB
    kPerched = 5,           // also: 2 copies
    FLY_STATE_PERCHED = 5,  // also: 1 copy
    kFly_Perching = 5,      // also: 1 copy
    kPerching = 5,          // also: 1 copy
    FLY_STATE_ACTION = 6    // 4 copies, 3 cite the PDB
};
// the type isn't sure: none in 31, unsigned int in 2, int in 1
// maybe several enumerations: no name is in two of these groups of copies: 19, 6, 1, 1, 1, 1, 1, 1
// left out: FLY_STATE_1: another name of FLY_STATE_TAKEOFF, and no source uses it
// left out: FLY_STATE_3: another name of FLY_STATE_HOVERING, and no source uses it
// left out: FLY_STATE_4: another name of FLY_STATE_LANDING, and no source uses it
// left out: kFlyStateNone: another name of FLY_STATE_NONE, and no source uses it
// left out: kHovering: 3 in 2, 2 in 1
// left out: kLanded: a wrong name of 5

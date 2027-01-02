// PTYPE.h: enum PTYPE
// Written by FDecomp from 41 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

enum PTYPE : int
{
    PTYPE_NONE = -1,                     // 3 copies, 3 cite the PDB
    PTYPE_EXPLORE = 0,                   // 2 copies, 2 cite the PDB
    PTYPE_FOLLOW = 1,                    // 5 copies, 3 cite the PDB
    PTYPE_ESCORT = 2,                    // 2 copies, 2 cite the PDB
    PTYPE_EAT = 3,                       // 2 copies, 2 cite the PDB
    PTYPE_SLEEP = 4,                     // 2 copies, 2 cite the PDB
    PTYPE_WANDER = 5,                    // 2 copies, 2 cite the PDB
    PTYPE_TRAVEL = 6,                    // 2 copies, 2 cite the PDB
    PTYPE_ACCOMPANY = 7,                 // 2 copies, 2 cite the PDB
    PTYPE_USEITEMAT = 8,                 // 1 copy, 1 cites the PDB
    PTYPE_AMBUSH = 9,                    // 1 copy, 1 cites the PDB
    PTYPE_FLEE_NON_COMBAT = 10,          // 1 copy, 1 cites the PDB
    PTYPE_CAST_MAGIC = 11,               // 1 copy, 1 cites the PDB
    PTYPE_SANDBOX = 12,                  // 1 copy, 1 cites the PDB
    PTYPE_PATROL = 13,                   // 1 copy, 1 cites the PDB
    PTYPE_GUARD = 14,                    // 3 copies, 2 cite the PDB
    PTYPE_GUARD_WARN = 0xe,              // also: 1 copy
    kGuard = 14,                         // also: 1 copy
    PTYPE_DIALOGUE = 15,                 // 1 copy, 1 cites the PDB
    PTYPE_USEWEAPON = 0x10,              // 1 copy, 1 cites the PDB
    PTYPE_USE_WEAPON = 0x10,             // also: 1 copy
    PTYPE_FIND = 0x11,                   // 1 copy, 1 cites the PDB
    PTYPE_CUSTOM = 0x12,                 // 1 copy, 1 cites the PDB
    kCustomPackage = 0x12,               // also: 1 copy
    kProcedureTree = 18,                 // also: 1 copy
    PTYPE_TEMPLATE = 0x13,               // 1 copy, 1 cites the PDB
    PTYPE_ACTIVATE = 0x14,               // 1 copy, 1 cites the PDB
    PTYPE_ALARM = 0x15,                  // 3 copies, 3 cite the PDB
    PTYPE_FLEE = 22,                     // 2 copies, 2 cite the PDB
    kFlee = 22,                          // also: 2 copies
    PTYPE_TRESPASS = 0x17,               // 1 copy, 1 cites the PDB
    PTYPE_SPECTATOR = 0x18,              // 2 copies, 2 cite the PDB
    PTYPE_GREET = 0x19,                  // 1 copy, 1 cites the PDB
    PTYPE_GET_UP = 0x1a,                 // 1 copy, 1 cites the PDB
    PTYPE_DO_NOTHING = 0x1b,             // 1 copy, 1 cites the PDB
    PTYPE_IN_GAME_DIALOGUE = 0x1c,       // 1 copy, 1 cites the PDB
    PTYPE_SURFACE = 0x1d,                // 1 copy, 1 cites the PDB
    PTYPE_SEARCH_FOR_ATTACKER = 0x1e,    // 1 copy, 1 cites the PDB
    PTYPE_AVOID_REFERENCE = 0x1f,        // 1 copy, 1 cites the PDB
    kAvoid = 0x1f,                       // also: 1 copy
    PTYPE_BUMP_REACTION = 0x20,          // 3 copies, 2 cite the PDB
    PTYPE_GRENDADE_MINE_REACTION = 0x21, // 1 copy, 1 cites the PDB
    PTYPE_STEAL_WARNING = 0x22,          // 1 copy, 1 cites the PDB
    PTYPE_PICKPOCKET_WARNING = 0x23,     // 2 copies, 2 cite the PDB
    PTYPE_MOVEMENT_BLOCKED = 0x24,       // 2 copies, 1 cites the PDB
    PTYPE_VAMPIRE_FEED = 0x25,           // 2 copies, 1 cites the PDB
    PTYPE_CANNIBAL = 0x26,               // 2 copies, 1 cites the PDB
    PTYPE_LAND = 0x27,                   // 2 copies, 1 cites the PDB
    kFlyLand = 0x27,                     // also: 1 copy
    PTYPE_UNUSED01 = 0x28,               // 1 copy, 1 cites the PDB
    PTYPE_MOUNT_ACTOR = 0x29,            // 1 copy, 1 cites the PDB
    kMount = 0x29,                       // also: 1 copy
    PTYPE_DISMOUNT_ACTOR = 0x2a,         // 1 copy, 1 cites the PDB
    PTYPE_DISMOUNT = 0x2a,               // also: 1 copy
    PTYPE_CLEAR_MOUNT_POSITION = 0x2b,   // 1 copy, 1 cites the PDB
    PTYPE_CLEAR_POWER_ARMOR_EXIT = 0x2c, // 1 copy, 1 cites the PDB
    PTYPE_COUNT = 0x2d                   // 2 copies, 2 cite the PDB
};
// the type isn't sure: none in 38, int in 2, unsigned char in 1
// maybe several enumerations: no name is in two of these groups of copies: 18, 2, 2, 1, 1, 1, 1, 1, ...
// left out: PTYPE_COMMAND: a wrong name of 24
// left out: PTYPE_DUMMY: another name of PTYPE_EXPLORE, and no source uses it
// left out: PTYPE_KEEP_AN_EYE_ON: a wrong name of 18
// left out: PTYPE_SIT: a wrong name of 6
// left out: kActivate: a wrong name of 0
// left out: kEat: 5 in 1, 3 in 1
// left out: kEscortFollower: a wrong name of 18
// left out: kFollow: PROCEDURE has it
// left out: kSleep: a wrong name of 6
// left out: kTravel: a wrong name of 3
// left out: kWander: a wrong name of 4

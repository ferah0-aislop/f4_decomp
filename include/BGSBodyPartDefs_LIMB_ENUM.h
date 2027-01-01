// BGSBodyPartDefs_LIMB_ENUM.h: enum BGSBodyPartDefs::LIMB_ENUM
// Written by FDecomp from 77 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace BGSBodyPartDefs {
enum LIMB_ENUM : int
{
    kNone = -1,                     // 5 copies
    NoLimb = -1,                    // also: 2 copies
    kLimb_Invalid = -1,             // also: 1 copy
    kTorso = 0,                     // 4 copies
    Torso = 0,                      // also: 2 copies
    kLimb_Torso = 0,                // also: 2 copies
    Limb0 = 0,                      // also: 1 copy
    LIMB_HEAD_1 = 1,                // 6 copies, 1 cites the PDB
    Head = 1,                       // also: 2 copies
    kHead = 1,                      // also: 2 copies
    LIMB_ENUM_HEAD = 1,             // also: 1 copy
    kFirstLimb = 1,                 // also: 1 copy
    LIMB_EYE_1 = 2,                 // 3 copies
    LIMB_EYE1 = 3,                  // 1 copy, 1 cites the PDB
    LIMB_FLY_GRAB = 4,              // 3 copies
    LIMB_HEAD_2 = 5,                // 4 copies, 1 cites the PDB
    LIMB_LEFT_ARM_1 = 6,            // 3 copies
    LIMB_LEFT_ARM_2 = 7,            // 3 copies
    LIMB_RIGHT_ARM_1 = 8,           // 3 copies
    LIMB_RIGHT_ARM_2 = 9,           // 3 copies
    LIMB_LEFTLEG1 = 10,             // 1 copy, 1 cites the PDB
    LIMB_LEFT_LEG_2 = 11,           // 3 copies
    LIMB_LEFT_LEG_3 = 12,           // 3 copies
    LIMB_RIGHTLEG1 = 13,            // 1 copy, 1 cites the PDB
    LIMB_RIGHT_LEG_2 = 14,          // 3 copies
    LIMB_RIGHT_LEG_3 = 15,          // 3 copies
    LIMB_BRAIN = 0x10,              // 3 copies
    LIMB_ROOT = 0x12,               // 4 copies
    LIMB_18 = 0x12,                 // also: 1 copy
    LIMB_COM = 0x13,                // 3 copies
    LIMB_19 = 19,                   // also: 1 copy
    LIMB_PELVIS = 0x14,             // 3 copies
    LIMB_CAMERA = 0x15,             // 3 copies
    LIMB_OFFSET_ROOT = 0x16,        // 3 copies
    LIMB_LEFT_FOOT = 0x17,          // 3 copies
    LeftFoot = 23,                  // also: 1 copy
    LIMB_RIGHT_FOOT = 0x18,         // 3 copies
    RightFoot = 24,                 // also: 1 copy
    LIMB_FACE_TARGET_SOURCE = 0x19, // 4 copies
    LIMB_COUNT = 0x1a,              // 3 copies
    LimbCount = 26,                 // also: 2 copies
    kCount = 26,                    // also: 1 copy
    kLimb_Count = 26                // also: 1 copy
};
// maybe several enumerations: no name is in two of these groups of copies: 45, 7, 4, 2, 2, 1, 1, 1, ...
// left out: LIMB_BEGIN: another name of kTorso, and no source uses it
// left out: LIMB_DUMMY: another name of kTorso, and no source uses it
// left out: LIMB_HEAD: 4 in 1, 1 in 1
// left out: LIMB_HEAD1: 1 in 3, 2 in 1
// left out: LIMB_LEFT_LEG_1: another name of LIMB_LEFTLEG1, and no source uses it
// left out: LIMB_LOOKAT_1: another name of LIMB_EYE1, and no source uses it
// left out: LIMB_NONE: -1 in 29, 0 in 4
// left out: LIMB_RIGHT_LEG_1: another name of LIMB_RIGHTLEG1, and no source uses it
// left out: LIMB_TORSO: 0 in 15, 1 in 1
// left out: LIMB_WEAPON: 17 in 3, 19 in 1
// left out: kLimbNone: -1 in 1, 0 in 1
}

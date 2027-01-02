// ATTACK_STATE_ENUM.h: enum ATTACK_STATE_ENUM
// Written by FDecomp from 47 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

enum ATTACK_STATE_ENUM : int
{
    ATTACK_STATE_NONE = 0,                // 17 copies, 3 cite the PDB
    kNoAttack = 0,                        // also: 1 copy
    ATTACK_STATE_DRAW = 1,                // 8 copies, 2 cite the PDB
    kAttackState_Draw = 1,                // also: 1 copy
    kDraw = 1,                            // also: 1 copy
    ATTACK_STATE_SWING = 2,               // 8 copies, 1 cites the PDB
    ATTACK_STATE_2 = 2,                   // also: 11 copies
    kAttackState_Swing = 2,               // also: 1 copy
    ATTACK_STATE_HIT = 3,                 // 7 copies, 1 cites the PDB
    kHit = 3,                             // also: 1 copy
    ATTACK_STATE_NEXT_ATTACK = 4,         // 7 copies, 1 cites the PDB
    kState4 = 4,                          // also: 1 copy
    ATTACK_STATE_FOLLOW_THROUGH = 5,      // 8 copies, 1 cites the PDB
    ATTACK_STATE_BASH = 6,                // 7 copies, 1 cites the PDB
    kBash = 6,                            // also: 2 copies
    kAttackState_Bash = 6,                // also: 1 copy
    ATTACK_STATE_BOW_DRAW = 8,            // 9 copies, 2 cite the PDB
    kAttackState8 = 8,                    // also: 1 copy
    kAttackState_BowDraw = 8,             // also: 1 copy
    kFirstGunAttack = 8,                  // also: 1 copy
    kFirstRangedAttack = 8,               // also: 1 copy
    ATTACK_STATE_BOW_ATTACHED = 9,        // 7 copies, 1 cites the PDB
    ATTACK_STATE_BOW_DRAWN = 10,          // 7 copies, 2 cite the PDB
    ATTACK_STATE_BOW_RELEASING = 0xB,     // 2 copies, 2 cite the PDB
    kAttackState_BowReleasing = 11,       // also: 1 copy
    ATTACK_STATE_BOW_RELEASED = 0xC,      // 1 copy, 1 cites the PDB
    kAttackState12 = 12,                  // also: 1 copy
    ATTACK_STATE_BOW_NEXT_ATTACK = 0xD,   // 1 copy, 1 cites the PDB
    kAttackState13 = 13,                  // also: 1 copy
    ATTACK_STATE_BOW_FOLLOW_THROUGH = 14, // 8 copies, 1 cites the PDB
    ATTACK_STATE_FIRE = 15,               // 5 copies, 2 cite the PDB
    ATTACK_STATE_15 = 15,                 // also: 2 copies
    kRangedAttackEnter = 15,              // also: 2 copies
    kAttackState15 = 15,                  // also: 1 copy
    kAttackState_Fire = 15,               // also: 1 copy
    ATTACK_STATE_FIRING = 16,             // 3 copies, 1 cites the PDB
    kAttackState16 = 16,                  // also: 1 copy
    kRangedAttackLoop = 16,               // also: 1 copy
    ATTACK_STATE_FIRED = 0x11,            // 3 copies, 2 cite the PDB
    kAttackState17 = 17,                  // also: 1 copy
    kLastRangedAttack = 17,               // also: 1 copy
    ATTACK_STATE_COUNT = 0x12             // 1 copy, 1 cites the PDB
};
// the type isn't sure: none in 42, unsigned int in 4, int in 1
// maybe several enumerations: no name is in two of these groups of copies: 20, 11, 2, 2, 1, 1, 1, 1, ...
// left out: ATTACK_STATE_0: another name of ATTACK_STATE_NONE, and no source uses it
// left out: AttackStateNone: another name of ATTACK_STATE_NONE, and no source uses it
// left out: kAttackState10: another name of ATTACK_STATE_BOW_DRAWN, and no source uses it
// left out: kAttackState11: another name of ATTACK_STATE_BOW_RELEASING, and no source uses it
// left out: kAttackState9: another name of ATTACK_STATE_BOW_ATTACHED, and no source uses it
// left out: kAttackStateNone: another name of ATTACK_STATE_NONE, and no source uses it
// left out: kAttackState_BowAttached: another name of ATTACK_STATE_BOW_ATTACHED, and no source uses it
// left out: kAttackState_BowDrawn: another name of ATTACK_STATE_BOW_DRAWN, and no source uses it
// left out: kAttackState_BowReleased: another name of ATTACK_STATE_BOW_RELEASED, and no source uses it
// left out: kAttackState_FollowThrough: another name of ATTACK_STATE_FOLLOW_THROUGH, and no source uses it
// left out: kAttackState_Hit: another name of ATTACK_STATE_HIT, and no source uses it
// left out: kAttackState_NextAttack: another name of ATTACK_STATE_NEXT_ATTACK, and no source uses it
// left out: kAttackState_None: another name of ATTACK_STATE_NONE, and no source uses it
// left out: kLastGunAttack: a wrong name of 12
// left out: kNone: ErrorCode has it

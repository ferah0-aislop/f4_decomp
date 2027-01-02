// DEFAULT_OBJECT.h: enum DEFAULT_OBJECT
// Written by FDecomp from 65 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

enum DEFAULT_OBJECT : int
{
    DEFAULT_OBJECT_NONE = 0,                       // 2 copies
    DO_ACTION_LEFTATTACK = 0x21,                   // 1 copy, 1 cites the PDB
    DEFAULT_OBJECT_ATTACK = 0x21,                  // also: 1 copy
    LeftAttack = 33,                               // also: 1 copy
    kActionLeftAttack = 0x21,                      // also: 1 copy
    DO_ACTION_LEFTRELEASE = 0x23,                  // 1 copy, 1 cites the PDB
    kLeftReleaseAction = 0x23,                     // also: 1 copy
    RightAttack = 37,                              // 1 copy
    kActionRightAttack = 0x25,                     // also: 1 copy
    ReleaseRight = 39,                             // 1 copy
    kActionRightRelease = 0x27,                    // also: 1 copy
    InterruptRight = 40,                           // 1 copy
    DualAttack = 41,                               // 1 copy
    DO_ACTION_ACTIVATE = 0x2b,                     // 2 copies, 2 cite the PDB
    Activate = 43,                                 // also: 1 copy
    DO_ACTION_JUMP = 0x2c,                         // 1 copy, 1 cites the PDB
    DEFAULT_OBJECT_SNEAK = 0x30,                   // 1 copy
    kActionSneak = 0x30,                           // also: 1 copy
    DEFAULT_OBJECT_35 = 0x35,                      // 1 copy
    kDefaultEatIdle = 0x35,                        // also: 1 copy
    DO_ACTION_SPRINT_START = 0x36,                 // 1 copy, 1 cites the PDB
    kSprintStart = 0x36,                           // also: 1 copy
    DO_ACTION_SPRINT_STOP = 0x37,                  // 1 copy, 1 cites the PDB
    StopSprint = 55,                               // also: 1 copy
    kSprintStop = 0x37,                            // also: 1 copy
    kActionSheathe = 0x39,                         // 1 copy
    LeftPowerAttack = 58,                          // 1 copy
    kActionLeftPowerAttack = 0x3a,                 // also: 1 copy
    RightPowerAttack = 59,                         // 1 copy
    kActionRightPowerAttack = 0x3b,                // also: 1 copy
    DualPowerAttack = 60,                          // 1 copy
    kActionDualPowerAttack = 0x3c,                 // also: 1 copy
    RightSyncAttack = 62,                          // 1 copy
    DO_ACTION_STAGGER_START = 0x3f,                // 2 copies, 1 cites the PDB
    kActionBlockAnticipate = 0x41,                 // 1 copy
    DEFAULT_OBJECT_ACTION_IDLE_STOP = 70,          // 1 copy
    DO_ACTION_LARGE_MOVEMENT_DELTA = 0x4c,         // 1 copy, 1 cites the PDB
    DEFAULT_OBJECT_ACTION_FLY_START = 0x4d,        // 1 copy
    kActionStartFlight = 0x4d,                     // also: 1 copy
    DEFAULT_OBJECT_ACTION_HOVER = 0x4f,            // 1 copy
    kActionStartHover = 0x4f,                      // also: 1 copy
    DEFAULT_OBJECT_ACTION_HOVER_START = 0x50,      // 1 copy
    kActionStopHover = 0x50,                       // also: 1 copy
    DEFAULT_OBJECT_BUMP_IDLE = 0x51,               // 1 copy
    DO_ACTION_SUMMONED_START = 0x52,               // 1 copy, 1 cites the PDB
    kDefaultListenIdle = 0x54,                     // 1 copy
    kDialogueIdle = 0x59,                          // 1 copy
    DEFAULT_OBJECT_ACTION_MOVE_START = 94,         // 1 copy
    MovementStart = 0x5e,                          // also: 1 copy
    MovementStop = 0x5f,                           // 1 copy
    DO_ACTION_TURN_RIGHT = 0x60,                   // 2 copies, 2 cite the PDB
    DEFAULT_OBJECT_ACTION_TURN_RIGHT = 96,         // also: 1 copy
    DO_ACTION_TURN_LEFT = 0x61,                    // 2 copies, 2 cite the PDB
    DEFAULT_OBJECT_ACTION_TURN_LEFT = 97,          // also: 1 copy
    DO_ACTION_TURN_STOP = 0x62,                    // 2 copies, 2 cite the PDB
    DO_ACTION_MOVE_FORWARD = 0x63,                 // 1 copy, 1 cites the PDB
    DO_ACTION_MOVE_BACKWARD = 0x64,                // 1 copy, 1 cites the PDB
    DO_ACTION_MOVE_LEFT = 0x65,                    // 1 copy, 1 cites the PDB
    DO_ACTION_MOVE_RIGHT = 0x66,                   // 1 copy, 1 cites the PDB
    DEFAULT_OBJECT_ACTION_IDLE_STOP_INSTANT = 105, // 1 copy
    kDefaultObject_ActionReload = 0x6c,            // 1 copy, 1 cites the PDB
    Reload = 108,                                  // also: 1 copy
    ReloadAction = 108,                            // also: 1 copy
    kActionReload = 0x6c,                          // also: 1 copy
    kActionGunDown = 0x6f,                         // 1 copy
    Melee = 112,                                   // 1 copy
    DO_ACTION_FIRESINGLE = 0x71,                   // 1 copy, 1 cites the PDB
    FireSingle = 113,                              // also: 1 copy
    kActionFireSingle = 0x71,                      // also: 1 copy
    FireCharge = 114,                              // 1 copy
    kActionFireCharge = 0x72,                      // also: 1 copy
    DO_ACTION_FIRECHARGEHOLD = 0x73,               // 1 copy, 1 cites the PDB
    FireChargeHold = 115,                          // also: 1 copy
    FireAuto = 116,                                // 1 copy
    kActionFireAuto = 0x74,                        // also: 1 copy
    FireEmpty = 117,                               // 1 copy
    DO_ACTION_THROW = 0x76,                        // 1 copy, 1 cites the PDB
    kActionExitCover = 0x78,                       // 1 copy
    kActionPipboyOpen = 0x7d,                      // 1 copy
    DEFAULT_OBJECT_PIPBOY_STATS = 0x7e,            // 1 copy
    DEFAULT_OBJECT_PIPBOY_INVENTORY = 0x7f,        // 1 copy
    DEFAULT_OBJECT_PIPBOY_DATA = 0x80,             // 1 copy
    DEFAULT_OBJECT_PIPBOY_MAP = 0x81,              // 1 copy
    DO_ACTION_PIPBOY_TAB = 0x82,                   // 1 copy, 1 cites the PDB
    DO_ACTION_PIPBOY_TAB_PREVIOUS = 0x83,          // 1 copy, 1 cites the PDB
    DO_ACTION_PIPBOY_SELECT = 0x84,                // 1 copy, 1 cites the PDB
    kRadioModeOff = 0x85,                          // 1 copy
    kRadioModeOn = 0x86,                           // 1 copy
    DO_ACTION_INTERACTION_EXIT_QUICK = 0x8d,       // 1 copy, 1 cites the PDB
    DO_ACTION_AOE_ATTACK = 0x97,                   // 1 copy, 1 cites the PDB
    DO_ACTION_LIMB_CRITICAL = 0x97,                // also: 1 copy, 1 cites the PDB
    kTutorialKbd = 0x117,                          // 1 copy
    kTutorialPad = 0x118,                          // 1 copy
    BeginLoopingActivate = 374,                    // 1 copy
    EndLoopingActivate = 375,                      // 1 copy
    kTotalDefaultObjects = 0x18a,                  // 4 copies
    DO_COUNT = 0x18a,                              // also: 2 copies
    NoDefaultObject = 394,                         // also: 1 copy
    kDefaultObjectCount = 0x18a                    // also: 1 copy
};
// maybe several enumerations: no name is in two of these groups of copies: 4, 2, 2, 2, 2, 2, 2, 1, ...
// left out: DEFAULT_OBJECT_0: another name of DEFAULT_OBJECT_NONE, and no source uses it
// left out: DEFAULT_OBJECT_ACTION_USE_POTION: a wrong name of 43
// left out: DEFAULT_OBJECT_COUNT: 394 in 1, 2147483647 in 1
// left out: DEFAULT_OBJECT_IDLE_USE_ITEM: a wrong name of 43
// left out: kDefaultObjectNone: another name of DEFAULT_OBJECT_NONE, and no source uses it
// left out: kHealTeammateIdle: a wrong name of 43

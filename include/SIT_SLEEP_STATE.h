// SIT_SLEEP_STATE.h: enum SIT_SLEEP_STATE
// Written by FDecomp from 78 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

enum SIT_SLEEP_STATE : int
{
    SIT_SLEEP_NORMAL = 0,                       // 13 copies, 10 cite the PDB
    SIT_SLEEP_STATE_NORMAL = 0,                 // also: 21 copies, 2 cite the PDB
    kNormal = 0,                                // also: 8 copies
    kNotSittingOrSleeping = 0,                  // also: 5 copies
    SIT_SLEEP_NONE = 0,                         // also: 2 copies
    NORMAL = 0,                                 // also: 1 copy
    NOT_SITTING_OR_SLEEPING = 0,                // also: 1 copy
    NotSitting = 0,                             // also: 1 copy
    SIT_SLEEP_STATE_0 = 0,                      // also: 1 copy
    SitSleepNormal = 0,                         // also: 1 copy
    Standing = 0,                               // also: 1 copy
    kNotSitting = 0,                            // also: 1 copy
    SIT_SLEEP_WANT_TO_SIT = 1,                  // 8 copies, 7 cite the PDB
    SIT_SLEEP_STATE_WANT_TO_SIT = 1,            // also: 4 copies, 1 cites the PDB
    kWantToSit = 1,                             // also: 2 copies
    SIT_SLEEP_STATE_1 = 1,                      // also: 1 copy
    SIT_SLEEP_WAITING_FOR_SIT_ANIM = 2,         // 8 copies, 7 cite the PDB
    SIT_SLEEP_STATE_WAITING_FOR_SIT_ANIM = 2,   // also: 3 copies
    SIT_SLEEP_STATE_2 = 2,                      // also: 1 copy
    kSitSleep_WaitingForSitAnim = 2,            // also: 1 copy
    kWaitingForSitAnimation = 2,                // also: 1 copy
    kWaitingToSit = 2,                          // also: 1 copy
    SIT_SLEEP_IS_SITTING = 3,                   // 10 copies, 9 cite the PDB
    SIT_SLEEP_STATE_IS_SITTING = 3,             // also: 13 copies, 3 cite the PDB
    kSitSleep_IsSitting = 3,                    // also: 2 copies, 1 cites the PDB
    kSitting = 3,                               // also: 7 copies
    SIT_SLEEP_SITTING = 3,                      // also: 2 copies
    SS_SITTING = 3,                             // also: 2 copies
    IS_SITTING = 3,                             // also: 1 copy
    SITTING = 3,                                // also: 1 copy
    SIT_SLEEP_STATE_3 = 3,                      // also: 1 copy
    Sitting = 3,                                // also: 1 copy
    SIT_SLEEP_WANT_TO_STAND = 4,                // 8 copies, 7 cite the PDB
    SIT_SLEEP_STATE_WANT_TO_STAND = 4,          // also: 2 copies
    SIT_SLEEP_STATE_4 = 4,                      // also: 1 copy
    SitExit = 4,                                // also: 1 copy
    kWantToStand = 4,                           // also: 1 copy
    SIT_SLEEP_WANT_TO_SLEEP = 5,                // 8 copies, 7 cite the PDB
    SIT_SLEEP_STATE_WANT_TO_SLEEP = 5,          // also: 3 copies, 1 cites the PDB
    SIT_SLEEP_STATE_5 = 5,                      // also: 1 copy
    kWantToSleep = 5,                           // also: 1 copy
    SIT_SLEEP_WAITING_FOR_SLEEP_ANIM = 6,       // 8 copies, 7 cite the PDB
    SIT_SLEEP_STATE_WAITING_FOR_SLEEP_ANIM = 6, // also: 2 copies
    SIT_SLEEP_STATE_6 = 6,                      // also: 1 copy
    kSitSleep_WaitingForSleepAnim = 6,          // also: 1 copy
    kWaitingForSleepAnimation = 6,              // also: 1 copy
    SIT_SLEEP_IS_SLEEPING = 7,                  // 10 copies, 9 cite the PDB
    SIT_SLEEP_STATE_IS_SLEEPING = 7,            // also: 12 copies, 2 cite the PDB
    kSleeping = 7,                              // also: 6 copies
    SS_SLEEPING = 7,                            // also: 2 copies
    IS_SLEEPING = 7,                            // also: 1 copy
    SIT_SLEEP_STATE_7 = 7,                      // also: 1 copy
    SIT_SLEEP_STATE_SLEEPING = 7,               // also: 1 copy
    SLEEPING = 7,                               // also: 1 copy
    kSitSleep_IsSleeping = 7,                   // also: 1 copy
    SIT_SLEEP_WANT_TO_WAKE = 8,                 // 8 copies, 7 cite the PDB
    SIT_SLEEP_STATE_WANT_TO_WAKE = 8,           // also: 3 copies
    SIT_SLEEP_STATE_8 = 8,                      // also: 1 copy
    SleepExit = 8,                              // also: 1 copy
    kWantToWake = 8,                            // also: 1 copy
    SIT_SLEEP_COUNT = 9,                        // 12 copies, 8 cite the PDB
    SIT_SLEEP_STATE_COUNT = 9,                  // also: 1 copy
    kClearState = 9,                            // also: 1 copy
    kExitFurniture = 9,                         // also: 1 copy
    kPreserveSitSleepState = 9                  // also: 1 copy
};
// the type isn't sure: none in 77, unsigned int in 1
// maybe several enumerations: no name is in two of these groups of copies: 22, 16, 14, 5, 2, 2, 1, 1, ...
// left out: SIT_SLEEP_RIDING_MOUNT: another name of SIT_SLEEP_IS_SITTING, and no source uses it
// left out: SIT_SLEEP_STATE_NONE: another name of SIT_SLEEP_NORMAL, and no source uses it
// left out: SIT_SLEEP_STATE_SIT: a wrong name of 1
// left out: SIT_SLEEP_STATE_SLEEP: a wrong name of 9
// left out: SIT_SLEEP_WAITING_FOR_GETUP: a wrong name of 7
// left out: kWaitingToSleep: another name of SIT_SLEEP_WAITING_FOR_SLEEP_ANIM, and no source uses it

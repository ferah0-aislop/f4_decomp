// hkJobType.h: enum hkJobType
// Written by FDecomp from 25 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

enum hkJobType : int
{
    HK_JOB_TYPE_DYNAMICS = 0,                     // 8 copies
    HK_JOB_TYPE_COLLIDE = 1,                      // 8 copies
    HK_JOB_TYPE_COLLISION_QUERY = 2,              // 8 copies
    HK_JOB_TYPE_RAYCAST_QUERY = 3,                // 8 copies
    HK_JOB_TYPE_ANIMATION_SAMPLE_AND_COMBINE = 4, // 8 copies
    HK_JOB_TYPE_ANIMATION_SAMPLE_AND_BLEND = 5,   // 8 copies
    HK_JOB_TYPE_ANIMATION_MAPPING = 6,            // 8 copies
    HK_JOB_TYPE_BEHAVIOR = 7,                     // 9 copies
    HK_JOB_TYPE_CLOTH = 8,                        // 8 copies
    kClothJob = 8,                                // also: 1 copy
    HK_JOB_TYPE_DESTRUCTION = 9,                  // 7 copies
    HK_JOB_TYPE_UNIT_TEST = 10,                   // 7 copies
    HK_JOB_TYPE_CHARACTER_PROXY = 11,             // 7 copies
    HK_JOB_TYPE_VEHICLE = 12,                     // 7 copies
    HK_JOB_TYPE_COLLIDE_STATIC_COMPOUND = 13,     // 7 copies
    HK_JOB_TYPE_HAVOK_MAX = 14,                   // 7 copies
    HK_JOB_TYPE_MAX = 15                          // 7 copies
};
// maybe several enumerations: no name is in two of these groups of copies: 11, 1, 1
// left out: HK_JOBTYPE_DUMMY: another name of HK_JOB_TYPE_DYNAMICS, and no source uses it
// left out: HK_JOB_TYPE_USER_0: another name of HK_JOB_TYPE_HAVOK_MAX, and no source uses it

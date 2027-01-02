// BSCRC32_ForceCaseMode.h: enum BSCRC32::ForceCaseMode
// Written by FDecomp from 51 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace BSCRC32 {
enum ForceCaseMode : int
{
    kForceCaseNone = 0,   // 12 copies
    kPreserveCase = 0,    // also: 7 copies
    FORCE_CASE_NONE = 0,  // also: 6 copies
    FCM_NONE = 0,         // also: 4 copies
    PreserveCase = 0,     // also: 4 copies
    FORCE_NONE = 0,       // also: 3 copies
    kNone = 0,            // also: 2 copies
    kForceCase_None = 0,  // also: 1 copy
    kForceNoCase = 0,     // also: 1 copy
    kNoForceCase = 0,     // also: 1 copy
    kForceCaseLower = 1,  // 1 copy
    ForceCase = 1,        // also: 1 copy
    ForceLowerCase = 1,   // also: 1 copy
    kLower = 1,           // also: 1 copy
    kForceCaseUpper = 2,  // 1 copy
    FORCE_CASE_UPPER = 2  // also: 1 copy
};
// maybe several enumerations: no name is in two of these groups of copies: 12, 7, 7, 4, 4, 3, 3, 2, ...
// left out: FCM_LOWER: 2 in 1, 1 in 1
// left out: FCM_UPPER: a wrong name of 1
// left out: FORCE_CASE_LOWER: 1 in 1, 2 in 1
// left out: kForceLower: 1 in 2, 2 in 1
// left out: kForceLowerCase: a wrong name of 2
// left out: kForceUpper: a wrong name of 1
// left out: kForceUpperCase: a wrong name of 1
// left out: kNoForce: another name of kForceCaseNone, and no source uses it
}

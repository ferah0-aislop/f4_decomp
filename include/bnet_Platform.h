// bnet_Platform.h: enum bnet::Platform
// Written by FDecomp from 46 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace bnet {
enum Platform : int
{
    Android = 0,         // 2 copies
    XboxOne = 1,         // 2 copies
    PlayStation4 = 2,    // 2 copies
    Windows = 3,         // 2 copies
    IOS = 4,             // 2 copies
    Linux = 5,           // 2 copies
    BNet = 6,            // 2 copies
    NintendoNetwork = 7, // 2 copies
    PlatformUnknown = 8  // 1 copy, 1 cites the PDB
};
// maybe several enumerations: no name is in two of these groups of copies: 11, 9, 5, 3, 2, 2, 2, 1, ...
// left out: PLATFORM_DUMMY: a wrong name of 0
// left out: PLATFORM_NONE: a wrong name of 0
// left out: PLATFORM_UNKNOWN: a wrong name of 0
// left out: PlatformNone: a wrong name of 0
// left out: Platform_None: a wrong name of 0
// left out: Platform_Unknown: a wrong name of 0
// left out: kPlatformUnknown: a wrong name of 0
// left out: kZero: another name of Android, and no source uses it
}

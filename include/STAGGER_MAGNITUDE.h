// STAGGER_MAGNITUDE.h: enum STAGGER_MAGNITUDE
// Written by FDecomp from 20 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

enum STAGGER_MAGNITUDE : int
{
    STAGGER_NONE = 0,            // 10 copies, 6 cite the PDB
    kStaggerNone = 0,            // also: 3 copies
    STAGGER_SMALL = 1,           // 5 copies, 4 cite the PDB
    kSmall = 1,                  // also: 1 copy
    STAGGER_MEDIUM = 2,          // 5 copies, 4 cite the PDB
    STAGGER_LARGE = 3,           // 5 copies, 4 cite the PDB
    STAGGER_EXTRA_LARGE = 4,     // 5 copies, 4 cite the PDB
    MaximumStagger = 4,          // also: 1 copy
    STAGGER_MAGNITUDE_COUNT = 5  // 3 copies, 3 cite the PDB
};
// maybe several enumerations: no name is in two of these groups of copies: 10, 3, 2, 1
// left out: LargeStagger: another name of STAGGER_LARGE, and no source uses it
// left out: MediumStagger: another name of STAGGER_MEDIUM, and no source uses it
// left out: NoStagger: another name of STAGGER_NONE, and no source uses it
// left out: STAGGER_MAGNITUDE_MAX: another name of STAGGER_EXTRA_LARGE, and no source uses it
// left out: STAGGER_MAGNITUDE_MIN: another name of STAGGER_NONE, and no source uses it
// left out: SmallStagger: another name of STAGGER_SMALL, and no source uses it
// left out: kNone: ErrorCode has it
// left out: kStaggerLarge: another name of STAGGER_EXTRA_LARGE, and no source uses it

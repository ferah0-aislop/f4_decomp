// PackageNS_CRIME_TYPE.h: enum PackageNS::CRIME_TYPE
// Written by FDecomp from 21 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace PackageNS {
enum CRIME_TYPE : int
{
    CRIME_TYPE_NONE = -1,      // 3 copies, 1 cites the PDB
    CRIME_TYPE_STEAL = 0,      // 3 copies, 1 cites the PDB
    CRIME_STEAL = 0,           // also: 4 copies
    kCrimeSteal = 0,           // also: 1 copy
    kSteal = 0,                // also: 1 copy
    CRIME_TYPE_PICKPOCKET = 1, // 2 copies, 1 cites the PDB
    CRIME_PICKPOCKET = 1,      // also: 4 copies
    kPickpocket = 1,           // also: 1 copy
    CRIME_TYPE_TRESPASS = 2,   // 3 copies, 1 cites the PDB
    CRIME_TRESPASS = 2,        // also: 5 copies
    kTrespass = 2,             // also: 1 copy
    CRIME_TYPE_ATTACK = 3,     // 2 copies, 1 cites the PDB
    CRIME_ATTACK = 3,          // also: 4 copies
    kAttack = 3,               // also: 1 copy
    CRIME_TYPE_MURDER = 4,     // 2 copies, 1 cites the PDB
    CRIME_MURDER = 4,          // also: 4 copies
    kMurder = 4,               // also: 1 copy
    CRIME_TYPE_ESCAPE = 5,     // 2 copies, 1 cites the PDB
    CRIME_ESCAPE = 5,          // also: 1 copy
    CRIME_TYPE_UNUSED = 6,     // 2 copies, 1 cites the PDB
    CRIME_TYPE_COUNT = 7,      // 2 copies, 1 cites the PDB
    kCrimeTypeCount = 8        // 1 copy
};
// maybe several enumerations: no name is in two of these groups of copies: 9, 5, 1, 1, 1, 1
// left out: CRIME_NONE: another name of CRIME_TYPE_NONE, and no source uses it
// left out: CRIME_TYPE_FIRST: another name of CRIME_TYPE_STEAL, and no source uses it
// left out: kLastCrimeType: a wrong name of 7
}

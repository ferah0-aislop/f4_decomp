// MagicSystem_CastingSource.h: enum MagicSystem::CastingSource
// Written by FDecomp from 93 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace MagicSystem {
enum CastingSource : int
{
    SourceUnknown = -1,           // 1 copy
    LEFT_HAND = 0,                // 14 copies, 2 cite the PDB
    kLeftHand = 0,                // also: 15 copies, 1 cites the PDB
    CASTING_SOURCE_LEFT_HAND = 0, // also: 6 copies
    CASTING_SOURCE_0 = 0,         // also: 3 copies
    LeftHand = 0,                 // also: 3 copies
    RIGHT_HAND = 1,               // 14 copies, 2 cite the PDB
    kRightHand = 1,               // also: 11 copies, 1 cites the PDB
    CASTING_SOURCE_1 = 1,         // also: 3 copies
    Right = 1,                    // also: 1 copy
    RightHand = 1,                // also: 1 copy
    OTHER = 2,                    // 14 copies, 2 cite the PDB
    INSTANT = 3,                  // 14 copies, 2 cite the PDB
    kInstant = 3,                 // also: 9 copies, 1 cites the PDB
    CASTING_SOURCE_INSTANT = 3,   // also: 4 copies
    CS_INSTANT = 3,               // also: 4 copies
    CastingSource3 = 3,           // also: 1 copy
    CASTING_SOURCE_COUNT = 4,     // 8 copies, 2 cite the PDB
    kCastingSourceCount = 4,      // also: 1 copy, 1 cites the PDB
    CS_COUNT = 4,                 // also: 1 copy
    kAny = 4,                     // also: 1 copy
    kNoSource = 4                 // also: 1 copy
};
// maybe several enumerations: no name is in two of these groups of copies: 18, 14, 7, 6, 3, 3, 2, 1, ...
// left out: CASTING_SOURCE_OTHER: another name of OTHER, and no source uses it
// left out: CASTING_SOURCE_RIGHT_HAND: another name of RIGHT_HAND, and no source uses it
// left out: CASTING_SOURCE_VOICE: another name of OTHER, and no source uses it
// left out: COUNT: another name of CASTING_SOURCE_COUNT, and no source uses it
// left out: CS_LEFT_HAND: another name of LEFT_HAND, and no source uses it
// left out: CS_OTHER: another name of OTHER, and no source uses it
// left out: CS_RIGHT_HAND: another name of RIGHT_HAND, and no source uses it
// left out: CS_VOICE: another name of OTHER, and no source uses it
// left out: CastingSource0: another name of LEFT_HAND, and no source uses it
// left out: CastingSource1: another name of RIGHT_HAND, and no source uses it
// left out: CastingSource2: another name of OTHER, and no source uses it
// left out: Left: another name of LEFT_HAND, and no source uses it
// left out: SOURCE_NONE: another name of LEFT_HAND, and no source uses it
// left out: kCastingSourceNone: another name of LEFT_HAND, and no source uses it
// left out: kCastingSource_Default: another name of LEFT_HAND, and no source uses it
// left out: kOther: 2 in 9, 4 in 2
}

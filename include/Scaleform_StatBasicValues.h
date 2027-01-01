// Scaleform_StatBasicValues.h: enum Scaleform::StatBasicValues
// Written by FDecomp from 455 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace Scaleform {
enum StatBasicValues : int
{
    StatGroup_Default = 0,   // 448 copies
    Stat_Mem = 1,            // 450 copies
    HeapId_Default = 1,      // also: 439 copies
    Stat_Default_Mem = 2,    // 455 copies
    StatIME_Mem = 3,         // 1 copy
    StatMV_Other_Mem = 4,    // 1 copy
    StatMV_ASString_Mem = 5, // 1 copy
    StatGroup_Core = 16,     // 447 copies
    StatHeap_Start = 16,     // also: 439 copies
    Stat_EntryCount = 512,   // 439 copies
    Stat_MaxId = 4096        // 439 copies
};
}

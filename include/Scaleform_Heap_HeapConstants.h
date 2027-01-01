// Scaleform_Heap_HeapConstants.h: enum Scaleform::Heap::HeapConstants
// Written by FDecomp from 10 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace Scaleform {
namespace Heap {
enum HeapConstants : int
{
    Heap_SegmentTiny1 = 0,                // 10 copies
    Heap_SegmentTiny2 = 1,                // 10 copies
    Heap_SegmentTiny3 = 2,                // 10 copies
    Heap_SegmentTiny4 = 3,                // 10 copies
    Heap_SegmentTiny5 = 4,                // 10 copies
    Heap_MinShift = 5,                    // 10 copies
    Heap_SegmentTiny7 = 6,                // 10 copies
    Heap_SegmentTiny8 = 7,                // 10 copies
    Heap_SegmentBookkeeper = 8,           // 10 copies
    Heap_TinyBinSize = 8,                 // also: 10 copies
    Heap_DummyValue = 9,                  // 10 copies
    Heap_SegmentSystem = 9,               // also: 10 copies
    Heap_SegmentBitSet = 10,              // 10 copies
    Heap_Lv1_PageShift = 12,              // 10 copies
    Heap_AllowTinyBlocks = 0x10,          // 10 copies
    Heap_Lv2_PageShift = 20,              // 10 copies
    Heap_Lv3_PageShift = 28,              // 10 copies
    Heap_MinMask = 31,                    // 10 copies
    Heap_AllowDynaSize = 0x20,            // 10 copies
    Heap_MinSize = 32,                    // also: 10 copies
    Heap_Lv4_PageShift = 40,              // 10 copies
    Heap_Lv5_PageShift = 52,              // 10 copies
    Heap_Lv6_PageShift = 64,              // 10 copies
    Heap_Lv1_TableSize = 256,             // 10 copies
    Heap_Lv2_TableSize = 256,             // also: 10 copies
    Heap_PageMask = 4095,                 // 10 copies
    Heap_Lv3_TableSize = 4096,            // 10 copies
    Heap_Lv4_TableSize = 4096,            // also: 10 copies
    Heap_PageSize = 4096,                 // also: 10 copies
    Heap_Root_TableSize = 4096,           // also: 10 copies
    Heap_GranulatorHeaderPageSize = 8192, // 10 copies
    Heap_BookkeeperGranularity = 32768    // 10 copies
};
// left out: Heap_Lv5_TableSize: another name of Heap_Lv3_TableSize, and no source uses it
// left out: Heap_PageShift: another name of Heap_Lv1_PageShift, and no source uses it
// left out: Heap_Root_PageShift: another name of Heap_Lv5_PageShift, and no source uses it
// left out: Heap_SegmentTiny6: another name of Heap_MinShift, and no source uses it
// left out: Heap_SegmentUndefined: another name of Heap_AllowTinyBlocks, and no source uses it
// left out: Heap_StarterGranularity: another name of Heap_BookkeeperGranularity, and no source uses it
// left out: Heap_StarterHeaderPageSize: another name of Heap_GranulatorHeaderPageSize, and no source uses it
}
}

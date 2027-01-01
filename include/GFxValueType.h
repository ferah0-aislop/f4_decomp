// GFxValueType.h: enum GFxValueType
// Written by FDecomp from 3 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

enum GFxValueType : unsigned int
{
    kUndefined = 0,      // 3 copies, 1 cites the PDB
    kBoolean = 2,        // 1 copy, 1 cites the PDB
    kUInt = 4,           // 3 copies, 1 cites the PDB
    kDisplayObject = 10, // 3 copies, 1 cites the PDB
    kManagedBit = 0x40,  // 3 copies, 1 cites the PDB
    kTypeMask = 0x8F     // 3 copies, 1 cites the PDB
};

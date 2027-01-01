// MODEL_COUNT_TYPE.h: enum MODEL_COUNT_TYPE
// Written by FDecomp from 3 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

enum MODEL_COUNT_TYPE : int
{
    MODEL_COUNT_ATTACHED = 0, // 1 copy, 1 cites the PDB
    MODEL_COUNT_FULL = 0,     // also: 1 copy, 1 cites the PDB
    MODEL_COUNT_GRID = 1      // 2 copies, 2 cite the PDB
};

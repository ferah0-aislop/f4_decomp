// REMOVE_TYPE.h: enum REMOVE_TYPE
// Written by FDecomp from 3 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

enum REMOVE_TYPE : int
{
    REMOVE_TYPE_NONE = 0,             // 2 copies, 1 cites the PDB
    REMOVE_TYPE_STOLEN = 1,           // 1 copy, 1 cites the PDB
    REMOVE_TYPE_CONSUMED = 2,         // 1 copy, 1 cites the PDB
    REMOVE_TYPE_CONSUME = 2,          // also: 1 copy
    REMOVE_TYPE_SCRIPT = 3,           // 1 copy, 1 cites the PDB
    REMOVE_TYPE_DROPPED = 4,          // 1 copy, 1 cites the PDB
    REMOVE_TYPE_GIVEN = 5,            // 1 copy, 1 cites the PDB
    REMOVE_TYPE_PUT_IN_CONTAINER = 6, // 1 copy, 1 cites the PDB
    REMOVE_TYPE_COUNT = 7             // 1 copy, 1 cites the PDB
};

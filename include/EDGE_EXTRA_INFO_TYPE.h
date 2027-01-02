// EDGE_EXTRA_INFO_TYPE.h: enum EDGE_EXTRA_INFO_TYPE
// Written by FDecomp from 28 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

enum EDGE_EXTRA_INFO_TYPE : int
{
    EIT_INVALID = -1,                // 3 copies, 2 cite the PDB
    EDGE_EXTRA_INFO_NONE = -1,       // also: 17 copies, 11 cite the PDB
    EDGE_EXTRA_INFO_TYPE_NONE = -1,  // also: 3 copies, 1 cites the PDB
    EDGE_EXTRA_INFO_UNKNOWN_M1 = -1, // also: 1 copy
    EIT_PORTAL = 0,                  // 3 copies, 2 cite the PDB
    EDGE_EXTRA_INFO_PORTAL = 0,      // also: 3 copies
    EDGE_EXTRA_INFO_UNKNOWN_0 = 0,   // also: 1 copy
    EIT_LEDGE_UP = 1,                // 3 copies, 2 cite the PDB
    EDGE_EXTRA_INFO_LEDGE_UP = 1,    // also: 2 copies
    EDGE_EXTRA_INFO_LEDGE = 1,       // also: 1 copy
    kUnknown1 = 1,                   // also: 1 copy
    EIT_LEDGE_DOWN = 2,              // 3 copies, 2 cite the PDB
    EDGE_EXTRA_INFO_LEDGE_DOWN = 2,  // also: 1 copy
    EIT_ENABLE_DISABLE_PORTAL = 3    // 3 copies, 2 cite the PDB
};
// maybe several enumerations: no name is in two of these groups of copies: 17, 4, 3, 1, 1, 1
// left out: EDGE_EXTRA_INFO_TYPE_LEDGE_DOWN: 2 in 2, 3 in 1
// left out: EDGE_EXTRA_INFO_TYPE_LEDGE_UP: 1 in 2, 2 in 1
// left out: EDGE_EXTRA_INFO_TYPE_PORTAL: 0 in 2, 1 in 1
// left out: kBlockedEdge: a wrong name of 1

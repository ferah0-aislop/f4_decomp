// BSGraphics_DepthStencilDepthMode.h: enum BSGraphics::DepthStencilDepthMode
// Written by FDecomp from 10 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace BSGraphics {
enum DepthStencilDepthMode : int
{
    DEPTH_STENCIL_DEPTH_MODE_DISABLED = 0,         // 5 copies, 1 cites the PDB
    DEPTH_STENCIL_DEPTH_MODE_TEST = 1,             // 5 copies, 1 cites the PDB
    DepthRead = 1,                                 // also: 1 copy
    DEPTH_STENCIL_DEPTH_MODE_WRITE = 2,            // 5 copies, 1 cites the PDB
    DEPTH_STENCIL_DEPTH_MODE_TEST_WRITE = 3,       // 5 copies, 1 cites the PDB
    kDepthTestAndWrite = 3,                        // also: 1 copy, 1 cites the PDB
    DEPTH_STENCIL_DEPTH_MODE_DEFAULT = 3,          // also: 1 copy
    DepthDefault = 3,                              // also: 1 copy
    kDepthDefault = 3,                             // also: 1 copy
    DEPTH_STENCIL_DEPTH_MODE_TESTEQUAL = 4,        // 2 copies
    DEPTH_STENCIL_DEPTH_MODE_TESTGREATEREQUAL = 5, // 2 copies
    kDepthReadOnly = 5,                            // also: 1 copy
    DEPTH_STENCIL_DEPTH_MODE_TESTGREATER = 6,      // 1 copy
    DEPTH_STENCIL_DEPTH_MODE_COUNT = 7             // 1 copy
};
// maybe several enumerations: no name is in two of these groups of copies: 5, 1, 1, 1
}

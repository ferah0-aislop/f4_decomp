// BSResource_ResourceState.h: enum BSResource::ResourceState
// Written by FDecomp from 24 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace BSResource {
enum ResourceState : int
{
    RS_NON_EXISTENT = 0,        // 23 copies, 19 cite the PDB
    RS_SEARCHING = 0x10000000,  // 23 copies, 19 cite the PDB
    RS_LOADING = 0x20000000,    // 23 copies, 19 cite the PDB
    RS_AVAILABLE = 0x30000000,  // 23 copies, 19 cite the PDB
    RS_RELEASING = 0x40000000,  // 23 copies, 19 cite the PDB
    RS_FAILED = 0x50000000,     // 23 copies, 19 cite the PDB
    RS_NOT_SEEN = 0x60000000,   // 23 copies, 19 cite the PDB
    kStateMissing = 0x60000000, // also: 1 copy
    RS_DESTROYING = 0x70000000, // 23 copies, 19 cite the PDB
    RS_MASK = 0x70000000        // also: 23 copies, 19 cite the PDB
};
// maybe several enumerations: no name is in two of these groups of copies: 23, 1
}

// hknpBodyFlag.h: enum hknpBodyFlag
// Written by FDecomp from 4 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

enum hknpBodyFlag : int
{
    BODY_FLAG_KINEMATIC = 0x1, // 4 copies, 4 cite the PDB
    BODY_FLAG_ACTIVE = 0x2,    // 4 copies, 4 cite the PDB
    BODY_FLAG_STATIC = 0x8     // 4 copies, 4 cite the PDB
};

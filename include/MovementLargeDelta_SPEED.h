// MovementLargeDelta_SPEED.h: enum MovementLargeDelta::SPEED
// Written by FDecomp from 3 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace MovementLargeDelta {
enum SPEED : int
{
    STANDING = 0,    // 3 copies, 1 cites the PDB
    WALKING = 1,     // 3 copies, 1 cites the PDB
    RUNNING = 2,     // 2 copies
    SPEED_COUNT = 3  // 2 copies, 1 cites the PDB
};
}

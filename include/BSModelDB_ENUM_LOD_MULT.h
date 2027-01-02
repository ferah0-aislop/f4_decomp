// BSModelDB_ENUM_LOD_MULT.h: enum BSModelDB::ENUM_LOD_MULT
// Written by FDecomp from 2 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace BSModelDB {
enum ENUM_LOD_MULT : int
{
    LOD_MULT_FULL = 0, // 1 copy
    LOD_MULT_NONE = 0  // also: 1 copy
};
// maybe several enumerations: no name is in two of these groups of copies: 1, 1
}

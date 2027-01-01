// BSGraphics_Format.h: enum BSGraphics::Format
// Written by FDecomp from 13 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace BSGraphics {
enum Format : int
{
    FORMAT_UNKNOWN = 0,           // 3 copies
    FORMAT_1C = 0x1C,             // 1 copy, 1 cites the PDB
    FORMAT_R8G8B8A8_UNORM = 0x1c, // also: 1 copy
    FormatRGBA8UNorm = 28,        // also: 1 copy
    kFormat_R8 = 0x3d             // 1 copy
};
// maybe several enumerations: no name is in two of these groups of copies: 4, 3, 1, 1, 1, 1
// left out: RGBA8: its value can't be read
}

// BSGraphics_AlphaBlendWriteMode.h: enum BSGraphics::AlphaBlendWriteMode
// Written by FDecomp from 9 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace BSGraphics {
enum AlphaBlendWriteMode : int
{
    ALPHA_BLEND_WRITE_MODE_DISABLED = 0,   // 5 copies, 2 cite the PDB
    kWriteNone = 0,                        // also: 1 copy
    ALPHA_BLEND_WRITE_MODE_RGB = 1,        // 6 copies, 3 cite the PDB
    ALPHA_BLEND_WRITE_MODE_DEFAULT = 0x1,  // also: 3 copies, 2 cite the PDB
    kDefaultColorWrites = 1,               // also: 1 copy
    kWriteColor = 1,                       // also: 1 copy
    ALPHA_BLEND_WRITE_MODE_RGBA = 2,       // 6 copies, 3 cite the PDB
    kWriteSecondary = 2,                   // also: 1 copy
    ALPHA_BLEND_WRITE_MODE_RG = 3,         // 1 copy
    ALPHA_BLEND_WRITE_MODE_BA = 4,         // 1 copy
    ALPHA_BLEND_WRITE_MODE_R = 5,          // 1 copy
    ALPHA_BLEND_WRITE_MODE_G = 6,          // 1 copy
    ALPHA_BLEND_WRITE_MODE_B = 7,          // 1 copy
    ALPHA_BLEND_WRITE_MODE_A = 8,          // 1 copy
    ALPHA_BLEND_WRITE_MODE_A_TARGET0 = 9,  // 1 copy
    ALPHA_BLEND_WRITE_MODE_A_TARGET1 = 10, // 1 copy
    ALPHA_BLEND_WRITE_MODE_A_TARGET2 = 11, // 1 copy
    ALPHA_BLEND_WRITE_MODE_A_TARGET3 = 12, // 1 copy
    ALPHA_BLEND_WRITE_MODE_COUNT = 0xD     // 3 copies, 2 cite the PDB
};
// maybe several enumerations: no name is in two of these groups of copies: 6, 1, 1
}

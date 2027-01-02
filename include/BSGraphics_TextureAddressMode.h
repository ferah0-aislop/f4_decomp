// BSGraphics_TextureAddressMode.h: enum BSGraphics::TextureAddressMode
// Written by FDecomp from 34 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace BSGraphics {
enum TextureAddressMode : int
{
    TEXTURE_ADDRESS_MODE_CLAMP_S_CLAMP_T = 0, // 27 copies, 3 cite the PDB
    TEXTURE_ADDRESS_MODE_DEFAULT = 0,         // also: 3 copies, 1 cites the PDB
    kClamp = 0,                               // also: 1 copy
    TEXTURE_ADDRESS_MODE_CLAMP_S_WRAP_T = 1,  // 6 copies, 3 cite the PDB
    TEXTURE_ADDRESS_MODE_WRAP_S_CLAMP_T = 2,  // 6 copies, 3 cite the PDB
    TEXTURE_ADDRESS_MODE_WRAP_S_WRAP_T = 3,   // 25 copies, 3 cite the PDB
    kPrePassTextureAddress = 3,               // also: 1 copy
    TEXTURE_ADDRESS_MODE_COUNT = 4            // 2 copies, 1 cites the PDB
};
// maybe several enumerations: no name is in two of these groups of copies: 27, 2, 1, 1
// left out: TAM_BORDER: a wrong name of 3
// left out: TAM_CLAMP: 0 in 1, 1 in 1
// left out: TAM_MIRROR: a wrong name of 2
// left out: TAM_WRAP: a wrong name of 0
}

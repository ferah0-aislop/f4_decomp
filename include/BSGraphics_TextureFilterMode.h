// BSGraphics_TextureFilterMode.h: enum BSGraphics::TextureFilterMode
// Written by FDecomp from 32 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace BSGraphics {
enum TextureFilterMode : int
{
    TEXTURE_FILTER_MODE_NEAREST = 0,     // 11 copies, 2 cite the PDB
    TEXTURE_FILTER_NEAREST = 0,          // also: 2 copies
    kPointFilter = 0,                    // also: 2 copies
    TEXTURE_FILTER_MODE_0 = 0,           // also: 1 copy
    TEXTURE_FILTER_MODE_BILERP = 1,      // 7 copies, 2 cite the PDB
    TEXTURE_FILTER_BILERP = 1,           // also: 2 copies
    kLinearFilter = 1,                   // also: 1 copy
    TEXTURE_FILTER_MODE_TRILERP = 2,     // 6 copies, 2 cite the PDB
    TEXTURE_FILTER_MODE_ANISO = 3,       // 7 copies, 2 cite the PDB
    TEXTURE_FILTER_MODE_DEFAULT = 3,     // also: 2 copies
    TEXTURE_FILTER_MODE_COMP_BILERP = 4, // 5 copies, 1 cites the PDB
    TEXTURE_FILTER_MODE_COUNT = 5        // 1 copy
};
// maybe several enumerations: no name is in two of these groups of copies: 12, 2, 2, 2, 2, 2, 1, 1
// left out: FILTER_POINT: another name of TEXTURE_FILTER_MODE_NEAREST, and no source uses it
// left out: TFM_ANISOTROPIC: another name of TEXTURE_FILTER_MODE_ANISO, and no source uses it
// left out: TFM_BILINEAR: another name of TEXTURE_FILTER_MODE_BILERP, and no source uses it
// left out: TFM_POINT: another name of TEXTURE_FILTER_MODE_NEAREST, and no source uses it
// left out: TFM_TRILINEAR: another name of TEXTURE_FILTER_MODE_TRILERP, and no source uses it
// left out: TF_Anisotropic: another name of TEXTURE_FILTER_MODE_ANISO, and no source uses it
// left out: TF_Linear: 1 in 1, 2 in 1
// left out: TF_Nearest: another name of TEXTURE_FILTER_MODE_NEAREST, and no source uses it
// left out: TF_None: another name of TEXTURE_FILTER_MODE_NEAREST, and no source uses it
// left out: TF_Point: another name of TEXTURE_FILTER_MODE_BILERP, and no source uses it
// left out: UnknownTextureFilterMode: another name of TEXTURE_FILTER_MODE_NEAREST, and no source uses it
}

// BSGraphics_AlphaBlendMode.h: enum BSGraphics::AlphaBlendMode
// Written by FDecomp from 8 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace BSGraphics {
enum AlphaBlendMode : int
{
    ALPHA_BLEND_MODE_DISABLED = 0,             // 3 copies, 1 cites the PDB
    ALPHA_BLEND_MODE_DEFAULT = 0,              // also: 1 copy
    BlendDisabled = 0,                         // also: 1 copy
    kBlendDisabled = 0,                        // also: 1 copy
    kBlendOff = 0,                             // also: 1 copy
    kNoBlending = 0,                           // also: 1 copy
    ALPHA_BLEND_MODE_SRCALPHA_INVSRCALPHA = 1, // 1 copy
    BlendStandard = 1,                         // also: 1 copy
    kBlendDecals = 1,                          // also: 1 copy
    ALPHA_BLEND_MODE_SRCALPHA_ONE = 2,         // 1 copy
    BlendAdditive = 2,                         // also: 1 copy
    kBlendOpaqueDecals = 2,                    // also: 1 copy
    ALPHA_BLEND_MODE_DEST_ZERO = 3,            // 1 copy
    BlendMultiply = 3,                         // also: 1 copy
    kBlendFocusedLighting = 3,                 // also: 1 copy
    ALPHA_BLEND_MODE_ONE_INVSRCALPHA = 4,      // 1 copy
    BlendPremultiplied = 4,                    // also: 1 copy
    ALPHA_BLEND_MODE_ONE_ONE = 5,              // 2 copies
    kBlendAdditive = 5,                        // also: 1 copy
    ALPHA_BLEND_MODE_WEAPON_BLOOD = 6,         // 1 copy
    ALPHA_BLEND_MODE_COUNT = 7                 // 1 copy
};
// maybe several enumerations: no name is in two of these groups of copies: 3, 1, 1, 1, 1
}

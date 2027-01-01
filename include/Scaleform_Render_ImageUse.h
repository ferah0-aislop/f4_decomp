// Scaleform_Render_ImageUse.h: enum Scaleform::Render::ImageUse
// Written by FDecomp from 20 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace Scaleform {
namespace Render {
enum ImageUse : int
{
    ImageUse_Wrap = 0x0001,          // 13 copies
    ImageUse_GenMipmaps = 0x0002,    // 12 copies
    ImageUse_Update = 0x0010,        // 11 copies
    ImageUse_PartialUpdate = 0x0020, // 12 copies
    ImageUse_MapSimThread = 0x0040,  // 12 copies
    ImageUse_Map_Mask = 0xc0,        // 12 copies, 1 cites the PDB
    ImageUse_ReadOnly_Mask = 240,    // 11 copies
    ImageUse_NoDataLoss = 0x100,     // 12 copies, 1 cites the PDB
    ImageUse_InitOnly = 0x0100       // also: 11 copies
};
// left out: ImageUse_MapRenderThread: 128 in 13, 1024 in 1
// left out: ImageUse_RenderTarget: 1024 in 13, 128 in 1
}
}

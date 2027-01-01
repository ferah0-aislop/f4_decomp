// Scaleform_Render_ImageTarget.h: enum Scaleform::Render::ImageTarget
// Written by FDecomp from 60 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace Scaleform {
namespace Render {
enum ImageTarget : int
{
    ImageTarget_Any = 0,         // 60 copies
    ImageTarget_X360 = 0x2000,   // 60 copies
    ImageTarget_PS3 = 0x3000,    // 60 copies
    ImageTarget_Wii = 0x4000,    // 60 copies
    ImageTarget_3DS = 0x5000,    // 60 copies
    ImageTarget_PSVita = 0x6000, // 60 copies
    ImageTarget_WiiU = 0x7000,   // 60 copies
    ImageTarget_Adreno = 0x8000, // 60 copies
    ImageTarget_DX11 = 0x9000,   // 60 copies
    ImageTarget_Orbis = 0xA000,  // 60 copies
    ImageTarget_Mask = 0xF000    // 60 copies
};
}
}

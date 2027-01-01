// Scaleform_Render_ImageStorage.h: enum Scaleform::Render::ImageStorage
// Written by FDecomp from 60 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace Scaleform {
namespace Render {
enum ImageStorage : int
{
    ImageStorage_Linear = 0,        // 60 copies
    ImageStorage_Swizzle = 0x10000, // 60 copies
    ImageStorage_Tile = 0x20000,    // 60 copies
    ImageStorage_Mask = 0x30000     // 60 copies
};
}
}

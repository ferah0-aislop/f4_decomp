// Scaleform_Render_CacheType.h: enum Scaleform::Render::CacheType
// Written by FDecomp from 4 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace Scaleform {
namespace Render {
enum CacheType : int
{
    Cache_Mesh = 0,  // 4 copies
    Cache_Glyph = 1, // 4 copies
    Cache_Count = 2  // 4 copies
};
}
}

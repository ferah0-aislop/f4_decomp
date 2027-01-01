// hkaBlender_BLEND_MODE.h: enum hkaBlender::BLEND_MODE
// Written by FDecomp from 9 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace hkaBlender {
enum BLEND_MODE : int
{
    SUBTRACTIVE = -1, // 9 copies
    NORMAL = 0,       // 9 copies
    ADDITIVE = 1      // 9 copies
};
}

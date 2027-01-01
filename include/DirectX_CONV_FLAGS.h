// DirectX_CONV_FLAGS.h: enum DirectX::CONV_FLAGS
// Written by FDecomp from 3 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace DirectX {
enum CONV_FLAGS : int
{
    CONV_FLAGS_EXPAND = 0x1,   // 3 copies
    CONV_FLAGS_NOALPHA = 0x2,  // 3 copies
    CONV_FLAGS_SWIZZLE = 0x4,  // 3 copies
    CONV_FLAGS_PAL8 = 0x8,     // 2 copies
    CONV_FLAGS_888 = 0x10,     // 1 copy
    CONV_FLAGS_565 = 0x20,     // 1 copy
    CONV_FLAGS_5551 = 0x40,    // 1 copy
    CONV_FLAGS_4444 = 0x80,    // 1 copy
    CONV_FLAGS_44 = 0x100,     // 1 copy
    CONV_FLAGS_332 = 0x200,    // 1 copy
    CONV_FLAGS_8332 = 0x400,   // 1 copy
    CONV_FLAGS_A8P8 = 0x800,   // 1 copy
    CONV_FLAGS_DX10 = 0x10000  // 2 copies
};
}

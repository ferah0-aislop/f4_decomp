// DirectX_CP_FLAGS.h: enum DirectX::CP_FLAGS
// Written by FDecomp from 3 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace DirectX {
enum CP_FLAGS : int
{
    CP_FLAGS_NONE = 0x0,         // 3 copies
    CP_FLAGS_LEGACY_DWORD = 0x1  // 1 copy
};
}

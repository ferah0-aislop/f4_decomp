// hkbInternal_HksBytecodeSharingMode.h: enum hkbInternal::HksBytecodeSharingMode
// Written by FDecomp from 27 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace hkbInternal {
enum HksBytecodeSharingMode : int
{
    HKS_BYTECODE_SHARING_OFF = 0,    // 2 copies
    HKS_BYTECODE_SHARING_ON = 1,     // 2 copies
    HKS_BYTECODE_SHARING_SECURE = 2  // 2 copies
};
}

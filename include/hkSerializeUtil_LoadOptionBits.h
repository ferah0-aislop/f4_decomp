// hkSerializeUtil_LoadOptionBits.h: enum hkSerializeUtil::LoadOptionBits
// Written by FDecomp from 3 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace hkSerializeUtil {
enum LoadOptionBits : int
{
    LOAD_DEFAULT = 0x00,            // 3 copies
    LOAD_FAIL_IF_VERSIONING = 0x01, // 3 copies
    LOAD_FORCED = 0x02              // 3 copies
};
}

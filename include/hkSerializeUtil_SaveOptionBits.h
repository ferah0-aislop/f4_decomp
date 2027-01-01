// hkSerializeUtil_SaveOptionBits.h: enum hkSerializeUtil::SaveOptionBits
// Written by FDecomp from 6 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace hkSerializeUtil {
enum SaveOptionBits : int
{
    SAVE_DEFAULT = 0,                   // 5 copies, 1 cites the PDB
    SAVE_TEXT_FORMAT = 1,               // 2 copies, 1 cites the PDB
    SAVE_SERIALIZE_IGNORED_MEMBERS = 2, // 2 copies, 1 cites the PDB
    SAVE_WRITE_ATTRIBUTES = 4,          // 2 copies, 1 cites the PDB
    SAVE_CONCISE = 8                    // 2 copies, 1 cites the PDB
};
}

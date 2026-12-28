// BSModelDB_HandleListHead.h: BSModelDB::HandleListHead
// From the private copies that cite the PDB, which agree on its one member.
#pragma once
#include "f4_common.h"

namespace BSModelDB {
// size 0x8
class HandleListHead
{
public:
    struct HandleList;

    HandleList * pHead;   // 0x0
};
}

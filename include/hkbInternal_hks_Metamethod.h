// hkbInternal_hks_Metamethod.h: enum hkbInternal::hks::Metamethod
// Written by FDecomp from 36 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace hkbInternal {
namespace hks {
enum Metamethod : int
{
    M_MODE = 0,                  // 6 copies
    HKS_METAMETHOD_MODE = 0,     // also: 1 copy
    METAMETHOD_MODE = 0,         // also: 1 copy
    TM_MODE = 0,                 // also: 1 copy
    M_INDEX = 1,                 // 6 copies
    HKS_METAMETHOD_INDEX = 1,    // also: 6 copies
    MM_INDEX = 1,                // also: 3 copies
    M_NEWINDEX = 2,              // 6 copies
    HKS_METAMETHOD_NEWINDEX = 2, // also: 1 copy
    MetaNewIndex = 2,            // also: 1 copy
    NewIndex = 2,                // also: 1 copy
    M_ADD = 3,                   // 5 copies
    M_SUB = 4,                   // 5 copies
    M_MUL = 5,                   // 5 copies
    M_DIV = 6,                   // 5 copies
    M_MOD = 7,                   // 5 copies
    M_POW = 8,                   // 5 copies
    TM_POW = 8,                  // also: 1 copy
    M_CONCAT = 9,                // 5 copies
    HKS_TM_CONCAT = 9,           // also: 1 copy
    M_LEN = 10,                  // 5 copies
    M_UNM = 11,                  // 5 copies
    M_LE = 12,                   // 5 copies
    M_EQ = 13,                   // 5 copies
    M_LT = 14,                   // 5 copies
    M_GC = 15,                   // 5 copies
    MM_GC = 15,                  // also: 1 copy
    M_CALL = 0x10,               // 5 copies
    M_VIZ = 0x11,                // 5 copies
    M_SELF = 0x12,               // 5 copies
    N_METAMETHODS = 0x13         // 4 copies
};
// maybe several enumerations: no name is in two of these groups of copies: 7, 7, 5, 5, 1, 1, 1, 1, ...
// left out: METAMETHOD_INVALID: another name of M_MODE, and no source uses it
// left out: MM0: another name of M_MODE, and no source uses it
// left out: MM_ADD: a wrong name of 0
// left out: MM_CALL: a wrong name of 12
// left out: MM_CONCAT: a wrong name of 6
// left out: MM_DIV: a wrong name of 3
// left out: MM_EQ: 13 in 1, 7 in 1
// left out: MM_LE: a wrong name of 9
// left out: MM_LT: a wrong name of 8
// left out: MM_MOD: a wrong name of 4
// left out: MM_MUL: a wrong name of 2
// left out: MM_NEWINDEX: a wrong name of 11
// left out: MM_OP: 3 in 1, 6 in 1, 5 in 1, 4 in 1, 11 in 1
// left out: MM_POW: a wrong name of 5
// left out: MM_SUB: a wrong name of 1
}
}

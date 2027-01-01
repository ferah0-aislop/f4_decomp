// Umbra_TomeCollection_ErrorCode.h: enum Umbra::TomeCollection::ErrorCode
// Written by FDecomp from 3 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace Umbra {
namespace TomeCollection {
enum ErrorCode : int
{
    SUCCESS = 0,              // 3 copies
    ERROR_OUT_OF_MEMORY = 1,  // 3 copies
    ERROR_INVALID_INPUT = 2,  // 1 copy
    ERROR_ALREADY_EXISTS = 3  // 1 copy
};
}
}

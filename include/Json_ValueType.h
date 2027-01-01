// Json_ValueType.h: enum Json::ValueType
// Written by FDecomp from 147 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace Json {
enum ValueType : int
{
    nullValue = 0,    // 147 copies
    intValue = 1,     // 140 copies
    uintValue = 2,    // 140 copies
    realValue = 3,    // 140 copies
    stringValue = 4,  // 140 copies
    booleanValue = 5, // 140 copies
    arrayValue = 6,   // 140 copies
    objectValue = 7   // 140 copies
};
}

// BSScript_Type.h: enum BSScript::Type
// Written by FDecomp from 3 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace BSScript {
enum Type : int
{
    kType_None = 0,   // 3 copies
    kType_Object = 1, // 3 copies
    kType_String = 2, // 2 copies
    kType_Int = 3,    // 2 copies
    kType_Float = 4,  // 2 copies
    kType_Bool = 5    // 2 copies
};
}

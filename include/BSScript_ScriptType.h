// BSScript_ScriptType.h: enum BSScript::ScriptType
// Written by FDecomp from 6 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace BSScript {
enum ScriptType : int
{
    None = 0,    // 2 copies
    Object = 1,  // 6 copies
    String = 2,  // 2 copies
    Integer = 3, // 1 copy
    Float = 4,   // 4 copies
    Bool = 5     // 4 copies
};
}

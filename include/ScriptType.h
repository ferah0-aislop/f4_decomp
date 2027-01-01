// ScriptType.h: enum ScriptType
// Written by FDecomp from 4 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

enum ScriptType : int
{
    None = 0,    // 2 copies
    Object = 1,  // 4 copies
    Integer = 3, // 4 copies
    Boolean = 5  // 3 copies
};

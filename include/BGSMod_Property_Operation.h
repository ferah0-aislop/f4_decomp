// BGSMod_Property_Operation.h: enum BGSMod::Property::Operation
// Written by FDecomp from 3 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace BGSMod {
namespace Property {
enum Operation : int
{
    Set = 0,      // 3 copies
    Multiply = 1, // 3 copies
    Add = 2,      // 3 copies
    All = 3       // 3 copies
};
}
}

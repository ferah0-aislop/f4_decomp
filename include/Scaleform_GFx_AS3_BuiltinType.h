// Scaleform_GFx_AS3_BuiltinType.h: enum Scaleform::GFx::AS3::BuiltinType
// Written by FDecomp from 208 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace Scaleform {
namespace GFx {
namespace AS3 {
enum BuiltinType : int
{
    AS3Builtin_empty_ = 0,                 // 95 copies, 15 cite the PDB
    AS3Builtin_undefined = 1,              // 84 copies, 3 cite the PDB
    AS3Builtin_null = 2,                   // 82 copies, 3 cite the PDB
    AS3Builtin_void = 3,                   // 79 copies
    AS3Builtin_true = 4,                   // 80 copies
    Builtin_true = 4,                      // also: 1 copy
    AS3Builtin_false = 5,                  // 80 copies
    Builtin_false = 5,                     // also: 1 copy
    AS3Builtin_boolean = 6,                // 80 copies
    AS3Builtin_number = 7,                 // 80 copies
    AS3Builtin_string = 8,                 // 80 copies
    AS3Builtin_function = 9,               // 80 copies
    AS3Builtin_object = 10,                // 80 copies
    AS3Builtin_xml = 11,                   // 80 copies
    AS3Builtin_unknown = 12,               // 80 copies
    AS3Builtin_hitArea = 13,               // 80 copies, 1 cites the PDB
    AS3Builtin_comma = 14,                 // 81 copies
    AS3Builtin_zero = 15,                  // 79 copies
    AS3Builtin_NaN = 16,                   // 79 copies
    AS3Builtin_Infinity = 17,              // 79 copies
    AS3Builtin_minusInfinity_ = 18,        // 79 copies
    AS3Builtin_objPrefix = 19,             // 79 copies
    AS3Builtin_squareBracketClose = 20,    // 79 copies
    AS3Builtin_namespace = 21,             // 79 copies
    AS3Builtin_global = 22,                // 79 copies
    AS3Builtin_length = 23,                // 79 copies
    AS3Builtin_toString = 24,              // 94 copies, 15 cite the PDB
    AS3Builtin_valueOf = 25,               // 105 copies, 26 cite the PDB
    AS3Builtin_Class = 26,                 // 79 copies
    AS3Builtin_Date = 27,                  // 79 copies
    AS3Builtin_activate = 0x1c,            // 80 copies, 1 cites the PDB
    AS3Builtin_added = 29,                 // 86 copies, 7 cite the PDB
    AS3Builtin_addedToStage = 30,          // 86 copies, 7 cite the PDB
    AS3Builtin_removed = 0x1f,             // 84 copies, 5 cite the PDB
    AS3Builtin_removedFromStage = 0x20,    // 84 copies, 5 cite the PDB
    AS3Builtin_deactivate = 0x21,          // 80 copies, 1 cites the PDB
    AS3Builtin_enterFrame = 34,            // 82 copies, 3 cite the PDB
    AS3Builtin_frameConstructed = 35,      // 81 copies, 2 cite the PDB
    AS3Builtin_exitFrame = 36,             // 81 copies, 2 cite the PDB
    AS3Builtin_timer = 37,                 // 79 copies
    AS3Builtin_timerComplete = 38,         // 79 copies
    AS3Builtin_complete = 39,              // 79 copies
    AS3Builtin_progress = 40,              // 79 copies
    AS3Builtin_socketData = 41,            // 79 copies
    AS3Builtin_open = 42,                  // 78 copies
    AS3Builtin_init = 0x2b,                // 79 copies, 1 cites the PDB
    AS3Builtin_render = 0x2c,              // 79 copies, 1 cites the PDB
    AS3Builtin_resize = 0x2d,              // 79 copies, 1 cites the PDB
    AS3Builtin_mouseCursorChange = 0x2e,   // 79 copies, 1 cites the PDB
    AS3Builtin_click = 0x2f,               // 79 copies, 1 cites the PDB
    AS3Builtin_doubleClick = 0x30,         // 79 copies, 1 cites the PDB
    AS3Builtin_mouseDown = 0x31,           // 79 copies, 1 cites the PDB
    AS3Builtin_mouseMove = 0x32,           // 79 copies, 1 cites the PDB
    AS3Builtin_mouseOut = 0x33,            // 79 copies, 1 cites the PDB
    AS3Builtin_mouseOver = 0x34,           // 79 copies, 1 cites the PDB
    AS3Builtin_mouseUp = 0x35,             // 79 copies, 1 cites the PDB
    AS3Builtin_mouseWheel = 0x36,          // 79 copies, 1 cites the PDB
    AS3Builtin_rollOut = 0x37,             // 79 copies, 1 cites the PDB
    AS3Builtin_rollOver = 0x38,            // 79 copies, 1 cites the PDB
    AS3Builtin_keyDown = 0x39,             // 79 copies, 1 cites the PDB
    AS3Builtin_keyUp = 0x3a,               // 79 copies, 1 cites the PDB
    AS3Builtin_gamePadAnalogChange = 0x3b, // 79 copies, 1 cites the PDB
    AS3Builtin_update = 0x3c,              // 80 copies, 1 cites the PDB
    AS3Builtin_status = 0x3d,              // 80 copies, 1 cites the PDB
    AS3Builtin_textInput = 62,             // 82 copies, 3 cite the PDB
    AS3Builtin_change = 63,                // 79 copies
    AS3Builtin_scroll = 64,                // 79 copies
    AS3Builtin_Count = 65,                 // 6 copies, 5 cite the PDB
    AS3BuiltinConst_Count_ = 65,           // also: 83 copies
    AS3BuiltinTypeCount = 65               // also: 13 copies
};
// maybe several enumerations: no name is in two of these groups of copies: 154, 14, 13, 2, 1, 1
// left out: AS3Builtin_any: a wrong name of 3
// left out: AS3Builtin_outputProgress: a wrong name of 42
// left out: BuiltinType_Unused: a wrong name of 0
// left out: Builtin_empty: another name of AS3Builtin_empty_, and no source uses it
// left out: Builtin_null: another name of AS3Builtin_null, and no source uses it
// left out: Builtin_undefined: another name of AS3Builtin_undefined, and no source uses it
// left out: Builtin_void: another name of AS3Builtin_void, and no source uses it
// left out: NumBuiltins: another name of AS3Builtin_Count, and no source uses it
}
}
}

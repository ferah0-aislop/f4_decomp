// Scaleform_Render_StrokeStyleFlags.h: enum Scaleform::Render::StrokeStyleFlags
// Written by FDecomp from 9 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace Scaleform {
namespace Render {
enum StrokeStyleFlags : int
{
    StrokeCap_Round = 0x0000,          // 9 copies
    StrokeEndCap_Round = 0x0000,       // also: 9 copies
    StrokeJoin_Round = 0x0000,         // also: 9 copies
    StrokeScaling_Normal = 0x0000,     // also: 9 copies
    StrokeFlag_StrokeHinting = 0x0001, // 9 copies
    StrokeScaling_Horizontal = 0x0002, // 9 copies
    StrokeScaling_Vertical = 0x0004,   // 9 copies
    StrokeScaling_Mask = 0x0006,       // 9 copies
    StrokeScaling_None = 0x0006,       // also: 9 copies
    StrokeFlag_ComplexFill = 0x0008,   // 9 copies
    StrokeJoin_Bevel = 0x0010,         // 9 copies
    StrokeJoin_Miter = 0x0020,         // 9 copies
    StrokeJoin_Mask = 0x0030,          // 9 copies
    StrokeCap_None = 0x0040,           // 9 copies
    StrokeCap_Square = 0x0080,         // 9 copies
    StrokeCap_Mask = 0x00C0,           // 9 copies
    StrokeEndCap_None = 0x0100,        // 9 copies
    StrokeEndCap_Square = 0x0200,      // 9 copies
    StrokeEndCap_Mask = 0x0300         // 9 copies
};
}
}

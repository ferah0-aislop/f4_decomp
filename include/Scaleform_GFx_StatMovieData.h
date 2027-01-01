// Scaleform_GFx_StatMovieData.h: enum Scaleform::GFx::StatMovieData
// Written by FDecomp from 60 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace Scaleform {
namespace GFx {
enum StatMovieData : int
{
    StatMD_Default = 256,          // 59 copies
    StatMD_Mem = 257,              // 58 copies
    StatMD_CharDefs_Mem = 258,     // 58 copies
    StatMD_ShapeData_Mem = 259,    // 58 copies
    StatMD_Tags_Mem = 260,         // 59 copies
    StatMD_Images_Mem = 262,       // 58 copies
    StatMD_ASBinaryData_Mem = 263, // 58 copies
    StatMD_Other_Mem = 264,        // 58 copies
    StatMD_Time = 265,             // 58 copies
    StatMD_Load_Tks = 266,         // 58 copies
    StatMD_Bind_Tks = 267          // 58 copies
};
// left out: StatMD_Fonts_Mem: 261 in 58, 257 in 1
}
}

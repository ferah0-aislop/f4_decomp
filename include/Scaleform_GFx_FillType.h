// Scaleform_GFx_FillType.h: enum Scaleform::GFx::FillType
// Written by FDecomp from 6 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace Scaleform {
namespace GFx {
enum FillType : int
{
    Fill_Solid = 0x00,              // 5 copies
    Fill_Gradient_TestBit = 0x10,   // 5 copies
    Fill_LinearGradient = 0x10,     // also: 5 copies
    Fill_RadialGradient = 0x12,     // 5 copies
    Fill_FocalPointGradient = 0x13, // 5 copies
    Fill_TiledSmoothImage = 0x40,   // 6 copies
    Fill_Image_TestBit = 0x40,      // also: 5 copies
    Fill_ClippedSmoothImage = 0x41, // 6 copies
    Fill_TiledImage = 0x42,         // 6 copies
    Fill_ClippedImage = 0x43        // 6 copies
};
}
}

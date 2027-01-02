// Scaleform::Render::ShapePosInfo.h: Scaleform::Render::ShapePosInfo
// Written by FDecomp from 52 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 2 lines;
// "open": nobody knows.
// Opt-in, as a declared one changes how the class is passed: #define one of these before the first #include.
// SCALEFORM_RENDER_SHAPEPOSINFO_CONSTRUCTOR_MEMBERS: 28 of 52 copies
#pragma once
#include "f4_common.h"


namespace Scaleform {
namespace Render {
// size 0x38: 41 copies
struct ShapePosInfo
{
public:
    unsigned int Pos;   // 0x0: 8 functions, 43 copies, 3 cite the PDB
    int StartX;   // 0x4: 3 functions, 44 copies, 3 cite the PDB
    int StartY;   // 0x8: 3 functions, 44 copies, 3 cite the PDB
    int LastX;   // 0xc: 8 functions, 44 copies, 3 cite the PDB
    int LastY;   // 0x10: 8 functions, 44 copies, 3 cite the PDB
    unsigned int FillBase;   // 0x14: 2 functions, 42 copies, 2 cite the PDB
    unsigned int StrokeBase;   // 0x18: 2 functions, 42 copies, 2 cite the PDB
    unsigned int NumFillBits;   // 0x1c: 4 functions, 42 copies, 2 cite the PDB
    unsigned int NumStrokeBits;   // 0x20: 4 functions, 42 copies, 2 cite the PDB
    unsigned int Fill0;   // 0x24: 3 functions, 42 copies, 2 cite the PDB
    unsigned int Fill1;   // 0x28: 3 functions, 42 copies, 2 cite the PDB
    unsigned int Stroke;   // 0x2c: 3 functions, 42 copies, 2 cite the PDB
    float Sfactor;   // 0x30: 3 functions, 42 copies, 2 cite the PDB
    bool Initialized;   // 0x34: 1 functions, 42 copies, 2 cite the PDB
    unsigned char unk_35[0x3];   // 0x35; open

#if defined(SCALEFORM_RENDER_SHAPEPOSINFO_CONSTRUCTOR_MEMBERS)
    ShapePosInfo(unsigned int pos) : Pos(pos), StartX(0), StartY(0), LastX(0), LastY(0), FillBase(0), StrokeBase(0), NumFillBits(0), NumStrokeBits(0), Fill0(0), Fill1(0), Stroke(0), Sfactor(1.0f), Initialized(false) {}   // shown, 24 of 26 copies, 1 cite the PDB; by copies
    ShapePosInfo() : Pos(0), StartX(0), StartY(0), LastX(0), LastY(0), FillBase(0), StrokeBase(0), NumFillBits(0), NumStrokeBits(0), Fill0(0), Fill1(0), Stroke(0), Sfactor(1.0f), Initialized(false) { }   // shown, 7 of 8 copies; by copies
#endif
};
}
}

// Scaleform_Render_ImageFilterConstants.h: enum Scaleform::Render::ImageFilterConstants
// Written by FDecomp from 14 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace Scaleform {
namespace Render {
enum ImageFilterConstants : int
{
    ImgSubpixelShift = 8,     // 14 copies, 13 cite the PDB
    ImgMaxFilterRadius = 8,   // also: 4 copies, 3 cite the PDB
    ImgFilterShift = 14,      // 5 copies, 4 cite the PDB
    ImgSubpixelShift2 = 0x10, // 6 copies, 5 cite the PDB
    ImgSubpixelMask = 0xff,   // 5 copies, 4 cite the PDB
    ImgSubpixelScale = 0x100, // 14 copies, 13 cite the PDB
    ImgFilterMask = 0x3fff,   // 4 copies, 3 cite the PDB
    ImgFilterScale = 0x4000   // 5 copies, 4 cite the PDB
};
// left out: ImgSubpixelInitial: 32768 in 5, not read in 1
// left out: ImgSubpixelOffset: not read in 8, 128 in 3
}
}

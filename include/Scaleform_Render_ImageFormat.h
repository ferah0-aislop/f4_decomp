// Scaleform_Render_ImageFormat.h: enum Scaleform::Render::ImageFormat
// Written by FDecomp from 134 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace Scaleform {
namespace Render {
enum ImageFormat : int
{
    Image_None = 0,                     // 109 copies, 2 cite the PDB
    NoFormat = 0,                       // also: 1 copy
    imageFormatNone = 0,                // also: 1 copy
    Image_R8G8B8A8 = 1,                 // 61 copies, 3 cite the PDB
    Image_B8G8R8A8 = 2,                 // 53 copies, 3 cite the PDB
    Image_R8G8B8 = 3,                   // 55 copies, 2 cite the PDB
    Image_B8G8R8 = 4,                   // 51 copies, 2 cite the PDB
    Image_A8 = 9,                       // 57 copies, 3 cite the PDB
    Image_R4G4B4A4 = 20,                // 47 copies
    ImageFormat_Invalid = 0x31,         // 1 copy
    Image_DXT1 = 50,                    // 50 copies
    Image_DXT3 = 51,                    // 49 copies
    Image_First16ByteDXT = 51,          // also: 1 copy
    Image_DXT5 = 52,                    // 48 copies
    Image_BC4 = 53,                     // 1 copy
    Image_LastDXT = 53,                 // also: 1 copy
    Image_PVRTC_RGB_4BPP = 54,          // 47 copies
    Image_PVRTC_RGBA_4BPP = 55,         // 47 copies
    Image_PVRTC_RGB_2BPP = 56,          // 47 copies
    Image_PVRTC_RGBA_2BPP = 57,         // 47 copies
    Image_ETC1_RGB_4BPP = 58,           // 47 copies
    Image_ETC1_RGBA_8BPP = 59,          // 47 copies
    Image_ETC2_RGB = 60,                // 47 copies
    Image_ETC2_RGBA = 61,               // 47 copies
    Image_ETC2_RGBA1 = 62,              // 47 copies
    Image_ATCIC = 63,                   // 47 copies
    Image_ATCICA = 64,                  // 47 copies
    Image_BC6 = 64,                     // also: 1 copy
    Image_BC_First16 = 64,              // also: 1 copy
    Image_First16ByteBlock = 64,        // also: 1 copy
    Image_ATCICI = 65,                  // 47 copies
    Image_BC_Last16 = 65,               // also: 1 copy
    Image_Last16ByteBlock = 65,         // also: 1 copy
    Image_P8 = 100,                     // 48 copies
    Image_Y8_U2_V2 = 200,               // 53 copies, 1 cites the PDB
    Image_YUV420 = 200,                 // also: 2 copies
    Image_Y8_U2_V2_A8 = 201,            // 53 copies, 1 cites the PDB
    Image_YUVA420 = 201,                // also: 2 copies
    Image_VideoFormat_End = 202,        // 47 copies
    ImageFormat_Mask = 0xFFF,           // 53 copies
    Image_FormatMask = 0xfff,           // also: 1 copy
    Image_Begin_HWSpecific = 0x1000,    // 47 copies
    ImageFormat_Convertible = 0x100000, // 50 copies, 3 cite the PDB
    Image_Convertible = 0x100000,       // also: 2 copies
    Image_Conv_R8G8B8A8 = 1048577,      // 47 copies
    Image_Conv_B8G8R8A8 = 1048578,      // 47 copies
    Image_Conv_A8 = 1048585             // 47 copies
};
// the type isn't sure: none in 133, unsigned int in 1
// maybe several enumerations: no name is in two of these groups of copies: 118, 4, 2, 1, 1, 1, 1, 1
// left out: ImageFormat_A8R8G8B8: a wrong name of 50
// left out: ImageFormat_Count: another name of Image_DXT3, and no source uses it
// left out: ImageFormat_None: another name of Image_None, and no source uses it
// left out: ImageFormat_Unknown: another name of Image_None, and no source uses it
// left out: Image_3DS_A8: its value can't be read
// left out: Image_3DS_ETC1: its value can't be read
// left out: Image_3DS_ETC1_RGBA: its value can't be read
// left out: Image_3DS_R8G8B8: its value can't be read
// left out: Image_3DS_R8G8B8A8: its value can't be read
// left out: Image_BC1: another name of Image_DXT1, and no source uses it
// left out: Image_BC2: another name of Image_DXT3, and no source uses it
// left out: Image_BC3: another name of Image_DXT5, and no source uses it
// left out: Image_BC7: 53 in 47, 65 in 1
// left out: Image_Compressed_End: another name of Image_ATCICI, and no source uses it
// left out: Image_Compressed_Start: another name of Image_DXT1, and no source uses it
// left out: Image_Orbis_BC1: its value can't be read
// left out: Image_Orbis_BC2: its value can't be read
// left out: Image_Orbis_BC3: its value can't be read
// left out: Image_Orbis_BC7: its value can't be read
// left out: Image_PS3_A8: its value can't be read
// left out: Image_PS3_A8R8G8B8: not read in 47, 12289 in 2
// left out: Image_PS3_A8_SZ: its value can't be read
// left out: Image_PS3_DXT1: its value can't be read
// left out: Image_PS3_DXT3: its value can't be read
// left out: Image_PS3_DXT5: its value can't be read
// left out: Image_PS3_R8G8B8: its value can't be read
// left out: Image_PS3_R8G8B8A8_SZ: its value can't be read
// left out: Image_PSVita_DXT1: its value can't be read
// left out: Image_PSVita_DXT3: its value can't be read
// left out: Image_PSVita_DXT5: its value can't be read
// left out: Image_VideoFormat_Start: another name of Image_Y8_U2_V2, and no source uses it
// left out: Image_WiiU_DXT1: its value can't be read
// left out: Image_WiiU_DXT3: its value can't be read
// left out: Image_WiiU_DXT5: its value can't be read
// left out: Image_Wii_A8: its value can't be read
// left out: Image_Wii_DXT1: its value can't be read
// left out: Image_Wii_R8G8B8A8: its value can't be read
// left out: Image_X360_A8: its value can't be read
// left out: Image_X360_DXT1: its value can't be read
// left out: Image_X360_DXT3: its value can't be read
// left out: Image_X360_DXT5: its value can't be read
// left out: Image_X360_R8G8B8A8: its value can't be read
// left out: Image_Y4_U2_V2: another name of Image_VideoFormat_End, and no source uses it
// left out: Image_Y8_U8_V8: another name of Image_Y8_U2_V2, and no source uses it
// left out: Image_Y8_U8_V8_A8: another name of Image_Y8_U2_V2_A8, and no source uses it
// left out: ImgFormat_None: another name of Image_None, and no source uses it
// left out: ImgFormat_R8: a wrong name of 1
// left out: kImageFormatNone: another name of Image_None, and no source uses it
// left out: kImageFormat_None: another name of Image_None, and no source uses it
}
}

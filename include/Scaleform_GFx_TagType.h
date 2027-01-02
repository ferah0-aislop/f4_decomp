// Scaleform_GFx_TagType.h: enum Scaleform::GFx::TagType
// Written by FDecomp from 43 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace Scaleform {
namespace GFx {
enum TagType : int
{
    Tag_End = 0,                           // 28 copies, 1 cites the PDB
    Tag_EndFrame = 1,                      // 25 copies
    Tag_DefineShape = 2,                   // 23 copies
    Tag_PlaceObject = 4,                   // 23 copies
    Tag_RemoveObject = 5,                  // 23 copies
    Tag_DefineBitsJpeg = 6,                // 23 copies
    Tag_ButtonCharacter = 7,               // 24 copies
    Tag_JpegTables = 8,                    // 23 copies
    Tag_SetBackgroundColor = 9,            // 23 copies
    Tag_DefineFont = 10,                   // 24 copies
    Tag_DefineText = 11,                   // 24 copies
    Tag_DoAction = 12,                     // 23 copies
    Tag_DefineFontInfo = 13,               // 24 copies, 1 cites the PDB
    Tag_DefineSound = 14,                  // 23 copies
    Tag_StartSound = 15,                   // 23 copies
    Tag_ButtonSound = 17,                  // 24 copies
    Tag_SoundStreamHead = 18,              // 23 copies
    Tag_SoundStreamBlock = 19,             // 23 copies
    Tag_DefineBitsLossless = 20,           // 23 copies
    Tag_DefineBitsJpeg2 = 21,              // 23 copies
    Tag_DefineShape2 = 22,                 // 25 copies
    Tag_Protect = 24,                      // 23 copies
    Tag_PlaceObject2 = 26,                 // 23 copies
    Tag_RemoveObject2 = 28,                // 23 copies
    Tag_DefineShape3 = 32,                 // 23 copies
    Tag_DefineText2 = 33,                  // 24 copies
    Tag_ButtonCharacter2 = 34,             // 24 copies
    Tag_DefineBitsJpeg3 = 35,              // 23 copies
    Tag_DefineBitsLossless2 = 36,          // 23 copies
    Tag_DefineEditText = 37,               // 24 copies
    Tag_Sprite = 39,                       // 23 copies
    Tag_FrameLabel = 43,                   // 23 copies
    Tag_SoundStreamHead2 = 45,             // 23 copies
    Tag_DefineShapeMorph = 46,             // 23 copies
    Tag_DefineFont2 = 48,                  // 25 copies
    Tag_Export = 56,                       // 23 copies
    Tag_Import = 57,                       // 23 copies
    Tag_DoInitAction = 59,                 // 23 copies
    Tag_DefineVideoStream = 60,            // 23 copies
    Tag_DefineFontInfo2 = 62,              // 24 copies, 1 cites the PDB
    Tag_DebugID = 63,                      // 23 copies
    Tag_SetTabIndex = 66,                  // 23 copies
    Tag_FileAttributes = 69,               // 24 copies
    Tag_PlaceObject3 = 70,                 // 23 copies
    Tag_Import2 = 71,                      // 23 copies
    Tag_CSMTextSettings = 74,              // 23 copies
    Tag_DefineFont3 = 75,                  // 25 copies
    Tag_SymbolClass = 76,                  // 23 copies
    Tag_Metadata = 77,                     // 23 copies
    Tag_DefineScale9Grid = 78,             // 23 copies
    Tag_DoAbc = 82,                        // 24 copies
    Tag_DefineShape4 = 83,                 // 24 copies, 1 cites the PDB
    Tag_DefineShapeMorph2 = 84,            // 23 copies
    Tag_DefineSceneAndFrameLabelData = 86, // 23 copies
    Tag_DefineBinaryData = 87,             // 23 copies
    Tag_DefineFontName = 88,               // 23 copies
    Tag_StartSound2 = 89,                  // 23 copies
    Tag_DefineBitsJpeg4 = 90,              // 24 copies
    Tag_DefineFont4 = 91,                  // 23 copies
    Tag_SWF_TagTableEnd = 92,              // 24 copies
    Tag_GFX_TagTableBegin = 1000,          // 25 copies
    Tag_ExporterInfo = 1000,               // also: 24 copies
    Tag_FontTextureInfo = 1002,            // 23 copies
    Tag_DefineExternalGradient = 1003,     // 23 copies
    Tag_DefineGradientMap = 1004,          // 23 copies
    Tag_DefineCompactedFont = 1005,        // 24 copies
    Tag_DefineExternalSound = 1006,        // 23 copies
    Tag_DefineExternalStreamSound = 1007,  // 23 copies
    Tag_DefineSubImage = 1008,             // 23 copies
    Tag_DefineExternalImage = 1009,        // 23 copies
    Tag_GFX_TagTableEnd = 1010             // 24 copies
};
// the type isn't sure: none in 42, unsigned int in 1
// maybe several enumerations: no name is in two of these groups of copies: 41, 1
// left out: Tag_DefineButton2: another name of Tag_ButtonCharacter2, and no source uses it
}
}

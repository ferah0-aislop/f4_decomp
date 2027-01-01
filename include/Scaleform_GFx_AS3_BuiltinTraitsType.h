// Scaleform_GFx_AS3_BuiltinTraitsType.h: enum Scaleform::GFx::AS3::BuiltinTraitsType
// Written by FDecomp from 138 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace Scaleform {
namespace GFx {
namespace AS3 {
enum BuiltinTraitsType : int
{
    Traits_Unknown = 0,                         // 70 copies, 6 cite the PDB
    Traits_Boolean = 1,                         // 66 copies, 3 cite the PDB
    Traits_SInt = 2,                            // 66 copies, 3 cite the PDB
    Traits_UInt = 3,                            // 66 copies, 3 cite the PDB
    Traits_Number = 4,                          // 66 copies, 3 cite the PDB
    Traits_String = 5,                          // 66 copies, 3 cite the PDB
    Traits_Namespace = 6,                       // 65 copies, 2 cite the PDB
    Traits_Array = 7,                           // 75 copies, 11 cite the PDB
    traitsFunction = 9,                         // 2 copies
    traitsDisplayObject = 17,                   // 1 copy
    Traits_DisplayObjectContainer_Begin = 0x18, // 1 copy
    Traits_DisplayObjectContainer_End = 0x1d,   // 1 copy
    traitsDisplayObjectEnd = 29                 // also: 1 copy
};
// maybe several enumerations: no name is in two of these groups of copies: 121, 2, 1, 1
// left out: Traits_AVM1Movie: 21 in 34, 26 in 24
// left out: Traits_Activation: 15 in 35, 20 in 25
// left out: Traits_Bitmap: 22 in 34, 27 in 24
// left out: Traits_ByteArray: 30 in 33, 8 in 26
// left out: Traits_Catch: 16 in 36, 21 in 25
// left out: Traits_Date: 8 in 54, 9 in 26
// left out: Traits_Dictionary: 10 in 37, 11 in 26
// left out: Traits_DisplayObject: 17 in 34, 22 in 24
// left out: Traits_DisplayObjectContainer: 24 in 37, 29 in 24, 23 in 1
// left out: Traits_DisplayObject_Begin: 17 in 39, 22 in 24
// left out: Traits_DisplayObject_End: 29 in 42, 34 in 24
// left out: Traits_Function: 9 in 43, 10 in 26
// left out: Traits_InteractiveObject: 18 in 35, 23 in 24
// left out: Traits_Loader: 28 in 33, 33 in 24, 27 in 1
// left out: Traits_MorphShape: 20 in 34, 25 in 24
// left out: Traits_MovieClip: 26 in 33, 31 in 24, 25 in 1
// left out: Traits_QName: 12 in 72, 17 in 25
// left out: Traits_Shape: 19 in 34, 24 in 24
// left out: Traits_SimpleButton: 23 in 33, 28 in 25
// left out: Traits_Sprite: 25 in 33, 30 in 24, 24 in 1
// left out: Traits_Stage: 27 in 33, 32 in 24, 26 in 1
// left out: Traits_Vector_String: 34 in 33, 15 in 25
// left out: Traits_Vector_double: 33 in 33, 14 in 25
// left out: Traits_Vector_int: 31 in 33, 12 in 25
// left out: Traits_Vector_object: 11 in 41, 16 in 25
// left out: Traits_Vector_uint: 32 in 33, 13 in 25
// left out: Traits_XML: 13 in 58, 18 in 25
// left out: Traits_XMLList: 14 in 55, 19 in 25
}
}
}

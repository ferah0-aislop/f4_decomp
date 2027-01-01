// Scaleform_Render_TreeChangeConstants.h: enum Scaleform::Render::TreeChangeConstants
// Written by FDecomp from 10 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace Scaleform {
namespace Render {
enum TreeChangeConstants : int
{
    Change_Context_Mask = -2147483648,            // 9 copies
    Update_InList = (int)0x80000000,              // also: 9 copies
    Change_Matrix = 0x00000001,                   // 9 copies
    Change_CxForm = 0x00000002,                   // 9 copies
    Change_Visible = 0x00000004,                  // 9 copies
    Change_AproxBounds = 0x00000008,              // 9 copies
    Change_MorphRatio = 0x00000010,               // 9 copies
    Change_EdgeAAMode = 0x00000020,               // 9 copies
    Change_IsMask = 0x00000080,                   // 9 copies
    Change_ChildInsert = 0x00000100,              // 9 copies
    Change_ChildRemove = 0x00000200,              // 9 copies
    Change_Shape = 0x00000400,                    // 9 copies
    Change_Viewport = 0x00001000,                 // 9 copies
    Change_3D = 0x00002000,                       // 9 copies
    Change_Node_Mask = 0x0000FFFF,                // 9 copies
    Change_State_Scale9 = 0x00010000,             // 9 copies
    Change_State_BlendMode = 0x00020000,          // 9 copies
    Change_State_MaskNode = 0x00040000,           // 9 copies
    Change_State_ViewMatrix3D = 0x00080000,       // 9 copies
    Change_State_ProjectionMatrix3D = 0x00100000, // 9 copies
    Change_State_Filter = 0x00200000,             // 9 copies
    Change_State_UserData = 0x00400000,           // 9 copies
    Change_State_Mask = 0x00FF0000,               // 9 copies
    Update_Pattern = 0x01000000,                  // 9 copies
    Update_PatternBounds = 0x02000000,            // 9 copies
    Update_Pattern_Mask = 0x03000000              // 9 copies
};
// left out: Change_Context_NewNode: another name of Change_Context_Mask, and no source uses it
// left out: Change_HandleChanges_Mask: its value can't be read
// left out: Change_State_Effect_Mask: not read in 9, 8257536 in 1
// left out: Change_TextLayout: another name of Change_Shape, and no source uses it
}
}

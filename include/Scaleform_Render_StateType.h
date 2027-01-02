// Scaleform_Render_StateType.h: enum Scaleform::Render::StateType
// Written by FDecomp from 42 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace Scaleform {
namespace Render {
enum StateType : int
{
    State_None = 0,               // 16 copies, 2 cite the PDB
    State_BlendMode = 1,          // 14 copies, 2 cite the PDB
    State_Scale9 = 2,             // 16 copies, 3 cite the PDB
    State_Filter = 3,             // 13 copies, 1 cites the PDB
    State_MaskNode = 4,           // 10 copies, 1 cites the PDB
    State_ViewMatrix3D = 5,       // 11 copies, 1 cites the PDB
    StateType_ViewMatrix3D = 5,   // also: 1 copy
    State_ProjectionMatrix3D = 6, // 11 copies, 1 cites the PDB
    State_UserData = 7,           // 11 copies, 1 cites the PDB
    State_OrigScale9Parent = 8,   // 8 copies, 1 cites the PDB
    State_Internal_MaskOwner = 9, // 8 copies, 1 cites the PDB
    State_OrigNodeBounds = 10,    // 9 copies, 1 cites the PDB
    State_Type_Count = 11         // 8 copies, 1 cites the PDB
};
// maybe several enumerations: no name is in two of these groups of copies: 35, 1, 1, 1, 1, 1
// left out: StateType_Blend: another name of State_BlendMode, and no source uses it
// left out: StateType_Color: a wrong name of 1
// left out: StateType_Filter: a wrong name of 2
// left out: StateType_None: another name of State_None, and no source uses it
// left out: StateType_Transform: a wrong name of 3
// left out: StateType_Unknown: another name of State_None, and no source uses it
// left out: State_1: another name of State_BlendMode, and no source uses it
// left out: State_2: another name of State_Scale9, and no source uses it
// left out: State_3: another name of State_Filter, and no source uses it
// left out: State_4: another name of State_MaskNode, and no source uses it
// left out: State_Internal: another name of State_BlendMode, and no source uses it
// left out: State_Renderer: a wrong name of 7
// left out: ViewMatrix3D: a wrong name of 2
}
}

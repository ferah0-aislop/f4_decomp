// Scaleform_GFx_StatMovieView.h: enum Scaleform::GFx::StatMovieView
// Written by FDecomp from 214 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace Scaleform {
namespace GFx {
enum StatMovieView : int
{
    StatMV_Default = 320,                 // 209 copies
    StatMV_Mem = 321,                     // 209 copies
    StatMV_MovieClip_Mem = 322,           // 211 copies
    StatMV_ActionScript_Mem = 323,        // 212 copies
    StatMV_ASString_Mem = 324,            // 211 copies
    StatMV_Text_Mem = 325,                // 209 copies
    StatMV_XML_Mem = 326,                 // 209 copies
    StatMV_Other_Mem = 327,               // 212 copies
    StatMV_VM = 328,                      // 214 copies
    StatMV_VM_VM_Mem = 329,               // 212 copies
    StatMV_VM_CallFrame_Mem = 330,        // 212 copies
    StatMV_VM_VTable_Mem = 331,           // 210 copies
    StatMV_VM_SlotInfo_Mem = 332,         // 212 copies
    StatMV_VM_SlotInfoHash_Mem = 333,     // 212 copies
    StatMV_VM_CTraits_Mem = 334,          // 207 copies
    StatMV_VM_Class_Mem = 335,            // 207 copies
    StatMV_VM_ITraits_Mem = 336,          // 207 copies
    StatMV_VM_Instance_Mem = 337,         // 210 copies
    StatMV_VM_AbcFile_Mem = 338,          // 212 copies
    StatMV_VM_AbcConstPool_Mem = 339,     // 209 copies
    StatMV_VM_VMAbcFile_Mem = 340,        // 209 copies
    StatMV_VM_Tracer_Mem = 341,           // 207 copies
    StatMV_Tks = 342,                     // 207 copies
    StatMV_Advance_Tks = 343,             // 207 copies
    StatMV_Action_Tks = 344,              // 207 copies
    StatMV_Seek_Tks = 345,                // 207 copies
    StatMV_Timeline_Tks = 346,            // 207 copies
    StatMV_Input_Tks = 347,               // 207 copies
    StatMV_Mouse_Tks = 348,               // 207 copies
    StatMV_ScriptCommunication_Tks = 349, // 207 copies
    StatMV_GetVariable_Tks = 350,         // 207 copies
    StatMV_SetVariable_Tks = 351,         // 207 copies
    StatMV_Invoke_Tks = 352,              // 207 copies
    StatMV_InvokeAction_Tks = 353,        // 207 copies
    StatMV_Display_Tks = 354,             // 207 copies
    StatMV_FontThrash_Tks = 355,          // 207 copies
    StatMV_GradientGen_Tks = 356,         // 207 copies
    StatMV_FontMiss_Tks = 357,            // 207 copies
    StatMV_Counters = 358,                // 207 copies
    StatMV_Invoke_Cnt = 359,              // 207 copies
    StatMV_MCAdvance_Cnt = 360,           // 207 copies
    StatMV_Tessellate_Cnt = 361           // 207 copies
};
}
}

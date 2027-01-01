// Scaleform_GStatRenderer.h: enum Scaleform::GStatRenderer
// Written by FDecomp from 268 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace Scaleform {
enum GStatRenderer : int
{
    StatRender_Default = 64,            // 268 copies
    StatRender_Mem = 65,                // 268 copies
    StatRender_MeshStaging_Mem = 66,    // 268 copies
    StatRender_RenderPipeline_Mem = 67, // 268 copies
    StatRender_MeshCacheMgmt_Mem = 68,  // 268 copies
    StatRender_Context_Mem = 69,        // 267 copies
    StatRender_NodeData_Mem = 70        // 267 copies
};
// left out: StatGroup_Renderer: another name of StatRender_Default, and no source uses it
// left out: StatRender_Font_Mem: 75 in 266, 74 in 1
// left out: StatRender_MatrixPool_Mem: 73 in 266, 72 in 1
// left out: StatRender_RenderBuffer_Mem: another name of StatRender_Context_Mem, and no source uses it
// left out: StatRender_Text_Mem: 74 in 266, 73 in 1
// left out: StatRender_TextureManager_Mem: 72 in 266, 71 in 1
// left out: StatRender_TreeCache_Mem: 71 in 267, 70 in 1
}

// Scaleform::Render::DICommand.h: Scaleform::Render::DICommand
// Written by FDecomp from 112 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 5 lines;
// "open": nobody knows.
// Opt-in, as a declared one changes how the class is passed: #define one of these before the first #include.
// SCALEFORM_RENDER_DICOMMAND_DESTRUCTOR_MEMBERS: 41 of 112 copies
// SCALEFORM_RENDER_DICOMMAND_CONSTRUCTOR_MEMBERS: 18 of 112 copies
// SCALEFORM_RENDER_DICOMMAND_CONSTRUCTOR_DESTRUCTOR_MEMBERS: 1 of 112 copies
#pragma once
#include "f4_common.h"

namespace Scaleform { namespace Render { class DrawableImage; } }
namespace Scaleform { namespace Render { struct DICommandContext; } }
namespace Scaleform { namespace Render { struct DISourceImages; } }

namespace Scaleform {
namespace Render {
// size 0x10: 93 copies
struct DICommand
{
public:
    enum RenderCaps : int
    {
        RC_CPU = 0x01,           // 13 copies
        RC_GPU = 0x02,           // 13 copies
        RC_GPUPreference = 0x04, // 13 copies
        RC_GPU_NoRT = 0x08,      // 13 copies
        RC_CPU_Return = 0x10,    // 16 copies
        RC_CPU_NoModify = 0x20   // 13 copies
    };
    __declspec(align(8)) unsigned char pImage[0x8];   // 0x0: 6 functions, 7 copies; `f4m_1423fa480::Scaleform::Ptr<DrawableImage>`: no header defines f4m_1423fa480::Scaleform::Ptr; name only from private copies
    unsigned char pImage_08[0x8];   // 0x8: 11 functions, 93 copies; `Ptr<DrawableImage>`: no header defines Ptr; name only from private copies

#if defined(SCALEFORM_RENDER_DICOMMAND_CONSTRUCTOR_MEMBERS) || defined(SCALEFORM_RENDER_DICOMMAND_CONSTRUCTOR_DESTRUCTOR_MEMBERS)
    DICommand(DrawableImage * image);   // shown, 18 copies; no body: pImage_08 has another type there; by copies
    DICommand(DrawableImage * image, void * vt);   // shown, 1 copies; no body: pImage_08 has another type there; by copies
#endif

#if defined(SCALEFORM_RENDER_DICOMMAND_DESTRUCTOR_MEMBERS) || defined(SCALEFORM_RENDER_DICOMMAND_CONSTRUCTOR_DESTRUCTOR_MEMBERS)
    ~DICommand();   // shown, 42 copies; no body: pImage has another type there; by copies
#endif

    // By copies: how many write it so, of those that have it.
    void CopyImage(const DICommand & other);   // 1 copies; no body: no copy has a body; by copies
    void ReleaseImage();   // 1 copies; no body: no copy has a body; by copies

    // Named by the units: address, units that write it so, and those that don't.
    void ExecuteRT(Scaleform::Render::DICommandContext &) const;   // 0x1423f5940: 2
    bool ExecuteSWOnAddCommand(Scaleform::Render::DrawableImage *) const;   // 0x1423f5a40: 14
    unsigned int GetRenderCaps() const;   // 0x1423f5c00: 1
    bool executeSWHelper(Scaleform::Render::DICommandContext &,Scaleform::Render::DrawableImage *,Scaleform::Render::DISourceImages &,unsigned int) const;   // 0x1423f60e0: 3
};
}
}

// Scaleform::Render::Font.h: Scaleform::Render::Font
// Written by FDecomp from 77 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 30 lines;
// "open": nobody knows.
// Opt-in, as a declared one changes how the class is passed: #define one of these before the first #include.
// SCALEFORM_RENDER_FONT_CONSTRUCTOR_MEMBERS: 2 of 77 copies
#pragma once
#include "f4_common.h"

namespace Scaleform { namespace Render { class GlyphCache; } }

namespace Scaleform {
namespace Render {
// size 0x20: 20 copies; by copies
// base RefCountBase<Font, StatRender_Font_Mem> at 0x0: copies, but no header defines RefCountBase; open
class Font
{
public:
    enum FontFlags : int
    {
        FF_CodePage_Unicode = 0x0000,    // 14 copies
        FF_Italic = 0x0001,              // 19 copies
        FF_Bold = 0x0002,                // 19 copies
        FF_BoldItalic = 3,               // 14 copies
        FF_Style_Mask = 3,               // also: 14 copies
        FF_DeviceFont = 0x0010,          // 14 copies
        FF_NativeHinting = 0x0020,       // 12 copies
        FF_NotResolved = 0x0040,         // 15 copies
        FF_RasterOnly = 0x0080,          // 12 copies
        FF_CodePage_Ansi = 0x0100,       // 14 copies
        FF_CodePage_ShiftJis = 0x0200,   // 14 copies
        FF_CodePage_Mask = 0x0300,       // 15 copies
        FF_CreateFont_Mask = 771,        // 12 copies
        FF_GlyphShapesStripped = 0x1000, // 13 copies
        FF_HasLayout = 0x2000,           // 13 copies
        FF_WideCodes = 0x4000,           // 14 copies
        FF_PixelAligned = 0x8000,        // 14 copies
        FF_DistanceFieldAlpha = 0x10000  // 12 copies
    };
    __declspec(align(8)) unsigned char unk_00[0x8];   // 0x0: 0 functions, 1 copies have `struct Ops * ops`; open
    unsigned char unk_08[0x4];   // 0x8: 0 functions, 3 copies have `int RefCount`; open
    unsigned char unk_0c[0x4];   // 0xc: 0 functions, 2 copies have `int unk_0c`; open
    float Ascent;   // 0x10: 2 functions, 18 copies; name only from private copies
    float Descent;   // 0x14: 2 functions, 18 copies; name only from private copies
    unsigned char unk_18[0x4];   // 0x18: 1 functions, 18 copies have `float Leading`; open
    unsigned int Flags;   // 0x1c: 4 functions, 30 copies; name only from private copies

#if defined(SCALEFORM_RENDER_FONT_CONSTRUCTOR_MEMBERS)
    Font(unsigned int fontFlags = 0);   // shown, 2 copies; no body: names DAT_142ee9950; by copies
#endif

    // By copies: how many write it so, of those that have it.
    __forceinline void AddRef();   // 2 copies; no body: names FUN_14210ebf0; by copies
    bool AreWideCodes() const;   // 1 copies; no body: one copy has a body; by copies
    float GetAscent() const;   // 1 copies; no body: one copy has a body; by copies
    unsigned int GetCreateFontFlags() const;   // 2 copies; no body: names FF_CreateFont_Mask; by copies
    float GetDescent() const;   // 2 copies; no body: one copy has a body; by copies
    unsigned int GetFontFlags() const { return Flags; }   // 10 of 10 copies; by copies
    unsigned int GetFontStyleFlags() const;   // 1 copies; no body: one copy has a body; by copies
    float GetLeading() const;   // 1 copies; no body: one copy has a body; by copies
    unsigned short GetLowerCaseTop(GlyphCache * log);   // 1 copies; no body: one copy has a body; by copies
    unsigned short GetUpperCaseTop(GlyphCache * log);   // 1 copies; no body: one copy has a body; by copies
    bool GlyphShapesStripped() const;   // 1 copies; no body: one copy has a body; by copies
    bool HasLayout() const;   // 2 copies; no body: one copy has a body; by copies
    bool IsBold() const;   // 5 copies; no body: names FF_Bold; by copies
    bool IsDeviceFont() const;   // 2 copies; no body: one copy has a body; by copies
    bool IsPixelAligned() const;   // 2 copies; no body: names FF_PixelAligned; by copies
    bool IsRasterOnly() const;   // 2 copies; no body: one copy has a body; by copies
    bool IsResolved() const;   // 5 copies; no body: names FF_NotResolved; by copies
    bool MatchFont(const char * name, unsigned int matchFlags) const;   // 5 copies; no body: names String; by copies
    bool MatchFontFlags(unsigned int matchFlags) const;   // 5 copies; no body: it calls what isn't here; by copies
    bool MatchSubstituteFont(Font * fd) const;   // 3 copies; no body: it calls what isn't here; by copies
    __forceinline void Release();   // 2 copies; no body: names FUN_14210ec90; by copies
    void SetBold(bool v = true);   // 2 copies; no body: one copy has a body; by copies
    void SetFontMetrics(float leading, float ascent, float descent);   // 1 copies; no body: one copy has a body; by copies
    void SetGlyphShapesStripped();   // 1 copies; no body: one copy has a body; by copies
    void SetHasLayout(bool v = true);   // 1 copies; no body: one copy has a body; by copies
    void SetItalic(bool v = true);   // 2 copies; no body: one copy has a body; by copies
    void SetNotResolvedFlag();   // 2 copies; no body: names FF_NotResolved; by copies
    void SetWideCodes(bool v = true);   // 2 copies; no body: one copy has a body; by copies

    // Named by the units: address, units that write it so, and those that don't.
    bool IsItalic() const;   // 0x1422956f0: 1
    void calcLowerUpperTop(Scaleform::Render::GlyphCache *);   // 0x1424686a0: 2
    unsigned short calcTopBound(unsigned short);   // 0x142468830: 2
};
}
}

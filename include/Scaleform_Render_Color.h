// Scaleform::Render::Color.h: Scaleform::Render::Color
// Written by FDecomp from 328 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 38 lines;
// "open": nobody knows.
// Opt-in, as a declared one changes how the class is passed: #define one of these before the first #include.
// SCALEFORM_RENDER_COLOR_CONSTRUCTOR_COPY_MEMBERS: 71 of 328 copies
// SCALEFORM_RENDER_COLOR_CONSTRUCTOR_MEMBERS: 48 of 328 copies
// SCALEFORM_RENDER_COLOR_COPY_MEMBERS: 16 of 328 copies
// SCALEFORM_RENDER_COLOR_CONSTRUCTOR_COPY_DESTRUCTOR_MEMBERS: 1 of 328 copies
#pragma once
#include "f4_common.h"


namespace Scaleform {
namespace Render {
// size 0x4: 2 copies
class Color
{
public:
    __declspec(align(4)) unsigned char unk_00[0x4];   // 0x0: 1 functions, 353 copies have `Rgb32 Raw`; open

#if defined(SCALEFORM_RENDER_COLOR_CONSTRUCTOR_COPY_MEMBERS) || defined(SCALEFORM_RENDER_COLOR_CONSTRUCTOR_MEMBERS) || defined(SCALEFORM_RENDER_COLOR_CONSTRUCTOR_COPY_DESTRUCTOR_MEMBERS)
    Color() { }   // shown, 50 of 66 copies; by copies
    Color(unsigned long c);   // shown, 21 copies; no body: unk_00 has another type there; by copies
    Color(unsigned char r, unsigned char g, unsigned char b, unsigned char a);   // shown, 17 copies; no body: no header defines Scaleform::Render::Color::Channels; by copies
    Color(unsigned int raw);   // shown, 15 copies; no body: unk_00 has another type there; by copies
    Color(unsigned int red, unsigned int green, unsigned int blue, unsigned int alpha);   // shown, 1 copies; no body: names channels; by copies
#endif

#if defined(SCALEFORM_RENDER_COLOR_CONSTRUCTOR_COPY_MEMBERS) || defined(SCALEFORM_RENDER_COLOR_COPY_MEMBERS) || defined(SCALEFORM_RENDER_COLOR_CONSTRUCTOR_COPY_DESTRUCTOR_MEMBERS)
    Color(const Color & c);   // shown, 88 copies; no body: unk_00 has another type there; by copies
#endif

#if defined(SCALEFORM_RENDER_COLOR_CONSTRUCTOR_COPY_DESTRUCTOR_MEMBERS)
    ~Color() {}   // shown, 1 of 1 copies; by copies
#endif

    // By copies: how many write it so, of those that have it.
    unsigned char GetAlpha() const;   // 39 copies; no body: no header defines Scaleform::Render::Color::Channels; or `float`, 1 copies; by copies
    void GetAlphaFloat(float * pa) const { *pa = GetAlpha() == 0 ? 0 : GetAlpha() / float(255); }   // 2 of 4 copies; by copies
    unsigned char GetBlue() const;   // 30 copies; no body: no header defines Scaleform::Render::Color::Channels; by copies
    unsigned char GetGreen() const;   // 30 copies; no body: no header defines Scaleform::Render::Color::Channels; by copies
    void GetRGB(unsigned char * red, unsigned char * green, unsigned char * blue) const;   // 2 copies; no body: one copy has a body; by copies
    void GetRGBA(unsigned char * pr, unsigned char * pg, unsigned char * pb, unsigned char * pa) const;   // 1 copies; no body: no copy has a body; by copies
    void GetRGBAFloat(float * prgba) const;   // 3 of 5 copies; no body: clang: too many arguments to function call, expected single argument 'prgba', have 4 arguments; by copies
    void GetRGBFloat(float * pr, float * pg, float * pb) const { *pr = GetRed() == 0 ? 0 : GetRed() / float(255); *pg = GetGreen() == 0 ? 0 : GetGreen() / float(255); *pb = GetBlue() == 0 ? 0 : GetBlue() / float(255); }   // 2 of 6 copies; by copies
    unsigned char GetRed() const;   // 30 copies; no body: no header defines Scaleform::Render::Color::Channels; by copies
    void SetAlpha(unsigned char a);   // 27 copies; no body: no header defines Scaleform::Render::Color::Channels; by copies
    void SetAlpha(float alpha);   // 1 copies; no body: one copy has a body; by copies
    void SetAlphaFloat(float a);   // 1 copies; no body: no copy has a body; by copies
    void SetBlue(unsigned char b);   // 12 copies; no body: no header defines Scaleform::Render::Color::Channels; by copies
    void SetColor(const Color & c);   // 18 copies; no body: where Raw stands isn't known; by copies
    void SetColor(unsigned long raw, unsigned char alpha);   // 6 copies; no body: where Raw stands isn't known; by copies
    void SetColor(unsigned char r, unsigned char g, unsigned char b, unsigned char a) { SetRGBA(r, g, b, a); }   // 3 of 3 copies; by copies
    void SetColor(unsigned long bits);   // 1 copies; no body: one copy has a body; by copies
    void SetGreen(unsigned char g);   // 12 copies; no body: no header defines Scaleform::Render::Color::Channels; by copies
    void SetRGB(unsigned char r, unsigned char g, unsigned char b) { SetRed(r); SetGreen(g); SetBlue(b); }   // 5 of 10 copies; by copies
    void SetRGB(Color color);   // 1 copies; no body: one copy has a body; by copies
    void SetRGB(unsigned int rgb);   // 1 copies; no body: one copy has a body; by copies
    void SetRGB(unsigned long raw);   // 1 copies; no body: one copy has a body; by copies
    void SetRGB2(unsigned long raw);   // 1 copies; no body: one copy has a body; by copies
    void SetRGBA(unsigned char r, unsigned char g, unsigned char b, unsigned char a);   // 26 copies; no body: no header defines Scaleform::Render::Color::Channels; by copies
    void SetRGBA(unsigned int r, unsigned int g, unsigned int b, unsigned int a);   // 1 copies; no body: one copy has a body; by copies
    void SetRGBAFloat(float r, float g, float b, float a);   // 1 copies; no body: no copy has a body; by copies
    void SetRGBFloat(float r, float g, float b);   // 3 copies; no body: one copy has a body; by copies
    void SetRed(unsigned char r);   // 12 copies; no body: no header defines Scaleform::Render::Color::Channels; by copies
    unsigned int Value() const;   // 1 copies; no body: one copy has a body; by copies
    bool operator!=(Color c) const;   // 5 copies; no body: where Raw stands isn't known; by copies
    bool operator==(Color c) const;   // 6 copies; no body: where Raw stands isn't known; by copies
    // open: Color(UInt32 raw32) in 34 copies: where UInt32 stands isn't known

    // Named by the units: address, units that write it so, and those that don't.
    static Scaleform::Render::Color Blend(Scaleform::Render::Color,Scaleform::Render::Color,float);   // 0x142365b10: 6
    static void ConvertRGBToHSI(double,double,double,double *,double *,double *);   // 0x142365e10: 1
    static Scaleform::Render::Color FromColor32(unsigned long);   // 0x142139fe0: 1
    void GetHSI(float *,float *,float *) const;   // 0x142365fb0: 1
    void GetHSV(int *,int *,int *) const;   // 0x142366160: 1
    void GetHSV(float *,float *,float *) const;   // 0x1423662b0: 1
    void SetColorRGB(Scaleform::Render::Color const &);   // 0x142113880: 1
    void SetHSV(int,int,int);   // 0x142366520: 1
    void SetHSV(float,float,float);   // 0x142366670: 1
};
}
}

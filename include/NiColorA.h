// NiColorA.h: NiColorA
// Written by FDecomp from 254 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 23 lines;
// "open": nobody knows.
// Opt-in, as a declared one changes how the class is passed: #define one of these before the first #include.
// NICOLORA_CONSTRUCTOR_MEMBERS: 76 of 254 copies
// NICOLORA_CONSTRUCTOR_COPY_MEMBERS: 3 of 254 copies
// NICOLORA_DESTRUCTOR_MEMBERS: 1 of 254 copies
#pragma once
#include "f4_common.h"

class NiColor;
class NiStream;

// size 0x10: 10 copies
class NiColorA
{
public:
    float r;   // 0x0: 41 functions, 246 copies, 9 cite the PDB
    float g;   // 0x4: 41 functions, 247 copies, 9 cite the PDB
    float b;   // 0x8: 41 functions, 247 copies, 9 cite the PDB
    float a;   // 0xc: 45 functions, 249 copies, 9 cite the PDB

#if defined(NICOLORA_CONSTRUCTOR_MEMBERS) || defined(NICOLORA_CONSTRUCTOR_COPY_MEMBERS)
    NiColorA(float red, float green, float blue, float alpha) : r(red), g(green), b(blue), a(alpha) {}   // shown, 51 of 56 copies, 1 cite the PDB; by copies
    NiColorA() {}   // shown, 23 of 46 copies; by copies
    NiColorA(const NiColor & arColor, float afA);   // shown, 6 copies; no body: NiColor.h has no r; by copies
    NiColorA(const NiColorA &, float);   // shown, 3 copies; no body: no copy has a body; by copies
    NiColorA(const NiColor & arColor);   // shown, 3 copies; no body: no copy has a body; by copies
    NiColorA(unsigned int color) { r = static_cast<unsigned char>(color); g = static_cast<unsigned char>(static_cast<unsigned short>(color) >> 8); b = static_cast<unsigned char>(color >> 16); a = 0.0f; }   // shown, 1 of 1 copies; by copies
#endif

#if defined(NICOLORA_CONSTRUCTOR_COPY_MEMBERS)
    NiColorA(const NiColorA & value) : r(value.r), g(value.g), b(value.b), a(value.a) {}   // shown, 2 of 3 copies; by copies
#endif

#if defined(NICOLORA_DESTRUCTOR_MEMBERS)
    ~NiColorA() {}   // shown, 1 of 1 copies; by copies
#endif

    // By copies: how many write it so, of those that have it.
    void GetRGBA(unsigned int * puiRGBA) const { unsigned int auiColor[4]; auiColor[1] = static_cast<unsigned int>(g * 255.0f); auiColor[2] = static_cast<unsigned int>(b * 255.0f); auiColor[3] = static_cast<unsigned int>(a * 255.0f); *puiRGBA = (((((auiColor[3] << 8) | (auiColor[2] & 255)) << 8) | (auiColor[1] & 255)) << 8) | (static_cast<unsigned int>(r * 255.0f) & 255); }   // 2 of 3 copies; by copies
    NiColorA Linearize() const;   // 1 copies; no body: one copy has a body; by copies
    void Set(float red, float green, float blue, float alpha);   // 1 copies; no body: one copy has a body; by copies
    void Set(unsigned char red, unsigned char green, unsigned char blue, unsigned char alpha);   // 1 copies; no body: one copy has a body; by copies
    void SetLinear(const NiColorA & gamma);   // 1 copies; no body: one copy has a body; by copies
    static NiColorA linear(const NiColorA & source);   // 2 copies; no body: names powf; by copies
    bool operator!=(const NiColorA & c) const { return !(*this == c); }   // 2 of 2 copies; by copies
    NiColorA operator*(float f) const { NiColorA res = *this; res.r *= f; res.g *= f; res.b *= f; res.a *= f; return res; }   // 2 of 5 copies; by copies
    NiColorA operator*(const NiColorA & o) const;   // 1 copies; no body: one copy has a body; by copies
    NiColorA & operator*=(float scale) { r *= scale; g *= scale; b *= scale; a *= scale; return *this; }   // 5 of 5 copies; by copies
    NiColorA operator+(const NiColorA & c) const;   // 3 copies; no body: one copy has a body; by copies
    NiColorA & operator+=(const NiColorA & kOther) { r += kOther.r; g += kOther.g; b += kOther.b; a += kOther.a; return *this; }   // 3 of 3 copies; by copies
    NiColorA operator-(const NiColorA & c) const;   // 2 copies; no body: one copy has a body; by copies
    NiColorA & operator-=(const NiColorA & kOther);   // 1 copies; no body: one copy has a body; by copies
    bool operator==(const NiColorA & akOther) const { return r == akOther.r && g == akOther.g && b == akOther.b && a == akOther.a; }   // 5 of 6 copies; by copies

    // Named by the units: address, units that write it so, and those that don't.
    static void SaveBinary(NiStream &,NiColorA *,unsigned int);   // 0x141ba9d60: 1
};

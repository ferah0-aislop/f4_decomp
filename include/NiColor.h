// NiColor.h: NiColor
// Written by FDecomp from 191 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 18 lines;
// "open": nobody knows.
// Opt-in, as a declared one changes how the class is passed: #define one of these before the first #include.
// NICOLOR_CONSTRUCTOR_MEMBERS: 83 of 191 copies
// NICOLOR_CONSTRUCTOR_COPY_MEMBERS: 3 of 191 copies
// NICOLOR_COPY_MEMBERS: 2 of 191 copies
#pragma once
#include "f4_common.h"

class NiStream;

// size 0xc: 15 copies
class NiColor
{
public:
    float r;   // 0x0: 60 functions, 190 copies, 4 cite the PDB
    float g;   // 0x4: 54 functions, 191 copies, 4 cite the PDB
    float b;   // 0x8: 54 functions, 191 copies, 4 cite the PDB

#if defined(NICOLOR_CONSTRUCTOR_MEMBERS) || defined(NICOLOR_CONSTRUCTOR_COPY_MEMBERS)
    NiColor(float afR, float afG, float afB) : r(afR), g(afG), b(afB) {}   // shown, 64 of 69 copies; by copies
    NiColor() {}   // shown, 28 of 42 copies; by copies
#endif

#if defined(NICOLOR_CONSTRUCTOR_COPY_MEMBERS) || defined(NICOLOR_COPY_MEMBERS)
    NiColor(const NiColor & other) : r(other.r), g(other.g), b(other.b) {}   // shown, 5 of 5 copies; by copies
#endif

    // By copies: how many write it so, of those that have it.
    void ExtractRGB(unsigned char auiR, unsigned char auiG, unsigned char auiB);   // 1 copies; no body: no copy has a body; by copies
    void ExtractRGB(unsigned int auiValue);   // 1 copies; no body: no copy has a body; by copies
    NiColor Linearize() const;   // 4 copies; no body: names powf; by copies
    unsigned int PackRGB() const;   // 1 copies; no body: one copy has a body; by copies
    NiColor operator*(float afScale) const { NiColor kResult = *this; kResult.r *= afScale; kResult.g *= afScale; kResult.b *= afScale; return kResult; }   // 7 of 23 copies; by copies
    NiColor & operator*=(float afScalar) { r *= afScalar; g *= afScalar; b *= afScalar; return *this; }   // 12 of 12 copies; by copies
    NiColor operator+(const NiColor & c) const { NiColor result = *this; result.r += c.r; result.g += c.g; result.b += c.b; return result; }   // 2 of 4 copies; by copies
    NiColor & operator+=(const NiColor & c) { r += c.r; g += c.g; b += c.b; return *this; }   // 3 of 3 copies; by copies
    NiColor operator-() const;   // 1 copies, 1 cite the PDB; no body: one copy has a body; by copies
    NiColor operator-(const NiColor & c) const;   // 1 copies; no body: one copy has a body; by copies
    NiColor & operator-=(const NiColor & c);   // 1 copies; no body: one copy has a body; by copies
    NiColor operator/(float fScalar) const;   // 1 copies; no body: one copy has a body; by copies
    NiColor & operator/=(float divisor) { const float inverse = 1.0f / divisor; r *= inverse; g *= inverse; b *= inverse; return *this; }   // 2 of 3 copies; by copies
    bool operator==(const NiColor & kColor) const { return r == kColor.r && g == kColor.g && b == kColor.b; }   // 3 of 3 copies; by copies
    void setPacked(unsigned int color);   // 1 copies; no body: one copy has a body; by copies

    // Named by the units: address, units that write it so, and those that don't.
    void Clamp();   // 0x141ba98e0: 1
    void LoadBinary(NiStream &);   // 0x141ba9980: 1
    void SaveBinary(NiStream &);   // 0x141ba9a10: 1
    static void SaveBinary(NiStream &,NiColor *,unsigned int);   // 0x141ba9ad0: 1
};

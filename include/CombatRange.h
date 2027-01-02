// CombatRange.h: CombatRange
// Written by FDecomp from 79 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 15 lines;
// "open": nobody knows.
// Opt-in, as a declared one changes how the class is passed: #define one of these before the first #include.
// COMBATRANGE_CONSTRUCTOR_MEMBERS: 34 of 79 copies
#pragma once
#include "f4_common.h"

class BGSSaveGameBuffer;

// size 0x8: 8 copies
class CombatRange
{
public:
    float fMinRange;   // 0x0: 25 functions, 78 copies, 11 cite the PDB
    float fMaxRange;   // 0x4: 31 functions, 78 copies, 11 cite the PDB

#if defined(COMBATRANGE_CONSTRUCTOR_MEMBERS)
    CombatRange() : fMinRange(0.0f), fMaxRange(0.0f) {}   // shown, 21 of 25 copies, 3 cite the PDB; by copies
    CombatRange(float a, float b) : fMinRange(a), fMaxRange(b) {}   // shown, 9 of 10 copies; by copies
#endif

    // By copies: how many write it so, of those that have it.
    bool CheckDistanceSquared(float afDistanceSquared) const;   // 1 copies; no body: one copy has a body; by copies
    float ClampDistance(float afDistance) const;   // 1 copies; no body: one copy has a body; by copies
    float FractionOf(float value) const;   // 1 copies; no body: one copy has a body; by copies
    float GetMax() const;   // 1 copies; no body: one copy has a body; by copies
    float GetMin() const;   // 1 copies; no body: one copy has a body; by copies
    bool InRangeSquared(float distSq, float radius) const;   // 1 copies; no body: one copy has a body; by copies
    float Interpolate(float afFraction) const { return fMinRange + afFraction * (fMaxRange - fMinRange); }   // 2 of 3 copies; by copies
    void Limit(float upper);   // 1 copies; no body: one copy has a body; by copies
    void LimitTo(float afMaxRange) { if (fMaxRange >= afMaxRange) fMaxRange = afMaxRange; if (fMinRange >= fMaxRange) fMinRange = fMaxRange; }   // 2 of 2 copies, 2 cite the PDB; by copies
    float MapTo(float value, const CombatRange & output) const;   // 1 copies; no body: one copy has a body; by copies
    float QMaxRange() const { return fMaxRange; }   // 2 of 2 copies; by copies
    void Set(float afMin, float afMax);   // 1 copies; no body: one copy has a body; by copies
    float clamp(float value) const;   // 1 copies; no body: one copy has a body; by copies

    // Named by the units: address, units that write it so, and those that don't.
    void SaveGame(BGSSaveGameBuffer *) const;   // 0x1408aaa50: 4
};

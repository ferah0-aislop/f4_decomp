// BGSWorldLocation.h: BGSWorldLocation
// Written by FDecomp from 158 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 10 lines;
// "open": nobody knows.
// Opt-in, as a declared one changes how the class is passed: #define one of these before the first #include.
// BGSWORLDLOCATION_CONSTRUCTOR_MEMBERS: 44 of 158 copies
// BGSWORLDLOCATION_COPY_MEMBERS: 8 of 158 copies
// BGSWORLDLOCATION_CONSTRUCTOR_COPY_MEMBERS: 3 of 158 copies
#pragma once
#include "NiPoint3.h"
#include "f4_common.h"

class BGSLoadGameBuffer;
class BGSSaveGameBuffer;
class BSPathingLocation;
class NiPoint3;
class TESForm;
class TESObjectCELL;
class TESWorldSpace;

// size 0x18: 16 copies
class BGSWorldLocation
{
public:
    NiPoint3 Point;   // 0x0: 31 functions, 139 copies, 12 cite the PDB
    unsigned char unk_0c[0x4];   // 0xc: 0 functions, 4 copies have `float fY`; open
    TESForm * pSpace;   // 0x10: 21 functions, 144 copies, 12 cite the PDB

#if defined(BGSWORLDLOCATION_CONSTRUCTOR_MEMBERS) || defined(BGSWORLDLOCATION_CONSTRUCTOR_COPY_MEMBERS)
    BGSWorldLocation();   // shown, 36 copies, 3 cite the PDB; no body: names DAT_145c08da0; by copies
    BGSWorldLocation(const NiPoint3 & arPoint, TESForm * apSpace) : Point(arPoint), pSpace(apSpace) { }   // shown, 9 of 10 copies, 2 cite the PDB; by copies
    BGSWorldLocation(const BSPathingLocation & arLocation);   // shown, 5 copies; no body: no copy has a body; by copies
    BGSWorldLocation(TESForm * apSpace, const NiPoint3 & arPoint) : pSpace(apSpace) { Point = arPoint; }   // shown, 1 of 1 copies, 1 cite the PDB; by copies
    explicit BGSWorldLocation(const NiPoint3 & point) : Point(point), pSpace(0) {}   // shown, 1 of 1 copies; by copies
    BGSWorldLocation(const NiPoint3 & p, void * s);   // shown, 1 copies; no body: pSpace has another type there; by copies
#endif

#if defined(BGSWORLDLOCATION_COPY_MEMBERS) || defined(BGSWORLDLOCATION_CONSTRUCTOR_COPY_MEMBERS)
    BGSWorldLocation(const BGSWorldLocation & aLocation) : Point(aLocation.Point), pSpace(aLocation.pSpace) {}   // shown, 9 of 11 copies; by copies
#endif

    // By copies: how many write it so, of those that have it.
    void Set(NiPoint3 point, TESForm * space);   // 1 copies; no body: one copy has a body; by copies
    void Set(const NiPoint3 & arLoc, void * apSpace);   // 1 copies; no body: one copy has a body; by copies
    static void SetPoint(NiPoint3 & d, const NiPoint3 & s);   // 1 copies; no body: one copy has a body; by copies

    // Named by the units: address, units that write it so, and those that don't.
    bool GetCellOrWorld(TESObjectCELL * &,TESWorldSpace * &) const;   // 0x140390d00: 1
    float GetDistanceSquared(BGSWorldLocation const &) const;   // 0x140390da0: 14
    float GetModifiedDistance(BGSWorldLocation const &,NiPoint3 const &) const;   // 0x140390ea0: 1
    float GetModifiedDistanceSquared(BGSWorldLocation const &,NiPoint3 const &) const;   // 0x140390e40: 3
    void LoadGame(BGSLoadGameBuffer *);   // 0x140390fa0: 3
    void SaveGame(BGSSaveGameBuffer *) const;   // 0x140390f00: 5
};

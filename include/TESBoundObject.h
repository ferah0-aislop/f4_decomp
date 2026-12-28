// TESBoundObject.h: TESBoundObject
// Written by FDecomp from 710 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 2 lines;
// "open": nobody knows.
#pragma once
#include "f4_common.h"
#include "BGSPreviewTransform.h"
#include "BGSSoundTagComponent.h"
#include "BOUND_DATA.h"
#include "TESObject.h"

class BGSObjectInstanceExtra;
class BSFixedString;
class NiAVObject;
class NiMatrix3;
class NiPoint3;
class TBO_InstanceData;
class TESBoundObject;
class TESObjectREFR;
template<class T0, template<class> class T1> class BSTSmartPointer;
template<class T0> class NiPointer;
template<class T0> struct BSTSmartPointerIntrusiveRefCount;

// size 0x68: the image, by MagicItem
// base TESObject at 0x0: RTTI
class TESBoundObject : public TESObject
{
public:
    // overrides slots 0 43 45 46 64 68 69 70 78 82
    virtual TBO_InstanceData * CreateInstanceData(TBO_InstanceData const *) const;   // slot 86: 3 functions, 0 copies
    virtual void unk_slot_57();   // slot 87: perhaps `GetBaseInstanceData`, 0 functions, 12 copies; open
    virtual void unk_slot_58();   // slot 88: no name; open
    virtual void unk_slot_59();   // slot 89: no name; open
    virtual void unk_slot_5a();   // slot 90: no name; open
    virtual void unk_slot_5b();   // slot 91: no name; open
    virtual void unk_slot_5c();   // slot 92: no name; open
    virtual void unk_slot_5d();   // slot 93: no name; open
    virtual void unk_slot_5e();   // slot 94: perhaps `Clone3D`, 5 functions, 0 copies; open
    virtual void unk_slot_5f();   // slot 95: no name; open
    virtual void unk_slot_60();   // slot 96: perhaps `GetActivateText`, 6 functions, 0 copies; open
    virtual void unk_slot_61();   // slot 97: perhaps `CalculateDoFavor`, 5 functions, 0 copies; open
    virtual void unk_slot_62();   // slot 98: perhaps `HandleRemoveItemFromContainer`, 0 functions, 2 copies; open
    virtual void unk_slot_63();   // slot 99: no name; open
    virtual void unk_slot_64();   // slot 100: no name; open
    virtual void unk_slot_65();   // slot 101: no name; open
    virtual void unk_slot_66();   // slot 102: no name; open
    BOUND_DATA BoundData;   // 0x20: 0 functions, 28 copies, 2 cite the PDB; 1 have a type without a name; by copies, confirmed
    unsigned char unk_2c[0x4];   // 0x2c; open
    unsigned char ObjectTemplate[0x20];   // 0x30: 3 functions, 26 copies, 2 cite the PDB; `BGSMod::Template::Items`: no header defines BGSMod::Template::Items
    BGSPreviewTransform PreviewTransform;   // 0x50: 0 functions, 24 copies, 2 cite the PDB; by copies, confirmed
    BGSSoundTagComponent SoundTagComponent;   // 0x60: 1 functions, 27 copies, 2 cite the PDB

    // Named by the units: address, units that write it so, and those that don't.
    void ApplyMods(BSTSmartPointer<TBO_InstanceData,BSTSmartPointerIntrusiveRefCount> &,BGSObjectInstanceExtra const *) const;   // 0x140324450: 1
    static void CalcBoundingBoxRecursive(NiAVObject *,NiPoint3 *,NiPoint3 *,bool &,bool &,NiPoint3 const &,NiMatrix3 const &,float,bool);   // 0x140324b10: 1
    void Clone3DMarker(TESObjectREFR *,NiPointer<NiAVObject> &,BSFixedString const &,char const *,float);   // 0x1403252b0: 1
    void CloneLoadedGraphics(TESObjectREFR *,NiAVObject *,NiPointer<NiAVObject> &,bool);   // 0x140325920: 1
    void CopyBoundData(TESBoundObject *);   // 0x140324940: 2
    float GetBoundSize() const;   // 0x140325170: 8
    float GetBoundXYSize() const;   // 0x1403251c0: 2
};

// TESObject.h: TESObject
// Written by FDecomp from 116 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 0 lines;
// "open": nobody knows.
#pragma once
#include "f4_common.h"
#include "TESForm.h"

class NiAVObject;
class TESObjectREFR;
template<class T0> class NiPointer;

// size 0x20: the image, by TESObjectARMA
// base TESForm at 0x0: RTTI
class TESObject : public TESForm
{
public:
    // overrides slots 0 47 52
    virtual void unk_slot_4a();   // slot 74: no name; open
    virtual void unk_slot_4b();   // slot 75: no name; open
    virtual void unk_slot_4c();   // slot 76: no name; open
    virtual void unk_slot_4d();   // slot 77: no name; open
    virtual void Clone3D(TESObjectREFR *,NiPointer<NiAVObject> &,bool);   // slot 78: 3 functions, 0 copies
    virtual void UnClone3D(TESObjectREFR *);   // slot 79: 3 functions, 0 copies
    virtual bool IsMarker();   // slot 80: 1 functions, 1 copies
    virtual void unk_slot_51();   // slot 81: no name; open
    virtual void unk_slot_52();   // slot 82: no name; open
    virtual void unk_slot_53();   // slot 83: no name; open
    virtual void unk_slot_54();   // slot 84: no name; open
    virtual NiAVObject * LoadGraphics(TESObjectREFR *);   // slot 85: 2 functions, 0 copies

    // Named by the units: address, units that write it so, and those that don't.
    void GetDirectionalMaterialFilename(TESObjectREFR *,char *,bool);   // 0x140323a00: 2
    void GetLODFlatFileName(TESObjectREFR *,char *);   // 0x140323970: 1
    char const * GetModelFileName(TESObjectREFR *);   // 0x140323890: 5
    void GetScaledDirectionalMaterialFilename(TESObjectREFR *,char *,bool);   // 0x140323ac0: 3
};

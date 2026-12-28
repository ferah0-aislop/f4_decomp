// NiNode.h: NiNode
// Written by FDecomp from 873 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 0 lines;
// "open": nobody knows.
#pragma once
#include "f4_common.h"
#include "NiTObjectArray.h"
#include "NiAVObject.h"

class NiAVObject;
class NiCloningProcess;
class NiNode;
class NiObject;
class NiUpdateData;
template<class T0> class NiPointer;

// size 0x140: 30 copies
// base NiAVObject at 0x0: RTTI
class NiNode : public NiAVObject
{
public:
#if defined(NINODE_CONSTRUCTOR)
    explicit NiNode(unsigned int);   // 0x141b98920: 60
#endif
    // overrides slots 0 2 3 4 26 27 28 29 30 31 32 40 41 42 46 47 48 49 50 51 53 54 57
    virtual void AttachChild(NiAVObject *,bool);   // slot 58: 1 functions, 16 copies
    virtual void InsertChildAt(unsigned int,NiAVObject *);   // slot 59: 15 copies cite PDB 1.10.155 for the slots; by copies, confirmed
    // overloads: the last declared has the first slot
    virtual void DetachChild(NiAVObject *);   // slot 61: 15 copies cite PDB 1.10.155 for the slots; by copies, confirmed
    virtual void DetachChild(NiAVObject *,NiPointer<NiAVObject> &);   // slot 60: 3 functions, 2 copies
    virtual void DetachChildAt(unsigned int);   // slot 63: 15 copies cite PDB 1.10.155 for the slots; by copies, confirmed
    virtual void DetachChildAt(unsigned int,NiPointer<NiAVObject> &);   // slot 62: 2 functions, 2 copies
    virtual void SetAt(unsigned int,NiAVObject *);   // slot 65: 15 copies cite PDB 1.10.155 for the slots; by copies, confirmed
    virtual void SetAt(unsigned int,NiAVObject *,NiPointer<NiAVObject> &);   // slot 64: decided against `clearChildCount` of 3 units; 15 copies cite PDB 1.10.155 for the slots; by copies, confirmed
    virtual void UpdateUpwardPass(NiUpdateData &);   // slot 66: 15 copies cite PDB 1.10.155 for the slots; by copies, confirmed
    NiTObjectArray<NiPointer<NiAVObject> > m_kChildren;   // 0x120: 118 functions, 255 copies, 7 cite the PDB
    unsigned int DirtyState;   // 0x138: 0 functions, 70 copies, 3 cite the PDB
    float fMeshLODFadeAmount;   // 0x13c: 1 functions, 68 copies, 3 cite the PDB

    // Named by the units: address, units that write it so, and those that don't.
    void CompactChildArray();   // 0x1401c87c0: 1
    void CopyMembers(NiNode *,NiCloningProcess &);   // 0x141b984c0: 4
    static NiObject * CreateObject();   // 0x141b98840: 1
    void DetachAllChildren();   // 0x141b98df0: 7
};

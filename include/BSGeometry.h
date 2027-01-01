// BSGeometry.h: BSGeometry, a scene object with triangles (standards Q5: use it, do not redefine it).
// By FDecomp from 340 copies, the image and the units' names; the size, the constructors, the slots from 58 on and the
// types of the pointers as 5 copies cite them from the PDB (f4g_141d2d580.cpp). "by copies": a proposal.
// spProperties[0] is the alpha property, spProperties[1] the shader property.
#pragma once
#include "f4_common.h"
#include "NiAVObject.h"
#include "NiBound.h"
#include "NiPointer.h"

class BSCombinedTriShape;
class BSGeometrySegmentData;
class BSMergeInstancedTriShape;
class BSMultiIndexTriShape;
class BSShaderProperty;
class NiCloningProcess;
class NiProperty;
class NiUpdateData;
namespace BSGraphics { class IndexBuffer; }
namespace BSSkin { class Instance; }

// size 0x160: 9 copies, PDB
// base NiAVObject at 0x0: RTTI
class BSGeometry : public NiAVObject
{
protected:
    BSGeometry(void * apRendererData, unsigned long long auiVertexDesc);   // by copies

public:
    BSGeometry();   // by copies
    virtual ~BSGeometry();   // slot 0
    // It overrides slots 2 8 27 28 29 30 31 32 33 42 47 48 49 50 51 52 54 57 too; they aren't declared here.
    virtual void UpdatePropertyControllers(NiUpdateData & arData);   // slot 58; by copies
    virtual BSGeometrySegmentData * GetSegmentData() const;   // slot 59; by copies
    virtual void SetSegmentData(BSGeometrySegmentData *);   // slot 60; by copies
    virtual BSGraphics::IndexBuffer * GetCustomIndexBuffer() const;   // slot 61; by copies
    virtual BSCombinedTriShape * IsBSCombinedTriShape();   // slot 62; by copies
    virtual BSMergeInstancedTriShape * IsBSMergeInstancedTriShape();   // slot 63; by copies
    virtual BSMultiIndexTriShape * IsMultiIndexTriShape();   // slot 64; by copies
    virtual unsigned int GetRenderableTris(unsigned int auiLODMode);   // slot 65; by copies

    NiBound kModelBound;   // 0x120: 15 functions, 75 copies, 3 cite the PDB
    NiPointer<NiProperty> spProperties[2];   // 0x130: 29 functions, 80 copies, 4 cite the PDB; decided
    NiPointer<BSSkin::Instance> spSkinInstance;   // 0x140: 35 functions, 87 copies, 2 cite the PDB; decided
    void * pRendererData;   // 0x148: 18 functions, 55 copies, 2 cite the PDB
    unsigned long long uiVertexDesc;   // 0x150: 9 functions, 57 copies, 3 cite the PDB
    unsigned char ucType;   // 0x158: 16 functions, 65 copies, 5 cite the PDB
    bool Registered;   // 0x159: 0 functions, 31 copies, 2 cite the PDB; by copies

    // Named by the units: address, units that write it so.
    static unsigned int CalculateVertexAttributeStreamExt(unsigned long long, int);   // 0x140261a40: 1
    void CopyMembers(BSGeometry *, NiCloningProcess &);   // 0x141bb0890: 2
    unsigned long long GetVertexDesc() const;   // 0x141bb1620: 23
    BSShaderProperty * QShaderProperty() const;   // 0x140054320: 1
    void SetSkinInstance(BSSkin::Instance *);   // 0x141bb14c0: 2
    unsigned int UpdateShaderProperty();   // 0x1428201d0: 8
};

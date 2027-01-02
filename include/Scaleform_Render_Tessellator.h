// Scaleform::Render::Tessellator.h: Scaleform::Render::Tessellator
// Written by FDecomp from 67 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 15 lines;
// "open": nobody knows.
// Opt-in, as a declared one changes how the class is passed: #define one of these before the first #include.
// SCALEFORM_RENDER_TESSELLATOR_CONSTRUCTOR_MEMBERS: 1 of 67 copies
#pragma once
#include "Scaleform_Render_TessBase.h"
#include "f4_common.h"

namespace Scaleform { namespace Render { class LinearHeap; } }
namespace Scaleform { namespace Render { struct TessMesh; } }
namespace Scaleform { namespace Render { struct TessVertex; } }
namespace Scaleform { namespace Render { struct ToleranceParams; } }

namespace Scaleform {
namespace Render {
// size 0x568: 19 copies; by copies
// base TessBase at 0x0: copies; its header says where it ends
class Tessellator : public TessBase
{
public:
    // size 0x18: 23 copies
    struct TriangleType
    {
    public:
        uint64_t d[3];   // 0x0: by copies
    };
    enum FillRuleType : int
    {
        FillNonZero = 0, // 25 copies, 1 cites the PDB
        FillEvenOdd = 1, // 25 copies, 1 cites the PDB
        FillStroker = 2  // 22 copies
    };
    enum EdgeFlags_e : int
    {
        EndChainFlag = 2,     // 5 copies
        VisibleChain = 4,     // 5 copies
        EventFlag = 8,        // 5 copies
        HasIntersection = 16  // 5 copies
    };
    unsigned char unk_08[0x14];   // 0x8; open
    float Epsilon;   // 0x1c: 2 functions, 26 copies; name only from private copies
    unsigned char unk_20[0x1];   // 0x20: 1 functions, 24 copies have `bool HasEpsilon`; open
    bool StrokerMode;   // 0x21: 2 functions, 16 copies; name only from private copies
    unsigned char unk_22[0x1];   // 0x22: 1 functions, 15 copies have `bool InvasiveMerge`; open
    bool HasComplexFill;   // 0x23: 3 functions, 16 copies; name only from private copies
    unsigned int VertexLimit;   // 0x24: 3 functions, 17 copies; name only from private copies
    unsigned char ComplexFlags[0x18];   // 0x28: 3 functions, 29 copies; `ArrayUnsafe<unsigned long>`: no header defines ArrayUnsafe; name only from private copies
    unsigned int MaxStyle;   // 0x40: 2 functions, 27 copies; name only from private copies
    unsigned char unk_44[0x4];   // 0x44: 0 functions, 1 copies have `unsigned int unusedA`; open
    unsigned char Paths[0x28];   // 0x48: 4 functions, 27 copies; `ArrayPaged<Tessellator::PathType, 4, 4>`: no header defines ArrayPaged; name only from private copies
    unsigned char SrcVertices[0x28];   // 0x70: 7 functions, 30 copies; `ArrayPaged<Tessellator::SrcVertexType, 4, 16>`: no header defines ArrayPaged; name only from private copies
    unsigned int LastVertex;   // 0x98: 2 functions, 28 copies; name only from private copies
    unsigned char unk_9c[0x4];   // 0x9c: 0 functions, 1 copies have `unsigned int unusedB`; open
    unsigned char Edges[0x28];   // 0xa0: 3 functions, 27 copies; `ArrayPaged<Tessellator::EdgeType, 4, 16>`: no header defines ArrayPaged; name only from private copies
    unsigned char MonoChains[0x28];   // 0xc8: 3 functions, 26 copies; `ArrayPaged<Tessellator::MonoChainType, 4, 16>`: no header defines ArrayPaged; name only from private copies
    unsigned char MonoChainsSorted[0x18];   // 0xf0: 3 functions, 27 copies; `ArrayUnsafe<Tessellator::MonoChainType *>`: no header defines ArrayUnsafe; name only from private copies
    unsigned char Scanbeams[0x28];   // 0x108: 2 functions, 26 copies; `ArrayPaged<unsigned int, 4, 16>`: no header defines ArrayPaged; name only from private copies
    unsigned char ActiveChains[0x28];   // 0x130: 5 functions, 29 copies; `ArrayPaged<Tessellator::MonoChainType *, 4, 8>`: no header defines ArrayPaged; name only from private copies
    unsigned char InteriorChains[0x28];   // 0x158: 4 functions, 29 copies; `ArrayPaged<Tessellator::MonoChainType *, 4, 8>`: no header defines ArrayPaged; name only from private copies
    unsigned char ValidChains[0x28];   // 0x180: 2 functions, 28 copies; `ArrayPaged<unsigned int, 4, 16>`: no header defines ArrayPaged; name only from private copies
    unsigned char InteriorOrder[0x28];   // 0x1a8: 3 functions, 28 copies; `ArrayPaged<unsigned int, 4, 16>`: no header defines ArrayPaged; name only from private copies
    unsigned char Intersections[0x28];   // 0x1d0: 5 functions, 29 copies; `ArrayPaged<Tessellator::IntersectionType, 4, 4>`: no header defines ArrayPaged; name only from private copies
    unsigned char StyleCounts[0x18];   // 0x1f8: 2 functions, 26 copies; `ArrayUnsafe<int>`: no header defines ArrayUnsafe; name only from private copies
    float LastX;   // 0x210: 3 functions, 28 copies; name only from private copies
    float MinX;   // 0x214: 3 functions, 28 copies; name only from private copies
    float MinY;   // 0x218: 3 functions, 28 copies; name only from private copies
    float MaxX;   // 0x21c: 3 functions, 28 copies; name only from private copies
    float MaxY;   // 0x220: 3 functions, 28 copies; name only from private copies
    unsigned char unk_224[0x4];   // 0x224: 0 functions, 1 copies have `unsigned int unusedC`; open
    unsigned char ChainsBelow[0x28];   // 0x228: 2 functions, 27 copies; `ArrayPaged<Tessellator::ScanChainType, 4, 8>`: no header defines ArrayPaged; name only from private copies
    unsigned char ChainsAbove[0x28];   // 0x250: 5 functions, 30 copies; `ArrayPaged<Tessellator::ScanChainType, 4, 8>`: no header defines ArrayPaged; name only from private copies
    unsigned char BaseLines[0x28];   // 0x278: 5 functions, 31 copies; `ArrayPaged<Tessellator::BaseLineType, 4, 4>`: no header defines ArrayPaged; name only from private copies
    unsigned char PendingEnds[0x28];   // 0x2a0: 5 functions, 31 copies; `ArrayPaged<Tessellator::PendingEndType, 4, 4>`: no header defines ArrayPaged; name only from private copies
    unsigned char Monotones[0x28];   // 0x2c8: 6 functions, 34 copies; `ArrayPaged<Tessellator::MonotoneType, 4, 16>`: no header defines ArrayPaged; name only from private copies
    unsigned char MonoVertices[0x28];   // 0x2f0: 4 functions, 36 copies; `ArrayPaged<Tessellator::MonoVertexType, 4, 16>`: no header defines ArrayPaged; name only from private copies
    unsigned char MeshVertices[0x28];   // 0x318: 22 functions, 41 copies; `ArrayPaged<TessVertex, 4, 16>`: no header defines ArrayPaged; name only from private copies
    unsigned char StyleMatrix[0x18];   // 0x340: 2 functions, 24 copies; `ArrayMatrix<unsigned short>`: no header defines ArrayMatrix; name only from private copies
    unsigned char Meshes[0x28];   // 0x358: 7 functions, 26 copies; `ArrayPaged<TessMesh, 4, 4>`: no header defines ArrayPaged; name only from private copies
    unsigned char MeshTriangles[0x20];   // 0x380: 10 functions, 23 copies; `ArrayJagged<Tessellator::TriangleType, 4, 16>`: no header defines ArrayJagged; name only from private copies
    unsigned int MonoStyle;   // 0x3a0: 2 functions, 19 copies; name only from private copies
    unsigned int MeshIdx;   // 0x3a4: 2 functions, 19 copies; name only from private copies
    unsigned int FactorOneFlag;   // 0x3a8: 2 functions, 22 copies; name only from private copies
    float EdgeAAWidth;   // 0x3ac: 3 functions, 24 copies; name only from private copies
    bool EdgeAAFlag;   // 0x3b0: 2 functions, 20 copies; name only from private copies
    unsigned char unk_3b1[0x3];   // 0x3b1; open
    float IntersectionEpsilon;   // 0x3b4: 4 functions, 14 copies; name only from private copies
    unsigned char unk_3b8[0x28];   // 0x3b8: 2 functions, 16 copies have `ArrayPaged<Tessellator::MonoVertexType *, 4, 8> LeftChain`; open
    unsigned char RightChain[0x28];   // 0x3e0: 2 functions, 16 copies; `ArrayPaged<Tessellator::MonoVertexType *, 4, 8>`: no header defines ArrayPaged; name only from private copies
    unsigned char TmpEdgeFan[0x28];   // 0x408: 2 functions, 16 copies; `ArrayPaged<Tessellator::TmpEdgeAAType, 3, 4>`: no header defines ArrayPaged; name only from private copies
    unsigned char EdgeFans[0x18];   // 0x430: 4 functions, 18 copies; `ArrayUnsafe<Tessellator::EdgeAAType>`: no header defines ArrayUnsafe; name only from private copies
    unsigned char StartFan[0x28];   // 0x448: 2 functions, 16 copies; `ArrayPaged<unsigned int, 3, 4>`: no header defines ArrayPaged; name only from private copies
    unsigned char EndFan[0x28];   // 0x470: 2 functions, 16 copies; `ArrayPaged<unsigned int, 3, 4>`: no header defines ArrayPaged; name only from private copies
    unsigned char OuterEdges[0x28];   // 0x498: 3 functions, 16 copies; `ArrayPaged<Tessellator::OuterEdgeType, 4, 16>`: no header defines ArrayPaged; name only from private copies
    unsigned char StrokerEdges[0x28];   // 0x4c0: 2 functions, 16 copies; `ArrayPaged<Tessellator::StrokerEdgeType, 4, 16>`: no header defines ArrayPaged; name only from private copies
    unsigned char MonoStack[0x28];   // 0x4e8: 3 functions, 16 copies; `ArrayPaged<Tessellator::MonoVertexType *, 4, 2>`: no header defines ArrayPaged; name only from private copies
    unsigned char InnerQuads[0x28];   // 0x510: 3 functions, 16 copies; `ArrayPaged<Tessellator::InnerQuadType, 4, 16>`: no header defines ArrayPaged; name only from private copies
    unsigned char StarVertices[0x28];   // 0x538: 3 functions, 16 copies; `ArrayPaged<Tessellator::StarVertexType, 4, 16>`: no header defines ArrayPaged; name only from private copies
    unsigned char unk_560[0x4];   // 0x560: 0 functions, 14 copies have `int FakeVar`; open
    unsigned char unk_564[0x4];   // 0x564; open

#if defined(SCALEFORM_RENDER_TESSELLATOR_CONSTRUCTOR_MEMBERS)
    Tessellator(LinearHeap * heap1, LinearHeap * heap2) throw();   // shown, 1 copies; no body: no copy has a body; by copies
#endif

    // By copies: how many write it so, of those that have it.
    void ClosePath_142372e50();   // 1 copies; no body: no copy has a body; by copies
    unsigned int GetSrcVertexCount() const;   // 2 copies; no body: SrcVertices has another type there; by copies
    unsigned int GetVertexCount() const;   // 4 copies; no body: no copy has a body; by copies
    void addStrokerEdge(unsigned int from, unsigned int to);   // 1 copies; no body: one copy has a body; by copies
    __forceinline bool forwardMax(int idx, int end) const;   // 1 copies; no body: one copy has a body; by copies
    __forceinline bool forwardMin(int idx, int start) const;   // 1 copies; no body: one copy has a body; by copies
    static bool isLeft(unsigned int v);   // 3 copies; no body: names LeftFlag; by copies
    unsigned int nextChainInBundle(unsigned int below, unsigned int above, unsigned int vertex) const;   // 1 copies; no body: no copy has a body; by copies
    __forceinline bool reverseMax(int idx, int start) const;   // 1 copies; no body: one copy has a body; by copies
    __forceinline bool reverseMin(int idx, int end) const;   // 1 copies; no body: one copy has a body; by copies
    static unsigned short styleIdx(unsigned int v);   // 2 copies; no body: names UInt16; by copies
    static unsigned int styleIsLeft(unsigned int v);   // 1 copies; no body: one copy has a body; by copies
    static unsigned int verIdx(unsigned int v) { return v & 0x0FFFFFFF; }   // 8 of 10 copies; by copies

    // Named by the units: address, units that write it so, and those that don't.
    void FinalizePath(unsigned int,unsigned int,bool,bool);   // 0x142372fa0: 1
    void GetMesh(unsigned int,Scaleform::Render::TessMesh *) const;   // 0x142373160: 1
    void GetSrcBounds(float *,float *,float *,float *) const;   // 0x1423733b0: 1
    void GetTrianglesI16(unsigned int,unsigned short *,unsigned int,unsigned int) const;   // 0x1423735b0: 1
    void SetEdgeAAWidth(float);   // 0x1423746a0: 4
    void SetToleranceParam(Scaleform::Render::ToleranceParams const &);   // 0x142374770: 2
    void SplitMeshes();   // 0x1423748b0: 2
    void Tessellate(bool);   // 0x142374d40: 5
    void addStyle(unsigned int,bool);   // 0x142375bc0: 1
    void buildEdgeList(unsigned int,unsigned int,int,unsigned int,unsigned int);   // 0x142376e50: 2
    void clearHeap1();   // 0x1423770d0: 2
    bool computeMiter(Scaleform::Render::TessVertex const &,Scaleform::Render::TessVertex const &,Scaleform::Render::TessVertex const &,Scaleform::Render::TessVertex *,Scaleform::Render::TessVertex *);   // 0x142377780: 2
    void emitStrokerVertex(float,float);   // 0x14237ce70: 1
    void emitTriangles();   // 0x14237cf20: 2
    unsigned int emitVertex(unsigned int,unsigned int,unsigned int,unsigned int);   // 0x14237dcc0: 3
    unsigned int emitVertex(unsigned int,unsigned int,unsigned int,unsigned int,unsigned int,bool);   // 0x14237de50: 2
    void monotonize();   // 0x14237e810: 2
    void moveVertexAA(Scaleform::Render::TessVertex const &,Scaleform::Render::TessVertex *,Scaleform::Render::TessVertex const &,Scaleform::Render::TessVertex const &);   // 0x14237ec40: 2
    unsigned int nextScanbeam(float,float,unsigned int,unsigned int);   // 0x14237eef0: 1
    void processEdgeAA();   // 0x14237f930: 2
    void processFan(unsigned int,unsigned int);   // 0x14237fe90: 2
    void processInterior(float,float,unsigned int);   // 0x142380900: 1
    void processStrokerEdges();   // 0x142380a90: 2
    unsigned int setMesh(unsigned int);   // 0x142381220: 4
    unsigned int setMesh(unsigned int,unsigned int);   // 0x142381360: 4
    void setupIntersections();   // 0x142381650: 2
    void splitMesh(Scaleform::Render::TessMesh *);   // 0x142381770: 2
    void swapChains(unsigned int,unsigned int);   // 0x142382150: 2
    void triangulateMountainAA();   // 0x142384480: 1
    void unflipTriangles();   // 0x142384e40: 2
    // Left out: SetFillRule at 0x1423746c0: 2 forms of enum Scaleform::Render::Tessellator::FillRuleType in the copies
    // Left out: addEventVertex at 0x1423752b0: a type of it needs another header
    // Left out: growMonotone at 0x14237e2d0: a type of it needs another header
    // Left out: StretchTo at 0x142374a30: no header has the template Scaleform::Render::Matrix2x4
    // Left out: triangulateMonotoneAA at 0x142384200: a type of it needs another header
    // Left out: addEventVertex at 0x1423751d0: a type of it needs another header
    // Left out: addPendingEnd at 0x142375570: a type of it needs another header
    // Left out: addTriangleAA at 0x142375cd0: a type of it needs another header
    // Left out: addStrokerJoin at 0x142375720: a type of it needs another header
    // Left out: collectFanEdges at 0x142377510: no header has the template Scaleform::Render::ArrayPaged
    // Left out: connectPendingToLeft at 0x142377ba0: a type of it needs another header
    // Left out: collectFanEdges at 0x142377680: a type of it needs another header
    // Left out: startMonotone at 0x142381e70: a type of it needs another header
    // Left out: connectPendingToRight at 0x1423787b0: a type of it needs another header
    // Left out: connectStartingToLeft at 0x142379390: a type of it needs another header
    // Left out: connectStartingToPending at 0x142379f70: a type of it needs another header
    // Left out: connectStarting at 0x1423790b0: a type of it needs another header
    // Left out: connectStartingToRight at 0x14237b850: a type of it needs another header
    // Left out: removeLastMonoVertex at 0x142380f70: a type of it needs another header
    // Left out: replaceMonotone at 0x142381090: a type of it needs another header
    // Left out: replaceMonotone at 0x142380ff0: a type of it needs another header
    // Left out: decomposePath at 0x14237cad0: a type of it needs another header
    // Left out: emitStrokerTrapezoid at 0x14237cd50: a type of it needs another header
    // Left out: countFanEdges at 0x14237c350: a type of it needs another header
    // Left out: cmpOuterEdges at 0x142377490: a type of it needs another header
    // Left out: growMonotone at 0x14237e160: a type of it needs another header
    // Left out: growMonotone at 0x14237e570: a type of it needs another header
    // Left out: cmpIntersectionY at 0x142377440: a type of it needs another header
    // Left out: cmpEdgeAA at 0x142377410: a type of it needs another header
    // Left out: cmpStrokerEdges at 0x1423774b0: a type of it needs another header
    // Left out: perceiveStyles at 0x14237f7f0: no header has the template Scaleform::Render::ArrayPaged
    // Left out: sweepScanbeam at 0x1423822a0: no header has the template Scaleform::Render::ArrayPaged
    // Left out: startMonotone at 0x142381f20: a type of it needs another header
    // Left out: triangleRatio at 0x142384160: a type of it needs another header
};
}
}

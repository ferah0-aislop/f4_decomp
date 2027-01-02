// hkcdSimdTree.h: hkcdSimdTree
// Written by FDecomp from 187 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 4 lines;
// "open": nobody knows.
// Opt-in, as a declared one changes how the class is passed: #define one of these before the first #include.
// HKCDSIMDTREE_CONSTRUCTOR_MEMBERS: 7 of 187 copies
#pragma once
#include "hkPlanarPrelude.h"
#include "f4_common.h"
#include "havok_base.h"

class hkAabb;
class hkIntSpaceUtil;
class hkSimdFloat32;
class hkVector4f;
namespace hkcdSimdTreeUtils { struct LeafCollectorQuery; }
namespace hkcdStaticTree { class DefaultTreeStorage6; }
namespace hknpCompressedMeshShapeInternals { struct GetClosestPointsToConvexQueryUnscaled; }
namespace hknpCompressedMeshShapeInternals { struct ShapeCastQueryUnscaled; }
namespace hknpExternMeshShapeInternals { struct GetClosestPointsToConvexQueryUnscaled; }
namespace hknpExternMeshShapeInternals { struct RayCastQuery; }
namespace hknpExternMeshShapeInternals { struct ShapeCastQueryUnscaled; }
struct Node;
struct hkAabb16;
struct hkcdRay;
template<typename T, typename A> class hkArray;

// size 0x18: the image, by its `hkClass`
// base hkBaseObject at 0x0: RTTI
struct hkcdSimdTree : public hkBaseObject
{
public:
    struct Node;
    struct BuildContext;
    // overrides slots 0
    virtual void checkIntegrity() const;   // slot 2: 1 functions, 0 copies
    hkArray<hkcdSimdTree::Node> m_nodes;   // 0x8: 17 functions, 102 copies; name only from private copies

#if defined(HKCDSIMDTREE_CONSTRUCTOR_MEMBERS)
    hkcdSimdTree(hkFinishLoadedObjectFlag flag);   // shown, 4 copies; no body: no copy has a body; by copies
    // open: hkcdSimdTree() { clear(); }: clang: hkPlanarPrelude.h: invalid application of 'sizeof' to an incomplete type 'hkcdSimdTree::Node'
#endif

    // By copies: how many write it so, of those that have it.
    void destroy();   // 1 copies; no body: one copy has a body; by copies
    static __forceinline int getDistanceOrder(hkVector4fParameter d);   // 1 copies; no body: one copy has a body; by copies
    static __forceinline unsigned int sortPush(const hkVector4f & values, int mask, unsigned int *& stack, const Node & node);   // 1 copies; no body: one copy has a body; by copies

    // Named by the units: address, units that write it so, and those that don't.
    void aabbCast(hkcdRay const &,hkVector4f const &,hknpCompressedMeshShapeInternals::ShapeCastQueryUnscaled &,bool,unsigned int) const;   // 0x141583780: 2
    void aabbCast(hkcdRay const &,hkVector4f const &,hknpExternMeshShapeInternals::ShapeCastQueryUnscaled &,bool,unsigned int) const;   // 0x141660c80: 2
    void aabbOverlaps(hkAabb const &,hkcdSimdTreeUtils::LeafCollectorQuery &,unsigned int) const;   // 0x14184bf40: 1
    void aabbOverlapsNearMiss(hkAabb const &,hkcdSimdTreeUtils::LeafCollectorQuery &,hkAabb &,unsigned int) const;   // 0x14184bfa0: 1
    void buildFromAabbs(hkcdSimdTree::BuildContext &,hkAabb const *);   // 0x141838590: 1
    void buildFromAabbs(hkcdSimdTree::BuildContext &,hkIntSpaceUtil const &,hkAabb16 const *,int);   // 0x1418385d0: 1
    void buildFromGenericTree(hkcdStaticTree::DefaultTreeStorage6 const &);   // 0x141679c20: 2
    void clear();   // 0x1415df270: 8
    void closestFromAabb(hkAabb const &,hkSimdFloat32 const &,hknpCompressedMeshShapeInternals::GetClosestPointsToConvexQueryUnscaled &,unsigned int) const;   // 0x141597f70: 2
    void closestFromAabb(hkAabb const &,hkSimdFloat32 const &,hknpExternMeshShapeInternals::GetClosestPointsToConvexQueryUnscaled &,unsigned int) const;   // 0x141606610: 2
    int countLeaves(int,bool) const;   // 0x1418386f0: 1
    void countLeaves(hkArray<int> &) const;   // 0x141838770: 1
    void rayCast(hkcdRay const &,hknpExternMeshShapeInternals::RayCastQuery &,bool,unsigned int) const;   // 0x141683e70: 1
    static void runDiagnostics();   // 0x141838820: 1
    // Left out: buildFromGenericTree at 0x14158c070: no header has the template hkcdDynamicTree::Tree
    // Left out: rayCast at 0x1415bfda0: no header has the template hknpCompressedMeshShapeInternals::RayCastQuery
    // Left out: aabbOverlapsNearMiss at 0x141661890: no header has the template hknpExternMeshShapeInternals::AabbOverlaps
    // Left out: rayCast at 0x1415bd100: no header has the template hknpCompressedMeshShapeInternals::RayCastQuery
    // Left out: aabbOverlapsNearMiss at 0x141663e40: no header has the template hknpExternMeshShapeInternals::AabbOverlaps
};

// hknpCompressedMeshShapeData.h: hknpCompressedMeshShapeData
// Written by FDecomp from 58 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 7 lines;
// "open": nobody knows.
// Opt-in, as a declared one changes how the class is passed: #define one of these before the first #include.
// HKNPCOMPRESSEDMESHSHAPEDATA_CONSTRUCTOR_MEMBERS: 3 of 58 copies
#pragma once
#include "hkPlanarPrelude.h"
#include "f4_common.h"
#include "havok_base.h"
#include "hkcdSimdTree.h"

struct hknpCompressedMeshShapeTree;

// size 0xd0: the image, by its `hkClass`
// base hkReferencedObject at 0x0: RTTI
struct hknpCompressedMeshShapeData : public hkReferencedObject
{
public:
    // overrides slots 0
    __declspec(align(16)) unsigned char m_meshTree[0xa0];   // 0x10: `hknpCompressedMeshShapeTree`: no header defines it; by copies
    hkcdSimdTree m_simdTree;   // 0xb0: by copies
    unsigned char unk_c8[0x8];   // 0xc8; open

#if defined(HKNPCOMPRESSEDMESHSHAPEDATA_CONSTRUCTOR_MEMBERS)
    hknpCompressedMeshShapeData();   // shown, 2 copies; no body: no copy has a body; by copies
    hknpCompressedMeshShapeData(hkFinishLoadedObjectFlag);   // shown, 1 copies; no body: no copy has a body; by copies
#endif

    // By copies: how many write it so, of those that have it.
    __forceinline hknpCompressedMeshShapeTree & getMesh();   // 1 copies; no body: one copy has a body; by copies
    const hknpCompressedMeshShapeTree & getMesh() const;   // 1 copies; no body: one copy has a body; by copies
    __forceinline bool hasSimdTree() const;   // 1 copies; no body: one copy has a body; by copies
};

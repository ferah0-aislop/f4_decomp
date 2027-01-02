// BSFastNavmeshEdgeHandle.h: BSFastNavmeshEdgeHandle
// Written by FDecomp from 329 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 15 lines;
// "open": nobody knows.
// Opt-in, as a declared one changes how the class is passed: #define one of these before the first #include.
// BSFASTNAVMESHEDGEHANDLE_CONSTRUCTOR_MEMBERS: 60 of 329 copies
// BSFASTNAVMESHEDGEHANDLE_CONSTRUCTOR_COPY_MEMBERS: 19 of 329 copies
// BSFASTNAVMESHEDGEHANDLE_COPY_MEMBERS: 7 of 329 copies
#pragma once
#include "BSFastNavmeshTriHandle.h"
#include "f4_common.h"

class BSNavmesh;
class BSNavmeshInfo;
class NiPoint3;
struct BSFastNavmeshTriHandle;
struct PathTriangle;

// size 0x18: 8 copies
// base BSFastNavmeshTriHandle at 0x0: copies; open; by copies
struct BSFastNavmeshEdgeHandle
{
public:
    __declspec(align(8)) unsigned char surface[0x10];   // 0x0: `PathTriangle`: no header defines it; by copies
    int edge;   // 0x10: 52 functions, 252 copies, 7 cite the PDB; cited as `iEdgeIndex`; by copies
    unsigned char unk_14[0x4];   // 0x14: 0 functions, 1 copies have `int reserved`; open

#if defined(BSFASTNAVMESHEDGEHANDLE_CONSTRUCTOR_MEMBERS) || defined(BSFASTNAVMESHEDGEHANDLE_CONSTRUCTOR_COPY_MEMBERS)
    BSFastNavmeshEdgeHandle() {}   // shown, 62 of 70 copies, 1 cite the PDB; by copies
    BSFastNavmeshEdgeHandle(const PathTriangle & t, unsigned int e);   // shown, 43 copies; no body: unk_00 has another type there; by copies
    BSFastNavmeshEdgeHandle(BSNavmesh * apNavMesh, unsigned short ausTriangle, int aiEdgeIndex);   // shown, 13 copies; no body: the header has no base BSFastNavmeshTriHandle; by copies
    BSFastNavmeshEdgeHandle(const BSFastNavmeshTriHandle & arTriangle, int aiEdgeIndex);   // shown, 7 copies; no body: the header has no base BSFastNavmeshTriHandle; by copies
    BSFastNavmeshEdgeHandle(BSNavmesh * p, int index, unsigned short tri);   // shown, 1 copies; no body: names pNavMesh; by copies
    BSFastNavmeshEdgeHandle(const BSNavmeshInfo * navMesh, unsigned short triangle, int a2_edge);   // shown, 1 copies; no body: unk_00 has another type there; by copies
#endif

#if defined(BSFASTNAVMESHEDGEHANDLE_CONSTRUCTOR_COPY_MEMBERS) || defined(BSFASTNAVMESHEDGEHANDLE_COPY_MEMBERS)
    BSFastNavmeshEdgeHandle(const BSFastNavmeshEdgeHandle & aNavMeshEdgeHandle);   // shown, 26 copies, 1 cite the PDB; no body: the header has no base BSFastNavmeshTriHandle; by copies
#endif

    // By copies: how many write it so, of those that have it.
    bool GetEdgeVertices(NiPoint3 * apRetVert1, NiPoint3 * apRetVert2) const;   // 2 copies; no body: names pNavMesh; by copies
    void GetVertices(const BSNavmesh * mesh, NiPoint3 & first, NiPoint3 & second) const;   // 1 copies; no body: one copy has a body; by copies
    bool IsValid() const;   // 2 copies; no body: one copy has a body; by copies
    bool Matches(void * otherMesh, unsigned short otherTriangle) const;   // 1 copies; no body: one copy has a body; by copies
    bool operator==(const BSFastNavmeshEdgeHandle & e) const;   // 45 copies; no body: unk_00 has another type there; by copies
};

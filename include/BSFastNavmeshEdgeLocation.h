// BSFastNavmeshEdgeLocation.h: BSFastNavmeshEdgeLocation
// Written by FDecomp from 63 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 9 lines;
// "open": nobody knows.
// Opt-in, as a declared one changes how the class is passed: #define one of these before the first #include.
// BSFASTNAVMESHEDGELOCATION_CONSTRUCTOR_MEMBERS: 14 of 63 copies
// BSFASTNAVMESHEDGELOCATION_CONSTRUCTOR_COPY_MEMBERS: 5 of 63 copies
// BSFASTNAVMESHEDGELOCATION_COPY_MEMBERS: 2 of 63 copies
#pragma once
#include "BSFastNavmeshEdgeHandle.h"
#include "NiPoint3.h"
#include "f4_common.h"

class BSNavmesh;
class BSNavmeshInfo;
class BSPathingLocation;
class NiPoint3;
struct BSFastNavmeshEdgeHandle;
struct BSFastNavmeshTriLocation;

// size 0x28: 62 copies
// base BSFastNavmeshEdgeHandle at 0x0: copies
struct BSFastNavmeshEdgeLocation : public BSFastNavmeshEdgeHandle
{
public:
    NiPoint3 Location;   // 0x18: 16 functions, 60 copies, 2 cite the PDB
    unsigned char unk_24[0x4];   // 0x24; open

#if defined(BSFASTNAVMESHEDGELOCATION_CONSTRUCTOR_MEMBERS) || defined(BSFASTNAVMESHEDGELOCATION_CONSTRUCTOR_COPY_MEMBERS)
    BSFastNavmeshEdgeLocation() {}   // shown, 14 of 14 copies; by copies
    // open: BSFastNavmeshEdgeLocation(BSNavmesh * apNavMesh, unsigned short ausTriangle, int aiEdgeIndex, const NiPoint3 & arLocation) : BSFastNavmeshEdgeHandle(apNavMesh, ausTriangle, aiEdgeIndex), Location(arLocation) {}: clang: array initializer must be an initializer list or string literal
    BSFastNavmeshEdgeLocation(const BSFastNavmeshEdgeHandle & h, const NiPoint3 & p);   // shown, 3 copies; no body: the header has no member for handle; by copies
    BSFastNavmeshEdgeLocation(const BSFastNavmeshTriLocation & triangle, int edge);   // shown, 2 copies; no body: the header has no member for Edge; by copies
    BSFastNavmeshEdgeLocation(BSNavmesh * m, unsigned short t, const NiPoint3 & pt);   // shown, 1 copies; no body: the header has no member for mesh; by copies
    BSFastNavmeshEdgeLocation(const BSNavmeshInfo * navMesh, unsigned short triangle, int edge, const NiPoint3 & location);   // shown, 1 copies; no body: the header has no member for Edge; by copies
    explicit BSFastNavmeshEdgeLocation(const BSPathingLocation & loc);   // shown, 1 copies; no body: names pNavMesh; by copies
    BSFastNavmeshEdgeLocation(void * apNavmesh, unsigned short ausTriangle, int aiEdge, const NiPoint3 & arLoc);   // shown, 1 copies; no body: names pNavmesh; by copies
#endif

#if defined(BSFASTNAVMESHEDGELOCATION_CONSTRUCTOR_COPY_MEMBERS) || defined(BSFASTNAVMESHEDGELOCATION_COPY_MEMBERS)
    BSFastNavmeshEdgeLocation(const BSFastNavmeshEdgeLocation & arLocation) : BSFastNavmeshEdgeHandle(arLocation), Location(arLocation.Location) { }   // shown, 5 of 7 copies; by copies
#endif

    // By copies: how many write it so, of those that have it.
    void Set(const BSFastNavmeshTriLocation & arLocation);   // 1 copies; no body: one copy has a body; by copies
    // open: BSFastNavmeshEdgeLocation(BSFastNavmeshEdgeHandle aHandle, NiPoint3 aLocation) in 1 copies: no call could choose between it and BSFastNavmeshEdgeLocation(const BSFastNavmeshEdgeHandle & h, const NiPoint3 & p)
};

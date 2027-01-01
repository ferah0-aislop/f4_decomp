// BSFastNavmeshTriHandle.h: BSFastNavmeshTriHandle
// Written by FDecomp from 275 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 9 lines;
// "open": nobody knows.
// Opt-in, as a declared one changes how the class is passed: #define one of these before the first #include.
// BSFASTNAVMESHTRIHANDLE_CONSTRUCTOR_COPY_MEMBERS: 81 of 275 copies
// BSFASTNAVMESHTRIHANDLE_COPY_MEMBERS: 26 of 275 copies
// BSFASTNAVMESHTRIHANDLE_CONSTRUCTOR_MEMBERS: 8 of 275 copies
#pragma once
#include "f4_common.h"

class BSNavmesh;
struct BSNavmeshTriangle;

// size 0x10: 6 copies
struct BSFastNavmeshTriHandle
{
public:
    BSNavmesh * pNavMesh;   // 0x0: 60 functions, 273 copies, 11 cite the PDB
    unsigned short usTriangle;   // 0x8: 57 functions, 269 copies, 10 cite the PDB
    unsigned char unk_0a[0x6];   // 0xa; open

#if defined(BSFASTNAVMESHTRIHANDLE_CONSTRUCTOR_COPY_MEMBERS) || defined(BSFASTNAVMESHTRIHANDLE_CONSTRUCTOR_MEMBERS)
    BSFastNavmeshTriHandle() {}   // shown, 73 of 83 copies, 4 cite the PDB; by copies
    BSFastNavmeshTriHandle(BSNavmesh * apNavMesh, unsigned short ausTriangle) : pNavMesh(apNavMesh), usTriangle(ausTriangle) {}   // shown, 23 of 25 copies; by copies
    BSFastNavmeshTriHandle(BSNavmesh * apNavmesh) : pNavMesh(apNavmesh) {}   // shown, 3 of 3 copies, 2 cite the PDB; by copies
    BSFastNavmeshTriHandle(bool) {}   // shown, 2 of 2 copies, 2 cite the PDB; by copies
#endif

#if defined(BSFASTNAVMESHTRIHANDLE_CONSTRUCTOR_COPY_MEMBERS) || defined(BSFASTNAVMESHTRIHANDLE_COPY_MEMBERS)
    BSFastNavmeshTriHandle(const BSFastNavmeshTriHandle & arOther) : pNavMesh(arOther.pNavMesh), usTriangle(arOther.usTriangle) {}   // shown, 104 of 107 copies, 6 cite the PDB; by copies
#endif

    // By copies: how many write it so, of those that have it.
    __forceinline unsigned int GetKey() const;   // 11 copies; no body: pNavMesh has another type there; or `unsigned long long`, 1 copies; by copies
    const BSNavmeshTriangle * GetTriangle() const;   // 4 copies, 1 cite the PDB; no body: one copy has a body; or `const BSNavmeshTriangle &`, 1 copies; by copies
    unsigned int QKey() const;   // 11 copies; no body: BSNavmesh.h has no QNavmeshID; by copies
    bool operator==(const BSFastNavmeshTriHandle & arOther) const { return pNavMesh == arOther.pNavMesh && usTriangle == arOther.usTriangle; }   // 47 of 48 copies, 1 cite the PDB; by copies
};

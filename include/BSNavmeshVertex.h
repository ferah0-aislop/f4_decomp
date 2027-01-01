// BSNavmeshVertex.h: BSNavmeshVertex
// Written by FDecomp from 73 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 2 lines;
// "open": nobody knows.
// Opt-in, as a declared one changes how the class is passed: #define one of these before the first #include.
// BSNAVMESHVERTEX_CONSTRUCTOR_MEMBERS: 4 of 73 copies
// BSNAVMESHVERTEX_COPY_MEMBERS: 1 of 73 copies
#pragma once
#include "NiPoint3.h"
#include "f4_common.h"

class BSPathingStreamWrite;
class NiPoint3;

// size 0xc: 6 copies
struct BSNavmeshVertex
{
public:
    NiPoint3 Location;   // 0x0: 21 functions, 63 copies, 4 cite the PDB

#if defined(BSNAVMESHVERTEX_CONSTRUCTOR_MEMBERS)
    BSNavmeshVertex(const NiPoint3 & arLocation) : Location(arLocation) {}   // shown, 3 of 4 copies; by copies
#endif

#if defined(BSNAVMESHVERTEX_COPY_MEMBERS)
    BSNavmeshVertex(const BSNavmeshVertex & other);   // shown, 1 copies; no body: the header has no member for value0; by copies
#endif

    // Named by the units: address, units that write it so, and those that don't.
    void Write(BSPathingStreamWrite &) const;   // 0x14255afc0: 1
};

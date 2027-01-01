// BSTObjectArenaScrapAllocBase.h: BSTObjectArenaScrapAllocBase
// Written by FDecomp from 229 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 5 lines;
// "open": nobody knows.
// Opt-in, as a declared one changes how the class is passed: #define one of these before the first #include.
// BSTOBJECTARENASCRAPALLOCBASE_CONSTRUCTOR_MEMBERS: 162 of 229 copies
// BSTOBJECTARENASCRAPALLOCBASE_CONSTRUCTOR_DESTRUCTOR_MEMBERS: 19 of 229 copies
// BSTOBJECTARENASCRAPALLOCBASE_DESTRUCTOR_MEMBERS: 16 of 229 copies
#pragma once
#include "f4_common.h"

class ScrapHeap;

// size 0x8: 4 copies
class BSTObjectArenaScrapAllocBase
{
public:
    ScrapHeap * pScrapHeap;   // 0x0: 0 functions, 217 copies, 16 cite the PDB; `void *` in 132; by copies

#if defined(BSTOBJECTARENASCRAPALLOCBASE_CONSTRUCTOR_MEMBERS) || defined(BSTOBJECTARENASCRAPALLOCBASE_CONSTRUCTOR_DESTRUCTOR_MEMBERS)
    BSTObjectArenaScrapAllocBase();   // shown, 181 copies, 11 cite the PDB; no body: 175 of 181 only declare it; by copies
    BSTObjectArenaScrapAllocBase(ScrapHeap * apScrapHeap);   // shown, 3 copies, 1 cite the PDB; no body: no copy has a body; by copies
#endif

#if defined(BSTOBJECTARENASCRAPALLOCBASE_CONSTRUCTOR_DESTRUCTOR_MEMBERS) || defined(BSTOBJECTARENASCRAPALLOCBASE_DESTRUCTOR_MEMBERS)
    ~BSTObjectArenaScrapAllocBase();   // shown, 35 copies; no body: 33 of 35 only declare it; by copies
#endif

    // By copies: how many write it so, of those that have it.
    void DeallocateAll();   // 1 copies; no body: no copy has a body; by copies
};

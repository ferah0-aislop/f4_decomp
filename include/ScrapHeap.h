// ScrapHeap.h: ScrapHeap
// Written by FDecomp from 298 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 15 lines;
// "open": nobody knows.
// Opt-in, as a declared one changes how the class is passed: #define one of these before the first #include.
// SCRAPHEAP_CONSTRUCTOR_MEMBERS: 4 of 298 copies
#pragma once
#include "IMemoryStore.h"
#include "f4_common.h"

struct Block;

// size 0x90: 3 copies
// base IMemoryStore at 0x0: RTTI; its header says where it ends
class ScrapHeap : public IMemoryStore
{
public:
    struct FreeTreeNode;
    struct FreeBlock;
    // overrides slots 0 1 2 3 4 5
    unsigned char unk_08[0x8];   // 0x8; open
    int limit;   // 0x10: 6 functions, 11 copies; name only from private copies
    unsigned char unk_14[0x4];   // 0x14; open
    char * top;   // 0x18: 6 functions, 11 copies; name only from private copies
    char * m_pEnd;   // 0x20: 2 functions, 3 copies; name only from private copies
    char * base;   // 0x28: 4 functions, 9 copies; name only from private copies
    unsigned char unk_30[0x8];   // 0x30; open
    FreeTreeNode * pFreeList;   // 0x38: 2 functions, 4 copies, 1 cite the PDB
    Block * pLastBlock;   // 0x40: 1 functions, 3 copies, 1 cite the PDB; by copies
    void * pBaseAddress;   // 0x48: 0 functions, 4 copies, 1 cite the PDB; by copies
    char * pEndAddress;   // 0x50: 1 functions, 3 copies, 1 cite the PDB; by copies
    char * pCommitEnd;   // 0x58: 1 functions, 3 copies, 1 cite the PDB; by copies
    unsigned long long ReserveSize;   // 0x60: 0 functions, 3 copies, 1 cite the PDB; by copies
    unsigned long long MinCommit;   // 0x68: 0 functions, 3 copies, 1 cite the PDB; by copies
    unsigned long long TotalAllocated;   // 0x70: 1 functions, 3 copies, 1 cite the PDB; by copies
    unsigned int KeepPagesRequest;   // 0x78: 0 functions, 2 copies, 1 cite the PDB; by copies
    unsigned int TotalFreeBlocks;   // 0x7c: 1 functions, 3 copies, 1 cite the PDB; by copies
    unsigned int FreeSmallBlocks;   // 0x80: 2 functions, 3 copies, 1 cite the PDB
    unsigned int TotalAllocatedBlocks;   // 0x84: 1 functions, 2 copies, 1 cite the PDB; by copies
    unsigned int PMPBarrier;   // 0x88: 1 functions, 3 copies, 1 cite the PDB; by copies
    unsigned char unk_8c[0x4];   // 0x8c; open

#if defined(SCRAPHEAP_CONSTRUCTOR_MEMBERS)
    ScrapHeap(unsigned long long aReserveSize, unsigned long long aMinCommit);   // shown, 4 copies; no body: no copy has a body; by copies
#endif

    // By copies: how many write it so, of those that have it.
    Block * GetNextBlock(Block * apBlock) const;   // 1 copies, 1 cite the PDB; no body: one copy has a body; by copies
    void InsertFreeBlock(FreeBlock * apBlock);   // 1 copies, 1 cite the PDB; no body: no copy has a body; by copies
    void RemoveFreeBlock(FreeBlock * apBlock);   // 1 copies, 1 cite the PDB; no body: no copy has a body; by copies

    // Named by the units: address, units that write it so, and those that don't.
    void * Allocate(unsigned __int64,unsigned __int64);   // 0x141b13f70: 166
    void ClearKeepPages();   // 0x141b14730: 1
    void Deallocate(void *);   // 0x141b14580: 117
    static unsigned int QMaxMemory();   // 0x140d0c4f0: 2
    static void SetMaxMemory(unsigned int);   // 0x141b14810: 1
    // Left out: InsertFreeBlock at 0x141b14870: a type of it needs another header
    // Left out: RemoveFreeBlock at 0x141b14970: a type of it needs another header
};

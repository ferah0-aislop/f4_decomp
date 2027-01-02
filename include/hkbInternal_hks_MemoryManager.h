// hkbInternal::hks::MemoryManager.h: hkbInternal::hks::MemoryManager
// Written by FDecomp from 56 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 0 lines;
// "open": nobody knows.
#pragma once
#include "f4_common.h"

namespace hkbInternal { namespace hks { struct ChunkHeader; } }
namespace hkbInternal { struct lua_State; }

namespace hkbInternal {
namespace hks {
// size 0x58: 3 copies
class MemoryManager
{
public:
    enum ChunkColor : int
    {
    };
    __declspec(align(8)) unsigned char unk_00[0x8];   // 0x0: 0 functions, 16 copies have `void * m_allocator`; open
    unsigned char unk_08[0x8];   // 0x8: 1 functions, 16 copies have `void * m_allocatorUd`; open
    int m_chunkColor;   // 0x10: 2 functions, 14 copies; name only from private copies; 6 have `hkbInternal::hks::MemoryManager::ChunkColor`: no header defines hkbInternal::hks::MemoryManager::ChunkColor
    unsigned char unk_14[0x4];   // 0x14; open
    unsigned char unk_18[0x8];   // 0x18: 1 functions, 15 copies have `unsigned long long m_used`; open
    unsigned char unk_20[0x8];   // 0x20: 0 functions, 14 copies have `unsigned long long m_highwatermark`; open
    unsigned char m_allocationList[0x10];   // 0x28: 2 functions, 14 copies; `ChunkList`: no header defines ChunkList; name only from private copies
    unsigned char unk_38[0x10];   // 0x38: 1 functions, 12 copies have `ChunkList m_sweepList`; open
    unsigned char unk_48[0x8];   // 0x48: 1 functions, 12 copies have `ChunkHeader * m_lastKeptChunk`; open
    unsigned char unk_50[0x8];   // 0x50: 0 functions, 13 copies have `hkbInternal::lua_State * m_state`; open

    // Named by the units: address, units that write it so, and those that don't.
    void SweepChunk(hkbInternal::hks::ChunkHeader *);   // 0x141a06300: 2
    hkbInternal::lua_State * allocateMainState();   // 0x141a061d0: 1
    void initializeSweep();   // 0x141a06230: 1
    int sweep(int,int,int,int);   // 0x141a06250: 2
    // Left out: release at 0x141a064d0: 42 forms of enum hkbInternal::hks::AllocTypes in the copies
    // Left out: allocate at 0x141a060b0: 42 forms of enum hkbInternal::hks::AllocTypes in the copies
    // Left out: allocateNoHeader at 0x141a06180: 42 forms of enum hkbInternal::hks::AllocTypes in the copies
    // Left out: allocateNonSweptMemory at 0x141a06130: 42 forms of enum hkbInternal::hks::AllocTypes in the copies
};
}
}

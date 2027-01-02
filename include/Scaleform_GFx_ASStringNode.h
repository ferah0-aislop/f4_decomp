// Scaleform::GFx::ASStringNode.h: Scaleform::GFx::ASStringNode
// Written by FDecomp from 1386 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 7 lines;
// "open": nobody knows.
#pragma once
#include "f4_common.h"

namespace Scaleform { namespace GFx { class ASStringManager; } }

namespace Scaleform {
namespace GFx {
// size 0x28: 523 copies; by copies
struct ASStringNode
{
public:
    const char * pData;   // 0x0: 32 functions, 1040 copies, 2 cite the PDB
    ASStringManager * pManager;   // 0x8: 12 functions, 870 copies, 2 cite the PDB; 1 have a type without a name
    ASStringNode * pNextAlloc;   // 0x10: 3 functions, 789 copies, 2 cite the PDB; 97 have a type without a name
    unsigned int RefCount;   // 0x18: 35 functions, 1200 copies, 2 cite the PDB
    unsigned int HashFlags;   // 0x1c: 11 functions, 564 copies, 1 cite the PDB
    unsigned int Size;   // 0x20: 24 functions, 500 copies; name only from private copies
    unsigned char unk_24[0x4];   // 0x24: 0 functions, 1 copies have `unsigned int HashFlags_24`; open

    // By copies: how many write it so, of those that have it.
    void AddRef() { ++RefCount; }   // 586 of 675 copies, 2 cite the PDB; by copies
    ASStringManager * GetManager() const { return pManager; }   // 23 of 23 copies; by copies
    const char * GetText() const;   // 1 copies; no body: one copy has a body; by copies
    bool IsAscii() const;   // 1 copies; no body: one copy has a body; by copies
    void Release() { if (--RefCount == 0) ReleaseNode(); }   // 580 of 891 copies, 2 cite the PDB; or `SF_INLINE void`, 8 copies; by copies
    void release();   // 1 copies; no body: one copy has a body; by copies

    // Named by the units: address, units that write it so, and those that don't.
    bool IsNull() const;   // 0x1420b4570: 1
    void ReleaseNode();   // 0x1421aca00: 994
    void ResolveLowercase_Impl();   // 0x1421acab0: 1
};
}
}

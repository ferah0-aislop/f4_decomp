// Scaleform::GFx::AS3::ValueRegisterFile.h: Scaleform::GFx::AS3::ValueRegisterFile
// Written by FDecomp from 107 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 4 lines;
// "open": nobody knows.
// Opt-in, as a declared one changes how the class is passed: #define one of these before the first #include.
// SCALEFORM_GFX_AS3_VALUEREGISTERFILE_CONSTRUCTOR_MEMBERS: 1 of 107 copies
// SCALEFORM_GFX_AS3_VALUEREGISTERFILE_DESTRUCTOR_MEMBERS: 1 of 107 copies
#pragma once
#include "Scaleform_GFx_AS3_VRFBase.h"
#include "f4_common.h"

namespace Scaleform { namespace GFx { namespace AS3 { class Value; } } }
struct Page;

namespace Scaleform {
namespace GFx {
namespace AS3 {
// size 0x28: 79 copies
// base VRFBase at 0x0: copies; its header says where it ends
class ValueRegisterFile : public VRFBase
{
public:
    unsigned short MaxReservedPageSize;   // 0x10: 2 functions, 57 copies; name only from private copies
    unsigned char unk_12[0x2];   // 0x12: 1 functions, 22 copies have `unsigned short MaxAllocatedPageSize`; open
    unsigned char unk_14[0x4];   // 0x14; open
    Page * pCurrentPage;   // 0x18: 2 functions, 65 copies; name only from private copies
    Page * pReserved;   // 0x20: 2 functions, 66 copies; name only from private copies

#if defined(SCALEFORM_GFX_AS3_VALUEREGISTERFILE_CONSTRUCTOR_MEMBERS)
    ValueRegisterFile();   // shown, 1 copies; no body: the header has no member for CurrPos; by copies
#endif

#if defined(SCALEFORM_GFX_AS3_VALUEREGISTERFILE_DESTRUCTOR_MEMBERS)
    ~ValueRegisterFile() throw();   // shown, 1 copies; no body: no copy has a body; by copies
#endif

    // By copies: how many write it so, of those that have it.
    unsigned short GetSize() const;   // 1 copies; no body: one copy has a body; by copies
    Value & operator[](unsigned long long at) const;   // 3 copies; no body: the header has no member for pRF; by copies

    // Named by the units: address, units that write it so, and those that don't.
    void ReleaseReserved(unsigned short);   // 0x1420c6950: 3
    void Reserve(unsigned short);   // 0x1420c96a0: 12
    // Left out: AllocPage at 0x1420801d0: a type of it needs another header
    // Left out: NewPage at 0x1420b94a0: a type of it needs another header
};
}
}
}

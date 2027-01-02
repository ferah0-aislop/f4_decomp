// Scaleform::RefCountNTSImplCore.h: Scaleform::RefCountNTSImplCore
// Written by FDecomp from 357 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 4 lines;
// "open": nobody knows.
// Opt-in, as a declared one changes how the class is passed: #define one of these before the first #include.
// SCALEFORM_REFCOUNTNTSIMPLCORE_CONSTRUCTOR_MEMBERS: 21 of 357 copies
// SCALEFORM_REFCOUNTNTSIMPLCORE_DESTRUCTOR_MEMBERS: 1 of 357 copies
#pragma once
#include "f4_common.h"


namespace Scaleform {
// size 0x10: 140 copies
class RefCountNTSImplCore
{
public:
    __declspec(align(8)) unsigned char unk_00[0x4];   // 0x0: 0 functions, 1 copies have `int RefCount`; open
    unsigned char unk_04[0x4];   // 0x4; open
    int RefCount_08;   // 0x8: 1 functions, 140 copies, 3 cite the PDB
    unsigned char unk_0c[0x4];   // 0xc; open

#if defined(SCALEFORM_REFCOUNTNTSIMPLCORE_CONSTRUCTOR_MEMBERS)
    RefCountNTSImplCore() : RefCount_08(1) { }   // shown, 21 of 21 copies; by copies
    explicit RefCountNTSImplCore(const void * const * vt) : RefCount_08(1) { *reinterpret_cast<const void* const**>(this) = vt; }   // shown, 1 of 1 copies; by copies
#endif

#if defined(SCALEFORM_REFCOUNTNTSIMPLCORE_DESTRUCTOR_MEMBERS)
    ~RefCountNTSImplCore();   // shown, 1 copies; no body: names FUN_14210eae0; by copies
#endif

    // By copies: how many write it so, of those that have it.
    int GetRefCount() const { return RefCount_08; }   // 15 of 15 copies, 2 cite the PDB; by copies
};
}

// IMemoryStoreBase.h: IMemoryStoreBase
// Written by FDecomp from 10 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 1 lines;
// "open": nobody knows.
// Opt-in, as a declared one changes how the class is passed: #define one of these before the first #include.
// IMEMORYSTOREBASE_CONSTRUCTOR_MEMBERS: 2 of 10 copies
#pragma once
#include "f4_common.h"


// size not known: the image, by ; open
class IMemoryStoreBase
{
public:
    virtual ~IMemoryStoreBase();   // slot 0: 1 functions, 8 copies
    virtual unsigned __int64 Size(void const *) const;   // slot 1: 1 functions, 1 copies
    virtual void unk_slot_02();   // slot 2: perhaps `GetMemoryStats`, 0 functions, 1 copies; no function that matches calls it; open
    virtual bool ContainsBlockImpl(void const *) const;   // slot 3: 1 functions, 1 copies

#if defined(IMEMORYSTOREBASE_CONSTRUCTOR_MEMBERS)
    IMemoryStoreBase() {}   // shown, 1 of 2 copies; by copies
#endif
};

// IMemoryStore.h: IMemoryStore
// Written by FDecomp from 11 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 1 lines;
// "open": nobody knows.
// Opt-in, as a declared one changes how the class is passed: #define one of these before the first #include.
// IMEMORYSTORE_CONSTRUCTOR_MEMBERS: 3 of 11 copies
#pragma once
#include "IMemoryStoreBase.h"
#include "f4_common.h"


// size not settled, perhaps 0x8: 2 copies; open
// base IMemoryStoreBase at 0x0: RTTI; its header says where it ends
class IMemoryStore : public IMemoryStoreBase
{
public:
    // overrides slots 0
    virtual void * Allocate(unsigned __int64,unsigned int);   // slot 4: 1 functions, 0 copies
    virtual void DeallocateAlignImpl(void * &);   // slot 5: 1 functions, 1 copies
    virtual void unk_slot_06();   // slot 6: perhaps `TryAllocateImpl`, 0 functions, 1 copies; no function that matches calls it; open

#if defined(IMEMORYSTORE_CONSTRUCTOR_MEMBERS)
    IMemoryStore();   // shown, 3 copies; no body: names FUN_141b1dfc0; by copies
#endif
};

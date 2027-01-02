// BSISoundDescriptor.h: BSISoundDescriptor
// Written by FDecomp from 65 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 2 lines;
// "open": nobody knows.
#pragma once
#include "f4_common.h"

template<class T0> class BSScrapArray;

// size not settled, perhaps 0x8: 4 copies; open
class BSISoundDescriptor
{
public:
    struct Resolution;
    struct ExtraResolutionData;
    virtual void unk_slot_00();   // slot 0: perhaps `~`, 0 functions, 32 copies; a signature that can't be read; open
    virtual bool DoResolve(BSISoundDescriptor::Resolution &,float,BSISoundDescriptor::ExtraResolutionData *) const;   // slot 1: 3 functions, 1 copies
    virtual bool DoMultiResolve(BSScrapArray<BSISoundDescriptor::Resolution> &,BSISoundDescriptor::ExtraResolutionData *) const;   // slot 2: 1 functions, 1 copies
    virtual void unk_slot_03();   // slot 3: perhaps `CanPlay`, 0 functions, 1 copies; or `IsAudible`, 1 copies; too few against them; open
    virtual bool IsMultisound() const;   // slot 4: 0 functions, 1 copies; by copies

    // By copies: how many write it so, of those that have it.
    bool Resolve(Resolution & arResolution, float afDistance, ExtraResolutionData * apData) const;   // 3 copies, 2 cite the PDB; no body: names DoResolve; by copies

    // Named by the units: address, units that write it so, and those that don't.
    bool MultiResolve(BSScrapArray<BSISoundDescriptor::Resolution> &,BSISoundDescriptor::ExtraResolutionData *) const;   // 0x1404bfa60: 1
};

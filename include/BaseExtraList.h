// BaseExtraList.h: BaseExtraList
// Written by FDecomp from 257 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 0 lines;
// "open": nobody knows.
#pragma once
#include "f4_common.h"
// Opt-in, as sources that define a `BSExtraData` of their own read this header: write
// #define BASEEXTRALIST_GETBYTYPE before the first #include.
#if defined(BASEEXTRALIST_GETBYTYPE)
#include "BSExtraData.h"
#endif

class BSExtraData;

// size 0x18: 58 copies
class BaseExtraList
{
public:
    BSExtraData * pHead;   // 0x0: 10 functions, 172 copies, 20 cite the PDB
    BSExtraData ** ppTail;   // 0x8: 4 functions, 167 copies, 20 cite the PDB
    unsigned char * pFlags;   // 0x10: 1 functions, 162 copies, 20 cite the PDB; cited as `pPresence`

    // By copies: 10 of 16 have it so.
    bool HasType(unsigned char aeType) const
    {
        if (!pFlags)
            return false;
        return ((pFlags[aeType >> 3] >> (aeType % 8)) & 1) != 0;
    }
#if defined(BASEEXTRALIST_GETBYTYPE)
    // By copies: 10 of 12 have it so.
    BSExtraData * GetByType(unsigned char aeType) const
    {
        BSExtraData * pFound = 0;
        if (HasType(aeType)) {
            for (BSExtraData * pExtra = pHead; pExtra && !pFound; pExtra = pExtra->pNext) {
                if (pExtra->cEtype == aeType) {
                    pFound = pExtra;
                }
            }
        }
        return pFound;
    }
#endif

    // Named by the units: address, units that write it so, and those that don't.
    BSExtraData * AddExtra(BSExtraData *);   // 0x140080410: 28
    static void CheckDirty();   // 0x1400800a0: 1
    BSExtraData * GetExtraData(unsigned char) const;   // 0x140080680: 105
    bool HasExtra(unsigned char) const;   // 0x140080710: 47
    void RemoveAll(bool);   // 0x140080160: 3
    void RemoveAllDefault(bool);   // 0x140080230: 2
    void RemoveExtra(BSExtraData *,bool);   // 0x140080480: 3
    bool RemoveExtra(unsigned char);   // 0x1400804c0: 27
    void SetHasExtra(unsigned char);   // 0x14007fdc0: 1
    BSExtraData * UnlinkExtra(unsigned char);   // 0x140080530: 28
};

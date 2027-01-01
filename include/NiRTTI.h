// NiRTTI.h: NiRTTI, the name of a Gamebryo class and that of its base (standards Q5: use it, do not redefine it).
// Written by FDecomp from 126 copies, the image and the units' names. No remark: place and size are proven; the
// members' names are what most copies write. "by copies": what they agree on, not proven.
#pragma once
#include "f4_common.h"

// size 0x10: 2 copies
class NiRTTI
{
public:
    const NiRTTI * GetBaseRTTI() const { return m_pkBaseRTTI; }   // by copies: 20 have it, all with this body
    // By copies: 5 have it, 3 of them with this parameter. The others take a reference, or are static with two pointers.
    bool IsKindOf(const NiRTTI * pkRTTI) const
    {
        for (const NiRTTI * pkTest = this; pkTest; pkTest = pkTest->m_pkBaseRTTI)
            if (pkTest == pkRTTI)
                return true;
        return false;
    }

    const char * m_pcName;   // 0x0: 6 functions, 124 copies, 8 cite the PDB
    const NiRTTI * m_pkBaseRTTI;   // 0x8: 18 functions, 123 copies, 8 cite the PDB
};

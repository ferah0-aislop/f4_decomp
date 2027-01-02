// hkbInternal::HksValue.h: hkbInternal::HksValue
// Written by FDecomp from 166 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 1 lines;
// "open": nobody knows.
#pragma once
#include "f4_common.h"

namespace hkbInternal { namespace hks { class InternString; } }

namespace hkbInternal {
// size 0x8: 2 copies
union HksValue
{
public:
    hks::InternString * ptr;   // 0x0: 35 functions, 570 copies, 44 cite the PDB; `void *` in 117; 29 have a type without a name; by copies
};
}

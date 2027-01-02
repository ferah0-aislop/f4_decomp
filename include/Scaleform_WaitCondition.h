// Scaleform::WaitCondition.h: Scaleform::WaitCondition
// Written by FDecomp from 60 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 3 lines;
// "open": nobody knows.
// Opt-in, as a declared one changes how the class is passed: #define one of these before the first #include.
// SCALEFORM_WAITCONDITION_CONSTRUCTOR_DESTRUCTOR_MEMBERS: 10 of 60 copies
// SCALEFORM_WAITCONDITION_CONSTRUCTOR_MEMBERS: 5 of 60 copies
// SCALEFORM_WAITCONDITION_DESTRUCTOR_MEMBERS: 2 of 60 copies
#pragma once
#include "f4_common.h"

namespace Scaleform { class Mutex; }

namespace Scaleform {
// size 0x8: 26 copies
class WaitCondition
{
public:
    __declspec(align(8)) unsigned char unk_00[0x8];   // 0x0: 1 functions, 26 copies have `WaitConditionImpl * pImpl`; open

#if defined(SCALEFORM_WAITCONDITION_CONSTRUCTOR_DESTRUCTOR_MEMBERS) || defined(SCALEFORM_WAITCONDITION_CONSTRUCTOR_MEMBERS)
    WaitCondition();   // shown, 15 copies; no body: 13 of 15 only declare it; by copies
#endif

#if defined(SCALEFORM_WAITCONDITION_CONSTRUCTOR_DESTRUCTOR_MEMBERS) || defined(SCALEFORM_WAITCONDITION_DESTRUCTOR_MEMBERS)
    ~WaitCondition() throw();   // shown, 12 copies; no body: 11 of 12 only declare it; by copies
#endif

    // By copies: how many write it so, of those that have it.
    bool WaitWithTimeout(unsigned int milliseconds, Mutex * pm = 0);   // 1 copies; no body: no copy has a body; by copies

    // Named by the units: address, units that write it so, and those that don't.
    void Notify();   // 0x14203fb80: 4
    void NotifyAll();   // 0x14203fc30: 13
    bool Wait(Scaleform::Mutex *,unsigned int);   // 0x142040470: 15
};
}

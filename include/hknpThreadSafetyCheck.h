// hknpThreadSafetyCheck.h: hknpThreadSafetyCheck
// Written by FDecomp from 466 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 3 lines;
// "open": nobody knows.
// Opt-in, as a declared one changes how the class is passed: #define one of these before the first #include.
// HKNPTHREADSAFETYCHECK_CONSTRUCTOR_MEMBERS: 2 of 466 copies
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"


// size 0x38: 5 copies
class hknpThreadSafetyCheck
{
public:
    __declspec(align(8)) unsigned char m_state[0x4];   // 0x0: 4 functions, 87 copies; `hknpThreadSafetyCheck::State`: no header defines hknpThreadSafetyCheck::State; name only from private copies
    unsigned char unk_04[0x4];   // 0x4; open
    unsigned char m_criticalSection[0x28];   // 0x8: 3 functions, 64 copies; `hkCriticalSection`: no header defines hkCriticalSection; name only from private copies
    hkBool m_enabled;   // 0x30: 5 functions, 73 copies; name only from private copies
    unsigned char unk_31[0x7];   // 0x31; open

#if defined(HKNPTHREADSAFETYCHECK_CONSTRUCTOR_MEMBERS)
    hknpThreadSafetyCheck();   // shown, 2 copies; no body: no copy has a body; by copies
#endif

    // By copies: how many write it so, of those that have it.
    void checkRead();   // 2 copies; no body: no header defines Accessor; by copies
    static unsigned int getThreadId();   // 1 copies; no body: no copy has a body; by copies

    // Named by the units: address, units that write it so, and those that don't.
    void acquireReadAccess();   // 0x1414b2500: 397
    void acquireWriteAccess();   // 0x1414b2700: 122
    void releaseReadAccess();   // 0x1414b2640: 397
    void releaseWriteAccess();   // 0x1414b28c0: 121
    void setEnabled(bool);   // 0x1414b2a10: 1
};

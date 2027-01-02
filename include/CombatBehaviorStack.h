// CombatBehaviorStack.h: CombatBehaviorStack
// Written by FDecomp from 500 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 9 lines;
// "open": nobody knows.
// Opt-in, as a declared one changes how the class is passed: #define one of these before the first #include.
// COMBATBEHAVIORSTACK_CONSTRUCTOR_MEMBERS: 1 of 500 copies
#pragma once
#include "f4_common.h"

class CombatBehaviorContextCover;
struct CombatBehaviorStackEntry;
struct CombatBehaviorStackFrame;
struct CombatBehaviorStackObjectPtr;
struct Frame;

// size 0x10: 21 copies
class CombatBehaviorStack
{
public:
    char * pBuffer;   // 0x0: 69 functions, 495 copies, 25 cite the PDB
    unsigned int uiBufferSize;   // 0x8: 0 functions, 406 copies, 23 cite the PDB
    unsigned int uiSize;   // 0xc: 68 functions, 418 copies, 27 cite the PDB

#if defined(COMBATBEHAVIORSTACK_CONSTRUCTOR_MEMBERS)
    CombatBehaviorStack();   // shown, 1 copies; no body: pBuffer has another type there; by copies
#endif

    // By copies: how many write it so, of those that have it.
    void * Allocate(unsigned int bytes);   // 28 copies; no body: it calls what isn't here; or `unsigned int`, 15 copies; or `unsigned long long`, 2 copies; by copies
    void Deallocate();   // 1 copies; no body: no copy has a body; by copies
    CombatBehaviorContextCover * GetCoverContext(unsigned int index);   // 1 copies; no body: one copy has a body; by copies
    void * GetData(unsigned int auiOffset) const { return pBuffer + auiOffset; }   // 17 of 17 copies; by copies
    CombatBehaviorStackEntry * GetEntries();   // 4 copies, 1 cite the PDB; no body: the header has no member for uiAllocSize; by copies
    Frame & GetFrame(unsigned int auiIndex);   // 1 copies; no body: one copy has a body; by copies
    CombatBehaviorStackFrame * GetFrames();   // 27 copies; no body: the header has no member for bLocal; by copies
    Frame * QFrames();   // 1 copies; no body: one copy has a body; by copies
    // open: Push(unsigned int) in 2 copies: `CombatBehaviorStackObjectPtr` in 1 copies; or `unsigned int`, 1 copies

    // Named by the units: address, units that write it so, and those that don't.
    void CheckBuffer(unsigned int);   // 0x14086c050: 57
    CombatBehaviorStackObjectPtr PushFloatEntry(float const &);   // 0x141155850: 1
    // Left out: Allocate at 0x1408556c0: a type of it needs another header
    // Left out: Allocate at 0x1408558f0: a type of it needs another header
    // Left out: Allocate at 0x140855810: a type of it needs another header
    // Left out: Allocate at 0x1408559c0: a type of it needs another header
    // Left out: Allocate at 0x140855a20: a type of it needs another header
    // Left out: Allocate at 0x140855bf0: a type of it needs another header
    // Left out: Allocate at 0x140855b50: a type of it needs another header
    // Left out: Allocate at 0x140855df0: 24 forms of enum CombatPath::SPEED in the copies
    // Left out: Allocate at 0x140855330: a type of it needs another header
    // Left out: Allocate at 0x140855e80: 24 forms of enum CombatPath::SPEED in the copies
    // Left out: Allocate at 0x1408555c0: 38 forms of enum CombatAnimation::ANIM in the copies
    // Left out: Allocate at 0x140883a00: a type of it needs another header
    // Left out: Allocate at 0x140894160: a type of it needs another header
    // Left out: Allocate at 0x1410d37e0: a type of it needs another header
    // Left out: Allocate at 0x1410d3520: no header has the template CombatBehaviorExpression
    // Left out: Allocate at 0x1410d3910: no header has the template CombatBehaviorExpression
    // Left out: Allocate at 0x1410d3660: no header has the template CombatBehaviorExpression
    // Left out: Allocate at 0x1410d34d0: a type of it needs another header
    // Left out: Allocate at 0x1410d3610: a type of it needs another header
    // Left out: Allocate at 0x1410d38c0: a type of it needs another header
    // Left out: Allocate at 0x1410d39b0: a type of it needs another header
    // Left out: Allocate at 0x1410dc590: a type of it needs another header
    // Left out: Allocate at 0x1410e59b0: a type of it needs another header
    // Left out: Allocate at 0x1410e5930: a type of it needs another header
    // Left out: Allocate at 0x1410f4990: a type of it needs another header
    // Left out: Allocate at 0x1410fcf80: a type of it needs another header
    // Left out: Allocate at 0x1410fcfe0: a type of it needs another header
    // Left out: Allocate at 0x14110a5c0: a type of it needs another header
    // Left out: Allocate at 0x14111dc40: a type of it needs another header
    // Left out: Allocate at 0x14113f800: a type of it needs another header
    // Left out: Allocate at 0x14113fd70: a type of it needs another header
    // Left out: Allocate at 0x14113f960: a type of it needs another header
    // Left out: Allocate at 0x14113fa20: a type of it needs another header
    // Left out: Allocate at 0x14113fce0: a type of it needs another header
    // Left out: Allocate at 0x14113f870: a type of it needs another header
    // Left out: Allocate at 0x141155630: a type of it needs another header
    // Left out: Allocate at 0x1411559e0: enum CombatBehaviorRepeat::FLAGS is another class's
    // Left out: Allocate at 0x141161c70: a type of it needs another header
    // Left out: Allocate at 0x141161c10: a type of it needs another header
    // Left out: Allocate at 0x141161ce0: a type of it needs another header
    // Left out: Allocate at 0x141161e20: no header has the template CombatBehaviorExpression
    // Left out: Allocate at 0x141169300: a type of it needs another header
    // Left out: Allocate at 0x14119cb90: a type of it needs another header
    // Left out: Allocate at 0x14119ccf0: 3 forms of enum CombatSearchLocation::PRIORITY in the copies
    // Left out: Allocate at 0x14119cff0: a type of it needs another header
    // Left out: Allocate at 0x1411c5eb0: a type of it needs another header
    // Left out: Allocate at 0x1411c5b30: a type of it needs another header
    // Left out: Allocate at 0x1411c6150: a type of it needs another header
    // Left out: Allocate at 0x1411d7fa0: a type of it needs another header
};

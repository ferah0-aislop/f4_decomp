// Scaleform::GFx::AS3::VSBase.h: Scaleform::GFx::AS3::VSBase
// Written by FDecomp from 130 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 13 lines;
// "open": nobody knows.
#pragma once
#include "f4_common.h"

namespace Scaleform { namespace GFx { namespace AS3 { class Value; } } }

namespace Scaleform {
namespace GFx {
namespace AS3 {
// size 0x10: 98 copies
class VSBase
{
public:
    Value * pCurrent;   // 0x0: 5 functions, 109 copies; name only from private copies
    Value * pStack;   // 0x8: 2 functions, 98 copies; name only from private copies

    // open: VSBase(Value * pst) : pCurrent(pst - 1) , pStack(pst) { }: clang: arithmetic on a pointer to an incomplete type 'Value'

    // By copies: how many write it so, of those that have it.
    void Acquire1();   // 1 copies; no body: one copy has a body; by copies
    Value & Back() const { return *pCurrent; }   // 7 of 7 copies; by copies
    __forceinline void Drop();   // 5 of 5 copies; no body: clang: arithmetic on a pointer to an incomplete type 'Value'; by copies
    __forceinline Value * GetCurrent() const { return pCurrent; }   // 6 of 6 copies; by copies
    __forceinline void PickPushBack(Value & moved);   // 2 copies; no body: one copy has a body; by copies
    void Pop();   // 2 of 2 copies; no body: clang: arithmetic on a pointer to an incomplete type 'Value'; by copies
    void PushBack(const Value & val);   // 5 copies; no body: names new; by copies
    void PushBackNRC(Value & v);   // 1 copies; no body: one copy has a body; by copies
    void Release0();   // 16 of 19 copies; no body: clang: arithmetic on a pointer to an incomplete type 'Value'; by copies
    Value & Top() const { return *pCurrent; }   // 5 of 5 copies; by copies
    Value & Top0() const { return *pCurrent; }   // 21 of 21 copies; by copies
    Value & Top1() const;   // 14 of 16 copies; no body: clang: arithmetic on a pointer to an incomplete type 'Value'; by copies
    Value & TopN(unsigned short n) const;   // 2 copies; no body: pCurrent has another type there; by copies

    // Named by the units: address, units that write it so, and those that don't.
    void PopBack(unsigned int);   // 0x1420be9b0: 2
    void PopBack2();   // 0x1420be6a0: 1
    void ReleaseN(unsigned __int64);   // 0x1420c6930: 1
    void SwapTop();   // 0x1420d7fa0: 2
};
}
}
}

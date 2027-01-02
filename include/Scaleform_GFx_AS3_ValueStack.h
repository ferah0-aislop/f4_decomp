// Scaleform::GFx::AS3::ValueStack.h: Scaleform::GFx::AS3::ValueStack
// Written by FDecomp from 194 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 14 lines;
// "open": nobody knows.
// Opt-in, as a declared one changes how the class is passed: #define one of these before the first #include.
// SCALEFORM_GFX_AS3_VALUESTACK_CONSTRUCTOR_MEMBERS: 1 of 194 copies
// SCALEFORM_GFX_AS3_VALUESTACK_DESTRUCTOR_MEMBERS: 1 of 194 copies
#pragma once
#include "Scaleform_GFx_AS3_VSBase.h"
#include "f4_common.h"

namespace Scaleform { namespace GFx { namespace AS3 { class Value; } } }
struct Page;

namespace Scaleform {
namespace GFx {
namespace AS3 {
// size 0x20: 106 copies
// base VSBase at 0x0: copies; open
class ValueStack
{
public:
    Value * pCurrent;   // 0x0: 11 functions, 76 copies; name only from private copies
    unsigned char unk_08[0x8];   // 0x8: 0 functions, 24 copies have `Value * pStack`; open
    Page * pCurrentPage;   // 0x10: 3 functions, 74 copies; name only from private copies
    unsigned char unk_18[0x8];   // 0x18: 1 functions, 73 copies have `Page * pReserved`; open

#if defined(SCALEFORM_GFX_AS3_VALUESTACK_CONSTRUCTOR_MEMBERS)
    ValueStack();   // shown, 1 copies; no body: no copy has a body; by copies
#endif

#if defined(SCALEFORM_GFX_AS3_VALUESTACK_DESTRUCTOR_MEMBERS)
    ~ValueStack() throw();   // shown, 1 copies; no body: no copy has a body; by copies
#endif

    // By copies: how many write it so, of those that have it.
    void Acquire1();   // 3 copies; no body: pCurrent has another type there; by copies
    Value & Back() const;   // 1 copies; no body: one copy has a body; by copies
    __forceinline Value * GetFirst() const;   // 7 copies; no body: names pStack; by copies
    void PickPushBack(Value & v);   // 1 copies; no body: one copy has a body; by copies
    void PopBack();   // 20 copies; no body: it would take Scaleform::GFx::AS3::Value.h; by copies
    __forceinline void Push(bool hasNext);   // 1 copies; no body: one copy has a body; by copies
    __forceinline void PushBack(const Value & v);   // 6 copies; no body: 4 of 6 only declare it; or `SF_INLINE void`, 2 copies; by copies
    void Release0();   // 1 copies; no body: one copy has a body; by copies
    Value & Top() { return *pCurrent; }   // 2 of 2 copies; by copies
    Value & Top0() const { return *pCurrent; }   // 18 of 23 copies; by copies
    __forceinline Value & Top0();   // 18 copies; no body: the bodies differ; or `ValueType &`, 3 copies; by copies
    Value & Top1();   // 8 of 9 copies; no body: clang: subscript of pointer to incomplete type 'Value'; by copies

    // Named by the units: address, units that write it so, and those that don't.
    void PopReserved(Scaleform::GFx::AS3::Value *,bool);   // 0x1420bebb0: 2
    void ReleaseReserved(Scaleform::GFx::AS3::Value *);   // 0x1420c6a90: 3
    void Reserve(unsigned short);   // 0x1420c97b0: 12
    // Left out: AllocPage at 0x142080250: a type of it needs another header
    // Left out: NewPage at 0x1420b9510: a type of it needs another header
};
}
}
}

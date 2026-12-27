// src/f4staging/f4blk_142bf0000_9_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include <intrin.h>
#include "BSSpinLock.h"
#include "BSTArray.h"

// @f4 0x142bf91d0
namespace f4m_142bf91d0 {
struct NiRefObj {
    virtual ~NiRefObj();
    virtual void DeleteThis();
    long refCount;
};

struct NiPtrElem {
    NiRefObj* ptr;
    uint64_t unk08;
};

extern "C" extern NiPtrElem DAT_1458cd038[];

// src: reasoned name (atexit NiPointer array destructor)
void DestroyNiPtrArray_142bf91d0() {
    int i = 0x1fffff;
    NiPtrElem* p = DAT_1458cd038;
    for (; i >= 0; --i) {
        --p;
        NiRefObj* obj = p->ptr;
        if (obj && ((_InterlockedExchangeAdd(&obj->refCount, -1) - 1) & 0x3ff) == 0) {
            obj->DeleteThis();
        }
    }
}
}   // namespace f4m_142bf91d0

// @f4 0x142bf9380
namespace f4m_142bf9380 {
struct NiRefObj {
    virtual ~NiRefObj();
    virtual void DeleteThis();
    long refCount;
};

struct NiPtrElem {
    NiRefObj* ptr;
    uint64_t unk08;
};

extern "C" extern NiPtrElem DAT_1458cd038[];

// src: reasoned name (atexit NiPointer array destructor)
void DestroyNiPtrArray_142bf9380() {
    int i = 0x1fffff;
    NiPtrElem* p = DAT_1458cd038;
    for (; i >= 0; --i) {
        --p;
        NiRefObj* obj = p->ptr;
        if (obj && ((_InterlockedExchangeAdd(&obj->refCount, -1) - 1) & 0x3ff) == 0) {
            obj->DeleteThis();
        }
    }
}
}   // namespace f4m_142bf9380

// @f4 0x142bf9480
namespace f4m_142bf9480 {
extern "C" void* DAT_145ade560;
extern "C" void* DAT_145ade548;
extern "C" void* DAT_142d9be88;
extern "C" void* DAT_142d2a2a8;

struct RefCounted_142bf9480 {
    virtual void Destroy(int flag);
    volatile long refCount;
};

extern "C" void FUN_142bf9480()
{
    RefCounted_142bf9480* obj = static_cast<RefCounted_142bf9480*>(DAT_145ade560);
    DAT_145ade548 = &DAT_142d9be88;
    if (obj != nullptr) {
        if (_InterlockedDecrement(&obj->refCount) == 0) {
            obj->Destroy(1);
        }
    }
    DAT_145ade548 = &DAT_142d2a2a8;
}
}   // namespace f4m_142bf9480

// @f4 0x142bf9520
namespace f4m_142bf9520 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bf9520()
{
}
}   // namespace f4m_142bf9520

// @f4 0x142bf9530
namespace f4m_142bf9530 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bf9530()
{
}
}   // namespace f4m_142bf9530

// @f4 0x142bf9600
namespace f4m_142bf9600 {
struct NiRefObj {
    virtual ~NiRefObj();
    virtual void DeleteThis();
    long refCount;
};

struct NiPtrElem {
    NiRefObj* ptr;
    uint64_t unk08;
};

extern "C" extern NiPtrElem DAT_1458cd038[];

// src: reasoned name (atexit NiPointer array destructor)
void DestroyNiPtrArray_142bf9600() {
    int i = 0x1fffff;
    NiPtrElem* p = DAT_1458cd038;
    for (; i >= 0; --i) {
        --p;
        NiRefObj* obj = p->ptr;
        if (obj && ((_InterlockedExchangeAdd(&obj->refCount, -1) - 1) & 0x3ff) == 0) {
            obj->DeleteThis();
        }
    }
}
}   // namespace f4m_142bf9600

// @f4 0x142bf96e0
namespace f4m_142bf96e0 {
// GameScript::ConcreteDelayFunctorFactory<PlayBinkFunctor, 25>, the global factory instance.
struct PlayBinkFunctorFactory {
    const void* vtable;
};

extern const void* const DAT_142d9ce98[]; // ConcreteDelayFunctorFactory<PlayBinkFunctor, 25> vftable
extern PlayBinkFunctorFactory DAT_1438194c0;

void FUN_1412d4980(uint32_t functorType);
void FUN_1412d48a0(PlayBinkFunctorFactory* factory);

// src: RTTI ConcreteDelayFunctorFactory<PlayBinkFunctor,25> (static initializer of the global factory instance)
void FUN_142bf96e0()
{
    DAT_1438194c0.vtable = DAT_142d9ce98;
    FUN_1412d4980(0x19);
    FUN_1412d48a0(&DAT_1438194c0);
}
}   // namespace f4m_142bf96e0

// @f4 0x142bf9750
namespace f4m_142bf9750 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bf9750()
{
}
}   // namespace f4m_142bf9750

// @f4 0x142bf9760
namespace f4m_142bf9760 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bf9760()
{
}
}   // namespace f4m_142bf9760

// @f4 0x142bf97c0
namespace f4m_142bf97c0 {
struct NiRefObj {
    virtual ~NiRefObj();
    virtual void DeleteThis();
    long refCount;
};

struct NiPtrElem {
    NiRefObj* ptr;
    uint64_t unk08;
};

extern "C" extern NiPtrElem DAT_1458cd038[];

// src: reasoned name (atexit NiPointer array destructor)
void DestroyNiPtrArray_142bf97c0() {
    int i = 0x1fffff;
    NiPtrElem* p = DAT_1458cd038;
    for (; i >= 0; --i) {
        --p;
        NiRefObj* obj = p->ptr;
        if (obj && ((_InterlockedExchangeAdd(&obj->refCount, -1) - 1) & 0x3ff) == 0) {
            obj->DeleteThis();
        }
    }
}
}   // namespace f4m_142bf97c0

// @f4 0x142bf9950
namespace f4m_142bf9950 {
struct NiRefObj {
    virtual ~NiRefObj();
    virtual void DeleteThis();
    long refCount;
};

struct NiPtrElem {
    NiRefObj* ptr;
    uint64_t unk08;
};

extern "C" extern NiPtrElem DAT_1458cd038[];

// src: reasoned name (atexit NiPointer array destructor)
void DestroyNiPtrArray_142bf9950() {
    int i = 0x1fffff;
    NiPtrElem* p = DAT_1458cd038;
    for (; i >= 0; --i) {
        --p;
        NiRefObj* obj = p->ptr;
        if (obj && ((_InterlockedExchangeAdd(&obj->refCount, -1) - 1) & 0x3ff) == 0) {
            obj->DeleteThis();
        }
    }
}
}   // namespace f4m_142bf9950

// @f4 0x142bf9a40
namespace f4m_142bf9a40 {
struct NiRefObj {
    virtual ~NiRefObj();
    virtual void DeleteThis();
    long refCount;
};

struct NiPtrElem {
    NiRefObj* ptr;
    uint64_t unk08;
};

extern "C" extern NiPtrElem DAT_1458cd038[];

// src: reasoned name (atexit NiPointer array destructor)
void DestroyNiPtrArray_142bf9a40() {
    int i = 0x1fffff;
    NiPtrElem* p = DAT_1458cd038;
    for (; i >= 0; --i) {
        --p;
        NiRefObj* obj = p->ptr;
        if (obj && ((_InterlockedExchangeAdd(&obj->refCount, -1) - 1) & 0x3ff) == 0) {
            obj->DeleteThis();
        }
    }
}
}   // namespace f4m_142bf9a40

// @f4 0x142bf9aa0
namespace f4m_142bf9aa0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bf9aa0()
{
}
}   // namespace f4m_142bf9aa0

// @f4 0x142bf9ab0
namespace f4m_142bf9ab0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bf9ab0()
{
}
}   // namespace f4m_142bf9ab0

// @f4 0x142bf9ac0
namespace f4m_142bf9ac0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bf9ac0()
{
}
}   // namespace f4m_142bf9ac0

// @f4 0x142bf9af0
namespace f4m_142bf9af0 {
// GameScript::ConcreteDelayFunctorFactory<ScrollCastFunctor, 22>
struct ScrollCastFunctorFactory
{
    const void* vtable;
};

extern const void* const DAT_142da3158[];  // ConcreteDelayFunctorFactory<ScrollCastFunctor, 22> vftable
extern ScrollCastFunctorFactory DAT_14381baf0;

void FUN_1412d4980(uint32_t functorType);       // DelayFunctorFactory registry: unregister type
void FUN_1412d48a0(ScrollCastFunctorFactory* factory);  // DelayFunctorFactory base destructor

// src: RTTI ConcreteDelayFunctorFactory<ScrollCastFunctor,22> (exit-time destructor of the global factory instance)
void ScrollCastFunctorFactory_DestroyGlobal()
{
    DAT_14381baf0.vtable = DAT_142da3158;
    FUN_1412d4980(0x16);
    FUN_1412d48a0(&DAT_14381baf0);
}
}   // namespace f4m_142bf9af0

// @f4 0x142bf9bb0
namespace f4m_142bf9bb0 {
struct NiRefObj {
    virtual ~NiRefObj();
    virtual void DeleteThis();
    long refCount;
};

struct NiPtrElem {
    NiRefObj* ptr;
    uint64_t unk08;
};

extern "C" extern NiPtrElem DAT_1458cd038[];

// src: reasoned name (atexit NiPointer array destructor)
void DestroyNiPtrArray_142bf9bb0() {
    int i = 0x1fffff;
    NiPtrElem* p = DAT_1458cd038;
    for (; i >= 0; --i) {
        --p;
        NiRefObj* obj = p->ptr;
        if (obj && ((_InterlockedExchangeAdd(&obj->refCount, -1) - 1) & 0x3ff) == 0) {
            obj->DeleteThis();
        }
    }
}
}   // namespace f4m_142bf9bb0

// @f4 0x142bf9c50
namespace f4m_142bf9c50 {
// GameScript::ConcreteDelayFunctorFactory<CastFunctor, 21>
struct CastFunctorFactory
{
    const void* vtable;
};

extern const void* const DAT_142da35d8[];  // ConcreteDelayFunctorFactory<CastFunctor, 21> vftable
extern CastFunctorFactory DAT_14381bcb8;

void FUN_1412d4980(uint32_t functorType);       // DelayFunctorFactory registry: unregister type
void FUN_1412d48a0(CastFunctorFactory* factory);  // DelayFunctorFactory base destructor

// src: RTTI ConcreteDelayFunctorFactory<CastFunctor,21> (exit-time destructor of the global factory instance)
void CastFunctorFactory_DestroyGlobal()
{
    DAT_14381bcb8.vtable = DAT_142da35d8;
    FUN_1412d4980(0x15);
    FUN_1412d48a0(&DAT_14381bcb8);
}
}   // namespace f4m_142bf9c50

// @f4 0x142bf9dc0
namespace f4m_142bf9dc0 {
// A handle-referenced object: the low 10 bits of refCount are the reference count; slot 1 deletes it.
struct HandleRefObject {
    virtual void Slot0();
    virtual void DeleteThis();
    long refCount;  // 08
};

// One entry of the global handle table.
struct HandleEntry {
    HandleRefObject* object;  // 00
    uint64_t data;            // 08
};

// The handle table: 0x200000 entries ending at 0x1458cd038.
extern HandleEntry DAT_1438cd038[0x200000];

// At exit: release every entry of the handle table, last to first.
void FUN_142bf9dc0()
{
    int32_t i = 0x200000 - 1;
    HandleEntry* entry = DAT_1438cd038 + 0x200000;
    for (; i >= 0; --i)
    {
        --entry;
        HandleRefObject* object = entry->object;
        if (object != NULL && (_InterlockedDecrement(&object->refCount) & 0x3ff) == 0)
        {
            object->DeleteThis();
        }
    }
}
}   // namespace f4m_142bf9dc0

// @f4 0x142bf9ea0
namespace f4m_142bf9ea0 {
namespace {

// A locked object whose release callback lives in its vtable's second slot.
struct SlotObject {
    void* vtable;
    volatile long useCount;
    uint32_t reserved;
};

// A table slot holding a pointer to the locked object.
struct Slot {
    SlotObject* object;
    uint64_t reserved;
};

// Slots are laid out backwards from this one-past-the-end address.
extern Slot DAT_1458cd038[1];

} // namespace

// Walks the slot table and releases every outstanding lock; when a slot's
// count reaches zero, its release callback runs.  // src: reasoned name
void ReleaseSlotLocks()
{
    int index = 0x1fffff;
    Slot* cursor = DAT_1458cd038;
    for (; index >= 0; --index) {
        Slot* slot = cursor - 1;
        SlotObject* object = slot->object;
        cursor = slot;
        if (!object) {
            continue;
        }
        long previous = _InterlockedExchangeAdd(&object->useCount, -1);
        if (((previous - 1) & 0x3ff) == 0) {
            void** vtable = static_cast<void**>(object->vtable);
            reinterpret_cast<void (__fastcall *)(SlotObject*)>(vtable[1])(object);
        }
    }
}
}   // namespace f4m_142bf9ea0

// @f4 0x142bf9f70
namespace f4m_142bf9f70 {
struct DelayFunctorFactory
{
    const void* vtable;
};

extern DelayFunctorFactory DAT_14381c040;
extern const char DAT_142da3dd8;
void FUN_1412d4980(int32_t functorType);
void FUN_1412d48a0(DelayFunctorFactory* factory);

void FUN_142bf9f70()
{
    const int32_t sendPlayerToJail = 0x12;
    DAT_14381c040.vtable = &DAT_142da3dd8;
    FUN_1412d4980(sendPlayerToJail);
    return FUN_1412d48a0(&DAT_14381c040);
}
}   // namespace f4m_142bf9f70


// src/f4staging/f4blk_142bf0000_7_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include <intrin.h>

// @f4 0x142bf7130
namespace f4m_142bf7130 {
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
void DestroyNiPtrArray_142bf7130() {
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
}   // namespace f4m_142bf7130

// @f4 0x142bf7250
namespace f4m_142bf7250 {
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
void DestroyNiPtrArray_142bf7250() {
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
}   // namespace f4m_142bf7250

// @f4 0x142bf72b0
namespace f4m_142bf72b0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bf72b0()
{
}
}   // namespace f4m_142bf72b0

// @f4 0x142bf72c0
namespace f4m_142bf72c0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bf72c0()
{
}
}   // namespace f4m_142bf72c0

// @f4 0x142bf72d0
namespace f4m_142bf72d0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bf72d0()
{
}
}   // namespace f4m_142bf72d0

// @f4 0x142bf7470
namespace f4m_142bf7470 {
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
void FUN_142bf7470()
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
}   // namespace f4m_142bf7470

// @f4 0x142bf7550
namespace f4m_142bf7550 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bf7550()
{
}
}   // namespace f4m_142bf7550

// @f4 0x142bf7560
namespace f4m_142bf7560 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bf7560()
{
}
}   // namespace f4m_142bf7560

// @f4 0x142bf7660
namespace f4m_142bf7660 {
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
void FUN_142bf7660()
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
}   // namespace f4m_142bf7660

// @f4 0x142bf76c0
namespace f4m_142bf76c0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bf76c0()
{
}
}   // namespace f4m_142bf76c0

// @f4 0x142bf76d0
namespace f4m_142bf76d0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bf76d0()
{
}
}   // namespace f4m_142bf76d0

// @f4 0x142bf76e0
namespace f4m_142bf76e0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bf76e0()
{
}
}   // namespace f4m_142bf76e0

// @f4 0x142bf7770
namespace f4m_142bf7770 {
// Does nothing (an empty override or callback).
void FUN_142bf7770()
{
}
}   // namespace f4m_142bf7770

// @f4 0x142bf7780
namespace f4m_142bf7780 {
// Does nothing (an empty override or callback).
void FUN_142bf7780()
{
}
}   // namespace f4m_142bf7780

// @f4 0x142bf7790
namespace f4m_142bf7790 {
// Does nothing (an empty override or callback).
void FUN_142bf7790()
{
}
}   // namespace f4m_142bf7790

// @f4 0x142bf7900
namespace f4m_142bf7900 {
// Does nothing (an empty override or callback).
void FUN_142bf7900()
{
}
}   // namespace f4m_142bf7900

// @f4 0x142bf7910
namespace f4m_142bf7910 {
// Does nothing (an empty override or callback).
void FUN_142bf7910()
{
}
}   // namespace f4m_142bf7910

// @f4 0x142bf79f0
namespace f4m_142bf79f0 {
// Does nothing (an empty override or callback).
void FUN_142bf79f0()
{
}
}   // namespace f4m_142bf79f0

// @f4 0x142bf7a00
namespace f4m_142bf7a00 {
// Does nothing (an empty override or callback).
void FUN_142bf7a00()
{
}
}   // namespace f4m_142bf7a00

// @f4 0x142bf7b30
namespace f4m_142bf7b30 {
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
void FUN_142bf7b30()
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
}   // namespace f4m_142bf7b30

// @f4 0x142bf7ec0
namespace f4m_142bf7ec0 {
// An entry of the slot array released by this routine.  src: reasoned name from the
// layout decoded at the call site (16-byte stride, leading object pointer).
struct LockSlot {
    struct Lockable* object;   // +0
    uint64_t reserved;         // +8
};

// An object whose reference/lock count is released.  src: reasoned name; the second
// virtual slot is invoked when the decremented count reaches a 0x400 boundary.
struct Lockable {
    virtual void notifyA() = 0;                  // vtable slot 0
    virtual void notifyB() = 0;                  // vtable slot 1
    volatile long lockCount;                     // +8
};

// One-past-the-end marker of the slot array walked backwards by the cleanup loop.
extern LockSlot DAT_1458cd038;

// src: reasoned name - releases the lock count held on every populated slot.
void ReleaseAllSlotLocks()
{
    int i = 0x1fffff;
    LockSlot* slot = &DAT_1458cd038;
    for (; i >= 0; --i) {
        LockSlot* cur = --slot;
        Lockable* obj = cur->object;
        if (obj) {
            if ((_InterlockedDecrement(&obj->lockCount) & 0x3ff) == 0)
                obj->notifyB();
        }
    }
}
}   // namespace f4m_142bf7ec0

// @f4 0x142bf7f20
namespace f4m_142bf7f20 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bf7f20()
{
}
}   // namespace f4m_142bf7f20

// @f4 0x142bf7f30
namespace f4m_142bf7f30 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bf7f30()
{
}
}   // namespace f4m_142bf7f30

// @f4 0x142bf7f40
namespace f4m_142bf7f40 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bf7f40()
{
}
}   // namespace f4m_142bf7f40

// @f4 0x142bf7f50
namespace f4m_142bf7f50 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bf7f50()
{
}
}   // namespace f4m_142bf7f50

// @f4 0x142bf7f60
namespace f4m_142bf7f60 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bf7f60()
{
}
}   // namespace f4m_142bf7f60

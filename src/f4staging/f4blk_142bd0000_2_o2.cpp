// src/f4staging/f4blk_142bd0000_2_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include "MemoryManager.h"
#include <intrin.h>
#include "BSSpinLock.h"

// @f4 0x142bd2270
namespace f4m_142bd2270 {
struct SharedData;

extern MemoryManager DAT_1438cc980;
extern int DAT_1438cce00;
extern SharedData* DAT_145a69178;

void FUN_141b0f450(MemoryManager* manager, int* state);
int FUN_141b22460(SharedData* data);

// Static cleanup: drop the global's reference and free its block when it was the last one.
void FUN_142bd2270()
{
    SharedData* data = DAT_145a69178;
    if (data && FUN_141b22460(data) == 0)
    {
        if (DAT_1438cce00 != 2)
            FUN_141b0f450(&DAT_1438cc980, &DAT_1438cce00);
        DAT_1438cc980.Deallocate(data, false);
    }
}
}   // namespace f4m_142bd2270

// @f4 0x142bd2310
namespace f4m_142bd2310 {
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
void FUN_142bd2310()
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
}   // namespace f4m_142bd2310

// @f4 0x142bd2370
namespace f4m_142bd2370 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bd2370()
{
}
}   // namespace f4m_142bd2370

// @f4 0x142bd2380
namespace f4m_142bd2380 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bd2380()
{
}
}   // namespace f4m_142bd2380

// @f4 0x142bd2390
namespace f4m_142bd2390 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bd2390()
{
}
}   // namespace f4m_142bd2390

// @f4 0x142bd23a0
namespace f4m_142bd23a0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bd23a0()
{
}
}   // namespace f4m_142bd23a0

// @f4 0x142bd23b0
namespace f4m_142bd23b0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bd23b0()
{
}
}   // namespace f4m_142bd23b0

// @f4 0x142bd23c0
namespace f4m_142bd23c0 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_145a69250;
void FUN_1426f0960(void *object);

void FUN_142bd23c0() { FUN_1426f0960(&DAT_145a69250); }
}   // namespace f4m_142bd23c0

// @f4 0x142bd2420
namespace f4m_142bd2420 {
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
void DestroyNiPtrArray_142bd2420() {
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
}   // namespace f4m_142bd2420

// @f4 0x142bd2650
namespace f4m_142bd2650 {
// One slot of the global table: an object pointer and its reserved companion word.
struct CountedTableEntry {
    void* object;
    uint64_t reserved08;
};

// A table object: vtable pointer, then an atomic reference count. Releasing the
// last reference in a block invokes the virtual cleanup hook (slot 1).
struct CountedTableObject {
    virtual void retain();
    virtual void release();
    volatile long refCount;
};

// Marks the end of the backwards-walked table.  src: table address in the executable
extern CountedTableEntry DAT_1458cd038;

void FUN_142bd2650()
{
    int index = 0x1fffff;
    CountedTableEntry* entry = &DAT_1458cd038;
    for (; index >= 0; --index) {
        CountedTableEntry* current = entry - 1;
        void* object = current->object;
        entry = current;
        if (object != nullptr) {
            CountedTableObject* counted = static_cast<CountedTableObject*>(object);
            long remaining = _InterlockedDecrement(&counted->refCount);
            if ((remaining & 0x3ff) == 0) {
                counted->release();
            }
        }
    }
}
}   // namespace f4m_142bd2650

// @f4 0x142bd2af0
namespace f4m_142bd2af0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bd2af0()
{
}
}   // namespace f4m_142bd2af0

// @f4 0x142bd2b00
namespace f4m_142bd2b00 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bd2b00()
{
}
}   // namespace f4m_142bd2b00

// @f4 0x142bd2b60
namespace f4m_142bd2b60 {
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
void DestroyNiPtrArray_142bd2b60() {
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
}   // namespace f4m_142bd2b60

// @f4 0x142bd2bc0
namespace f4m_142bd2bc0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bd2bc0()
{
}
}   // namespace f4m_142bd2bc0

// @f4 0x142bd2bd0
namespace f4m_142bd2bd0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bd2bd0()
{
}
}   // namespace f4m_142bd2bd0

// @f4 0x142bd2be0
namespace f4m_142bd2be0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bd2be0()
{
}
}   // namespace f4m_142bd2be0

// @f4 0x142bd2bf0
namespace f4m_142bd2bf0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bd2bf0()
{
}
}   // namespace f4m_142bd2bf0

// @f4 0x142bd2c00
namespace f4m_142bd2c00 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bd2c00()
{
}
}   // namespace f4m_142bd2c00

// @f4 0x142bd2c10
namespace f4m_142bd2c10 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bd2c10()
{
}
}   // namespace f4m_142bd2c10

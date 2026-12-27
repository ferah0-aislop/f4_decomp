// src/f4staging/f4blk_142bf0000_8_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include <intrin.h>

// @f4 0x142bf81f0
namespace f4m_142bf81f0 {
extern "C" void* DAT_142d92988;
extern "C" void* DAT_142d92248;
extern "C" void* DAT_145add370;
extern "C" void* DAT_145add388;
extern "C" void FUN_14054a210(void* self);

extern "C" void FUN_142bf81f0()
{
    DAT_145add370 = &DAT_142d92988;
    FUN_14054a210(&DAT_145add388);
    DAT_145add370 = &DAT_142d92248;
}
}   // namespace f4m_142bf81f0

// @f4 0x142bf82b0
namespace f4m_142bf82b0 {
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
void FUN_142bf82b0()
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
}   // namespace f4m_142bf82b0

// @f4 0x142bf8310
namespace f4m_142bf8310 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bf8310()
{
}
}   // namespace f4m_142bf8310

// @f4 0x142bf8320
namespace f4m_142bf8320 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bf8320()
{
}
}   // namespace f4m_142bf8320

// @f4 0x142bf8330
namespace f4m_142bf8330 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bf8330()
{
}
}   // namespace f4m_142bf8330

// @f4 0x142bf83a0
namespace f4m_142bf83a0 {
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
void DestroyNiPtrArray_142bf83a0() {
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
}   // namespace f4m_142bf83a0

// @f4 0x142bf8400
namespace f4m_142bf8400 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bf8400()
{
}
}   // namespace f4m_142bf8400

// @f4 0x142bf8410
namespace f4m_142bf8410 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bf8410()
{
}
}   // namespace f4m_142bf8410

// @f4 0x142bf8420
namespace f4m_142bf8420 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bf8420()
{
}
}   // namespace f4m_142bf8420

// @f4 0x142bf8430
namespace f4m_142bf8430 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bf8430()
{
}
}   // namespace f4m_142bf8430

// @f4 0x142bf8440
namespace f4m_142bf8440 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bf8440()
{
}
}   // namespace f4m_142bf8440

// @f4 0x142bf8450
namespace f4m_142bf8450 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bf8450()
{
}
}   // namespace f4m_142bf8450

// @f4 0x142bf8460
namespace f4m_142bf8460 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bf8460()
{
}
}   // namespace f4m_142bf8460

// @f4 0x142bf8470
namespace f4m_142bf8470 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bf8470()
{
}
}   // namespace f4m_142bf8470

// @f4 0x142bf8480
namespace f4m_142bf8480 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_145addd90;
void FUN_14007d490(void *object);

void FUN_142bf8480() { FUN_14007d490(&DAT_145addd90); }
}   // namespace f4m_142bf8480

// @f4 0x142bf8490
namespace f4m_142bf8490 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_145addc50;
void FUN_14007d490(void *object);

void FUN_142bf8490() { FUN_14007d490(&DAT_145addc50); }
}   // namespace f4m_142bf8490

// @f4 0x142bf84a0
namespace f4m_142bf84a0 {
// Dynamic atexit destructor for sAttachAshPileFunctorFactory // src: PDB 1.10.155
void FUN_142bf84a0();

extern const unsigned char DAT_142d93bc8[];
extern unsigned __int64 DAT_1438163d8;

extern void FUN_1412d4980(uint32_t functorID);
extern void FUN_1412d48a0(void* thisPtr);

void FUN_142bf84a0()
{
    DAT_1438163d8 = (unsigned __int64)&DAT_142d93bc8;
    FUN_1412d4980(0xd);
    FUN_1412d48a0(&DAT_1438163d8);
}
}   // namespace f4m_142bf84a0

// @f4 0x142bf84f0
namespace f4m_142bf84f0 {
// GameScript::ConcreteDelayFunctorFactory<MoveToPackLocFunctor, 10>
struct MoveToPackLocFunctorFactory
{
    const void* vtable;
};

extern const void* const DAT_142d94508[];  // ConcreteDelayFunctorFactory<MoveToPackLocFunctor, 10> vftable
extern MoveToPackLocFunctorFactory DAT_1438163e8;

void FUN_1412d4980(uint32_t functorType);       // DelayFunctorFactory registry: unregister type
void FUN_1412d48a0(MoveToPackLocFunctorFactory* factory);  // DelayFunctorFactory base destructor

// src: RTTI ConcreteDelayFunctorFactory<MoveToPackLocFunctor,10> (exit-time destructor of the global factory instance)
void MoveToPackLocFunctorFactory_DestroyGlobal()
{
    DAT_1438163e8.vtable = DAT_142d94508;
    FUN_1412d4980(0xa);
    FUN_1412d48a0(&DAT_1438163e8);
}
}   // namespace f4m_142bf84f0

// @f4 0x142bf8520
namespace f4m_142bf8520 {
// GameScript::ConcreteDelayFunctorFactory<ResurrectFunctor, 20>
struct ResurrectFunctorFactory
{
    const void* vtable;
};

extern const void* const DAT_142d93c88[];  // ConcreteDelayFunctorFactory<ResurrectFunctor, 20> vftable
extern ResurrectFunctorFactory DAT_1438163e0;

void FUN_1412d4980(uint32_t functorType);       // DelayFunctorFactory registry: unregister type
void FUN_1412d48a0(ResurrectFunctorFactory* factory);  // DelayFunctorFactory base destructor

// src: RTTI ConcreteDelayFunctorFactory<ResurrectFunctor,20> (exit-time destructor of the global factory instance)
void ResurrectFunctorFactory_DestroyGlobal()
{
    DAT_1438163e0.vtable = DAT_142d93c88;
    FUN_1412d4980(0x14);
    FUN_1412d48a0(&DAT_1438163e0);
}
}   // namespace f4m_142bf8520

// @f4 0x142bf8590
namespace f4m_142bf8590 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bf8590()
{
}
}   // namespace f4m_142bf8590

// @f4 0x142bf87a0
namespace f4m_142bf87a0 {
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
void DestroyNiPtrArray_142bf87a0() {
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
}   // namespace f4m_142bf87a0

// @f4 0x142bf8ae0
namespace f4m_142bf8ae0 {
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
void DestroyNiPtrArray_142bf8ae0() {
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
}   // namespace f4m_142bf8ae0

// @f4 0x142bf8dc0
namespace f4m_142bf8dc0 {
struct HandleRecord {
    virtual void onUnused() = 0;
    virtual void onBatchBoundary() = 0;
    volatile long useCount;
};

struct RecordSlot {
    HandleRecord* record;
    uint64_t reserved;
};

// src: global handle table at 0x1438cd038 (2^21 slots of 16 bytes).
extern "C" RecordSlot DAT_1438cd038[];

// src: reasoned name - sweeps the global handle table, dropping one use per live record and notifying on 1024-use boundaries.
void ReleaseAllHandleRecords()
{
    int i = 0x1fffff;
    RecordSlot* slot = &DAT_1438cd038[i + 1];
    for (; i >= 0; --i) {
        --slot;
        HandleRecord* record = slot->record;
        if (record) {
            long remaining = _InterlockedDecrement(&record->useCount);
            if ((remaining & 0x3ff) == 0)
                record->onBatchBoundary();
        }
    }
}
}   // namespace f4m_142bf8dc0

// @f4 0x142bf8f20
namespace f4m_142bf8f20 {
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
void DestroyNiPtrArray_142bf8f20() {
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
}   // namespace f4m_142bf8f20

// @f4 0x142bf8fa0
namespace f4m_142bf8fa0 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_1438189b8;
void FUN_140173ae0(void *object);

void FUN_142bf8fa0() { FUN_140173ae0(&DAT_1438189b8); }
}   // namespace f4m_142bf8fa0


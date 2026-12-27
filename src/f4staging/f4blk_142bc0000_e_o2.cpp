// src/f4staging/f4blk_142bc0000_e_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include <intrin.h>
#include "BSTArray.h"

// @f4 0x142bce0f0
namespace f4m_142bce0f0 {
extern int DAT_1438cce00;
extern unsigned char DAT_1438cc980[];
extern void* DAT_145a67b40;
void FUN_141b0f2e0(void*, void*, int);
void FUN_141b0f450(void*, void*);

void FUN_142bce0f0()
{
    void* rbx = DAT_145a67b40;
    if (rbx != 0)
    {
        if (DAT_1438cce00 != 2)
        {
            FUN_141b0f450(DAT_1438cc980, &DAT_1438cce00);
        }
        FUN_141b0f2e0(DAT_1438cc980, rbx, 0);
        DAT_145a67b40 = 0;
    }
}
}   // namespace f4m_142bce0f0

// @f4 0x142bce150
namespace f4m_142bce150 {
extern int DAT_1438cce00;
extern unsigned char DAT_1438cc980[];
extern void* DAT_145a67b70;
void FUN_141b0f2e0(void*, void*, int);
void FUN_141b0f450(void*, void*);

void FUN_142bce150()
{
    void* rbx = DAT_145a67b70;
    if (rbx != 0)
    {
        if (DAT_1438cce00 != 2)
        {
            FUN_141b0f450(DAT_1438cc980, &DAT_1438cce00);
        }
        FUN_141b0f2e0(DAT_1438cc980, rbx, 0);
        DAT_145a67b70 = 0;
    }
}
}   // namespace f4m_142bce150

// @f4 0x142bce1b0
namespace f4m_142bce1b0 {
extern int DAT_1438cce00;
extern unsigned char DAT_1438cc980[];
extern void* DAT_145a67b30;
void FUN_141b0f2e0(void*, void*, int);
void FUN_141b0f450(void*, void*);

void FUN_142bce1b0()
{
    void* rbx = DAT_145a67b30;
    if (rbx != 0)
    {
        if (DAT_1438cce00 != 2)
        {
            FUN_141b0f450(DAT_1438cc980, &DAT_1438cce00);
        }
        FUN_141b0f2e0(DAT_1438cc980, rbx, 0);
        DAT_145a67b30 = 0;
    }
}
}   // namespace f4m_142bce1b0

// @f4 0x142bce210
namespace f4m_142bce210 {
extern int DAT_1438cce00;
extern unsigned char DAT_1438cc980[];
extern void* DAT_145a67b60;
void FUN_141b0f2e0(void*, void*, int);
void FUN_141b0f450(void*, void*);

void FUN_142bce210()
{
    void* rbx = DAT_145a67b60;
    if (rbx != 0)
    {
        if (DAT_1438cce00 != 2)
        {
            FUN_141b0f450(DAT_1438cc980, &DAT_1438cce00);
        }
        FUN_141b0f2e0(DAT_1438cc980, rbx, 0);
        DAT_145a67b60 = 0;
    }
}
}   // namespace f4m_142bce210

// @f4 0x142bce270
namespace f4m_142bce270 {
extern int DAT_1438cce00;
extern unsigned char DAT_1438cc980[];
extern void* DAT_145a67b50;
void FUN_141b0f2e0(void*, void*, int);
void FUN_141b0f450(void*, void*);

void FUN_142bce270()
{
    void* rbx = DAT_145a67b50;
    if (rbx != 0)
    {
        if (DAT_1438cce00 != 2)
        {
            FUN_141b0f450(DAT_1438cc980, &DAT_1438cce00);
        }
        FUN_141b0f2e0(DAT_1438cc980, rbx, 0);
        DAT_145a67b50 = 0;
    }
}
}   // namespace f4m_142bce270

// @f4 0x142bce350
namespace f4m_142bce350 {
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
void FUN_142bce350()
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
}   // namespace f4m_142bce350

// @f4 0x142bce3e0
namespace f4m_142bce3e0 {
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
void FUN_142bce3e0()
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
}   // namespace f4m_142bce3e0

// @f4 0x142bce440
namespace f4m_142bce440 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bce440()
{
}
}   // namespace f4m_142bce440

// @f4 0x142bce450
namespace f4m_142bce450 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bce450()
{
}
}   // namespace f4m_142bce450

// @f4 0x142bce460
namespace f4m_142bce460 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bce460()
{
}
}   // namespace f4m_142bce460

// @f4 0x142bce470
namespace f4m_142bce470 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bce470()
{
}
}   // namespace f4m_142bce470

// @f4 0x142bce480
namespace f4m_142bce480 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bce480()
{
}
}   // namespace f4m_142bce480

// @f4 0x142bce490
namespace f4m_142bce490 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_145a67df0;
void FUN_141b41e60(void *object);

void FUN_142bce490() { FUN_141b41e60(&DAT_145a67df0); }
}   // namespace f4m_142bce490

// @f4 0x142bce530
namespace f4m_142bce530 {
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
void DestroyNiPtrArray_142bce530() {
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
}   // namespace f4m_142bce530

// @f4 0x142bce590
namespace f4m_142bce590 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bce590()
{
}
}   // namespace f4m_142bce590

// @f4 0x142bce5a0
namespace f4m_142bce5a0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bce5a0()
{
}
}   // namespace f4m_142bce5a0

// @f4 0x142bce5b0
namespace f4m_142bce5b0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bce5b0()
{
}
}   // namespace f4m_142bce5b0

// @f4 0x142bce5c0
namespace f4m_142bce5c0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bce5c0()
{
}
}   // namespace f4m_142bce5c0

// @f4 0x142bce5d0
namespace f4m_142bce5d0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bce5d0()
{
}
}   // namespace f4m_142bce5d0

// @f4 0x142bce5e0
namespace f4m_142bce5e0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bce5e0()
{
}
}   // namespace f4m_142bce5e0

// @f4 0x142bce610
namespace f4m_142bce610 {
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
void DestroyNiPtrArray_142bce610() {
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
}   // namespace f4m_142bce610

// @f4 0x142bce670
namespace f4m_142bce670 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bce670()
{
}
}   // namespace f4m_142bce670

// @f4 0x142bce680
namespace f4m_142bce680 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bce680()
{
}
}   // namespace f4m_142bce680

// @f4 0x142bce690
namespace f4m_142bce690 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bce690()
{
}
}   // namespace f4m_142bce690

// @f4 0x142bce6a0
namespace f4m_142bce6a0 {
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
void FUN_142bce6a0()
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
}   // namespace f4m_142bce6a0

// @f4 0x142bce700
namespace f4m_142bce700 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bce700()
{
}
}   // namespace f4m_142bce700

// @f4 0x142bce710
namespace f4m_142bce710 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bce710()
{
}
}   // namespace f4m_142bce710

// @f4 0x142bce720
namespace f4m_142bce720 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bce720()
{
}
}   // namespace f4m_142bce720

// @f4 0x142bce730
namespace f4m_142bce730 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bce730()
{
}
}   // namespace f4m_142bce730

// @f4 0x142bce740
namespace f4m_142bce740 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bce740()
{
}
}   // namespace f4m_142bce740

// @f4 0x142bce750
namespace f4m_142bce750 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bce750()
{
}
}   // namespace f4m_142bce750

// @f4 0x142bce760
namespace f4m_142bce760 {
struct ElementArray {
    BSTArrayHeapAllocator allocator;
    BSTArrayBase base;
};

void FUN_140b8bd30(BSTArrayHeapAllocator* allocator, uint32_t first, uint32_t count);
void FUN_141b10fc0(BSTArrayBase* base);
void FUN_141b11250(BSTArrayHeapAllocator* allocator);

extern ElementArray DAT_145a67f78;
extern ElementArray DAT_145a67f60;
extern ElementArray DAT_145a67f48;

// Releases the elements and storage of an array, then runs its member destructors.
inline void DestroyArray(ElementArray* array) {
    if (array->allocator.data) {
        FUN_140b8bd30(&array->allocator, 0, array->base.size);
        array->allocator.Deallocate();
        array->base.size = 0;
    }
    FUN_141b10fc0(&array->base);
    FUN_141b11250(&array->allocator);
}

// Exit-time teardown of three static arrays.
void FUN_142bce760() {
    DestroyArray(&DAT_145a67f78);
    DestroyArray(&DAT_145a67f60);
    DestroyArray(&DAT_145a67f48);
}
}   // namespace f4m_142bce760

// @f4 0x142bce850
namespace f4m_142bce850 {
struct ElementArray {
    BSTArrayHeapAllocator allocator;
    BSTArrayBase base;
};

void FUN_140b8bd40(BSTArrayHeapAllocator* allocator, uint32_t first, uint32_t count);
void FUN_141b10fc0(BSTArrayBase* base);
void FUN_141b11250(BSTArrayHeapAllocator* allocator);

extern ElementArray DAT_145a68038;
extern ElementArray DAT_145a68020;
extern ElementArray DAT_145a68008;

// Releases the elements and storage of an array, then runs its member destructors.
inline void DestroyArray(ElementArray* array) {
    if (array->allocator.data) {
        FUN_140b8bd40(&array->allocator, 0, array->base.size);
        array->allocator.Deallocate();
        array->base.size = 0;
    }
    FUN_141b10fc0(&array->base);
    FUN_141b11250(&array->allocator);
}

// Exit-time teardown of three static arrays.
void FUN_142bce850() {
    DestroyArray(&DAT_145a68038);
    DestroyArray(&DAT_145a68020);
    DestroyArray(&DAT_145a68008);
}
}   // namespace f4m_142bce850

// @f4 0x142bce940
namespace f4m_142bce940 {
struct EntryBuffer
{
    void* entries;
    uint32_t capacity;
};

extern EntryBuffer DAT_145a67fd8;
extern EntryBuffer DAT_145a67fc0;
extern EntryBuffer DAT_145a67fa8;
extern uint32_t DAT_145a67fe8;
extern uint32_t DAT_145a67fd0;
extern uint32_t DAT_145a67fb8;

void FUN_140b8bd50(EntryBuffer* buffer, uint32_t first, uint32_t count);
void FUN_141b111f0(EntryBuffer* buffer);
void FUN_141b10fc0(uint32_t* count);
void FUN_141b11250(EntryBuffer* buffer);

__forceinline void DestroyEntryBuffer(EntryBuffer& buffer, uint32_t& count)
{
    if (buffer.entries)
    {
        FUN_140b8bd50(&buffer, 0, count);
        FUN_141b111f0(&buffer);
        count = 0;
    }
    FUN_141b10fc0(&count);
    return FUN_141b11250(&buffer);
}

void FUN_142bce940()
{
    DestroyEntryBuffer(DAT_145a67fd8, DAT_145a67fe8);
    DestroyEntryBuffer(DAT_145a67fc0, DAT_145a67fd0);
    return DestroyEntryBuffer(DAT_145a67fa8, DAT_145a67fb8);
}
}   // namespace f4m_142bce940

// @f4 0x142bcecb0
namespace f4m_142bcecb0 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_145a68060;
void FUN_141b41e60(void *object);

void FUN_142bcecb0() { FUN_141b41e60(&DAT_145a68060); }
}   // namespace f4m_142bcecb0

// @f4 0x142bced00
namespace f4m_142bced00 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_145a68070;
void FUN_141b41e60(void *object);

void FUN_142bced00() { FUN_141b41e60(&DAT_145a68070); }
}   // namespace f4m_142bced00

// @f4 0x142bced10
namespace f4m_142bced10 {
struct ReferencedObject
{
    virtual void Destroy();
    virtual void DeleteThis();
    volatile long references;
};

struct ReferenceSlot
{
    ReferencedObject* object;
    uint64_t handle;
};

const int32_t slotCount = 0x200000;
extern ReferenceSlot DAT_1438cd038[slotCount];

void FUN_142bced10()
{
    int32_t index = slotCount - 1;
    ReferenceSlot* slot = DAT_1438cd038 + slotCount;
    do
    {
        ReferencedObject* object = (--slot)->object;
        if (object && (_InterlockedDecrement(&object->references) & 0x3ff) == 0)
            object->DeleteThis();
    } while (--index >= 0);
}
}   // namespace f4m_142bced10

// @f4 0x142bced70
namespace f4m_142bced70 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bced70()
{
}
}   // namespace f4m_142bced70

// @f4 0x142bced80
namespace f4m_142bced80 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bced80()
{
}
}   // namespace f4m_142bced80

// @f4 0x142bced90
namespace f4m_142bced90 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bced90()
{
}
}   // namespace f4m_142bced90

// @f4 0x142bceda0
namespace f4m_142bceda0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bceda0()
{
}
}   // namespace f4m_142bceda0

// @f4 0x142bcedb0
namespace f4m_142bcedb0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bcedb0()
{
}
}   // namespace f4m_142bcedb0

// @f4 0x142bcedc0
namespace f4m_142bcedc0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bcedc0()
{
}
}   // namespace f4m_142bcedc0


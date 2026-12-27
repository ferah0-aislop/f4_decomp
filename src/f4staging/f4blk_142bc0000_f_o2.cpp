// src/f4staging/f4blk_142bc0000_f_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include <intrin.h>
#include "BSTArray.h"

// @f4 0x142bcf0b0
namespace f4m_142bcf0b0 {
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
void DestroyNiPtrArray_142bcf0b0() {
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
}   // namespace f4m_142bcf0b0

// @f4 0x142bcf110
namespace f4m_142bcf110 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bcf110()
{
}
}   // namespace f4m_142bcf110

// @f4 0x142bcf120
namespace f4m_142bcf120 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bcf120()
{
}
}   // namespace f4m_142bcf120

// @f4 0x142bcf130
namespace f4m_142bcf130 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bcf130()
{
}
}   // namespace f4m_142bcf130

// @f4 0x142bcf140
namespace f4m_142bcf140 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bcf140()
{
}
}   // namespace f4m_142bcf140

// @f4 0x142bcf150
namespace f4m_142bcf150 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bcf150()
{
}
}   // namespace f4m_142bcf150

// @f4 0x142bcf160
namespace f4m_142bcf160 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_1437815f8;
void FUN_140b976f0(void *object);

void FUN_142bcf160() { FUN_140b976f0(&DAT_1437815f8); }
}   // namespace f4m_142bcf160

// @f4 0x142bcf170
namespace f4m_142bcf170 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_145a682d0;
void FUN_141b41e60(void *object);

void FUN_142bcf170() { FUN_141b41e60(&DAT_145a682d0); }
}   // namespace f4m_142bcf170

// @f4 0x142bcf180
namespace f4m_142bcf180 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_145a682e0;
void FUN_141b41e60(void *object);

void FUN_142bcf180() { FUN_141b41e60(&DAT_145a682e0); }
}   // namespace f4m_142bcf180

// @f4 0x142bcf190
namespace f4m_142bcf190 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_145a682f0;
void FUN_141b41e60(void *object);

void FUN_142bcf190() { FUN_141b41e60(&DAT_145a682f0); }
}   // namespace f4m_142bcf190

// @f4 0x142bcf1a0
namespace f4m_142bcf1a0 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_145a68300;
void FUN_141b41e60(void *object);

void FUN_142bcf1a0() { FUN_141b41e60(&DAT_145a68300); }
}   // namespace f4m_142bcf1a0

// @f4 0x142bcf1b0
namespace f4m_142bcf1b0 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_145a68310;
void FUN_141b41e60(void *object);

void FUN_142bcf1b0() { FUN_141b41e60(&DAT_145a68310); }
}   // namespace f4m_142bcf1b0

// @f4 0x142bcf1c0
namespace f4m_142bcf1c0 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_145a68320;
void FUN_141b41e60(void *object);

void FUN_142bcf1c0() { FUN_141b41e60(&DAT_145a68320); }
}   // namespace f4m_142bcf1c0

// @f4 0x142bcf350
namespace f4m_142bcf350 {
struct MemoryManager;

extern int DAT_1438cce00;
extern MemoryManager DAT_1438cc980;
extern void* DAT_145a682a0;

int FUN_141b22460(void* a_block);
void FUN_141b0f450(MemoryManager* a_manager, int* a_state);
void FUN_141b0f2e0(MemoryManager* a_manager, void* a_block, bool a_aligned);

// Frees the block held by DAT_145a682a0 through the memory manager (set up first if needed), unless
// FUN_141b22460 says it must be kept.
void FUN_142bcf350()
{
	void* block = DAT_145a682a0;
	if (block && !FUN_141b22460(block)) {
		if (DAT_1438cce00 != 2)
			FUN_141b0f450(&DAT_1438cc980, &DAT_1438cce00);
		FUN_141b0f2e0(&DAT_1438cc980, block, false);
	}
}
}   // namespace f4m_142bcf350

// @f4 0x142bcf3b0
namespace f4m_142bcf3b0 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_145a68330;
void FUN_141b41e60(void *object);

void FUN_142bcf3b0() { FUN_141b41e60(&DAT_145a68330); }
}   // namespace f4m_142bcf3b0

// @f4 0x142bcf3c0
namespace f4m_142bcf3c0 {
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
void FUN_142bcf3c0()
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
}   // namespace f4m_142bcf3c0

// @f4 0x142bcf420
namespace f4m_142bcf420 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bcf420()
{
}
}   // namespace f4m_142bcf420

// @f4 0x142bcf430
namespace f4m_142bcf430 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bcf430()
{
}
}   // namespace f4m_142bcf430

// @f4 0x142bcf440
namespace f4m_142bcf440 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bcf440()
{
}
}   // namespace f4m_142bcf440

// @f4 0x142bcf450
namespace f4m_142bcf450 {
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
void FUN_142bcf450()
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
}   // namespace f4m_142bcf450

// @f4 0x142bcf4b0
namespace f4m_142bcf4b0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bcf4b0()
{
}
}   // namespace f4m_142bcf4b0

// @f4 0x142bcf4c0
namespace f4m_142bcf4c0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bcf4c0()
{
}
}   // namespace f4m_142bcf4c0

// @f4 0x142bcf4d0
namespace f4m_142bcf4d0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bcf4d0()
{
}
}   // namespace f4m_142bcf4d0

// @f4 0x142bcf4e0
namespace f4m_142bcf4e0 {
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
void FUN_142bcf4e0()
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
}   // namespace f4m_142bcf4e0

// @f4 0x142bcf540
namespace f4m_142bcf540 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bcf540()
{
}
}   // namespace f4m_142bcf540

// @f4 0x142bcf550
namespace f4m_142bcf550 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bcf550()
{
}
}   // namespace f4m_142bcf550

// @f4 0x142bcf560
namespace f4m_142bcf560 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bcf560()
{
}
}   // namespace f4m_142bcf560

// @f4 0x142bcf570
namespace f4m_142bcf570 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bcf570()
{
}
}   // namespace f4m_142bcf570

// @f4 0x142bcf580
namespace f4m_142bcf580 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bcf580()
{
}
}   // namespace f4m_142bcf580

// @f4 0x142bcf590
namespace f4m_142bcf590 {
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
void FUN_142bcf590()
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
}   // namespace f4m_142bcf590

// @f4 0x142bcf5f0
namespace f4m_142bcf5f0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bcf5f0()
{
}
}   // namespace f4m_142bcf5f0

// @f4 0x142bcf600
namespace f4m_142bcf600 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bcf600()
{
}
}   // namespace f4m_142bcf600

// @f4 0x142bcf610
namespace f4m_142bcf610 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bcf610()
{
}
}   // namespace f4m_142bcf610

// @f4 0x142bcf7a0
namespace f4m_142bcf7a0 {
extern unsigned char DAT_1458cd038[];

typedef void (*CleanupFn)(int*);
typedef int* EntryPair[2];

// dynamic atexit destructor for 'BSPointerHandleManager<BSUntypedPointerHandle<21,5> >::HandleEntries' // src: PDB 1.10.155
void FUN_142bcf7a0()
{
    int count = 0x1FFFFF;
    EntryPair* entry = (EntryPair*)DAT_1458cd038;
    do
    {
        int* object = (*--entry)[0];
        if (object != nullptr && (_InterlockedDecrement((long*)(object + 2)) & 0x3FF) == 0)
        {
            CleanupFn* vtable = *(CleanupFn**)object;
            vtable[1](object);
        }
    } while (--count >= 0);
}
}   // namespace f4m_142bcf7a0

// @f4 0x142bcf800
namespace f4m_142bcf800 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bcf800()
{
}
}   // namespace f4m_142bcf800

// @f4 0x142bcf810
namespace f4m_142bcf810 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bcf810()
{
}
}   // namespace f4m_142bcf810

// @f4 0x142bcf820
namespace f4m_142bcf820 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bcf820()
{
}
}   // namespace f4m_142bcf820

// @f4 0x142bcf830
namespace f4m_142bcf830 {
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
void FUN_142bcf830()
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
}   // namespace f4m_142bcf830

// @f4 0x142bcf890
namespace f4m_142bcf890 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bcf890()
{
}
}   // namespace f4m_142bcf890

// @f4 0x142bcf8a0
namespace f4m_142bcf8a0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bcf8a0()
{
}
}   // namespace f4m_142bcf8a0

// @f4 0x142bcf8b0
namespace f4m_142bcf8b0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bcf8b0()
{
}
}   // namespace f4m_142bcf8b0

// @f4 0x142bcf8c0
namespace f4m_142bcf8c0 {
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
void DestroyNiPtrArray_142bcf8c0() {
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
}   // namespace f4m_142bcf8c0

// @f4 0x142bcf920
namespace f4m_142bcf920 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bcf920()
{
}
}   // namespace f4m_142bcf920

// @f4 0x142bcf930
namespace f4m_142bcf930 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bcf930()
{
}
}   // namespace f4m_142bcf930

// @f4 0x142bcf940
namespace f4m_142bcf940 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bcf940()
{
}
}   // namespace f4m_142bcf940

// @f4 0x142bcf950
namespace f4m_142bcf950 {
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
void DestroyNiPtrArray_142bcf950() {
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
}   // namespace f4m_142bcf950

// @f4 0x142bcf9b0
namespace f4m_142bcf9b0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bcf9b0()
{
}
}   // namespace f4m_142bcf9b0

// @f4 0x142bcf9c0
namespace f4m_142bcf9c0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bcf9c0()
{
}
}   // namespace f4m_142bcf9c0

// @f4 0x142bcf9d0
namespace f4m_142bcf9d0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bcf9d0()
{
}
}   // namespace f4m_142bcf9d0

// @f4 0x142bcfa50
namespace f4m_142bcfa50 {
// Object whose reference count is kept in the low ten bits of a flags word.
struct CountedObject
{
    virtual ~CountedObject();
    virtual void DeleteThis();

    long refCountAndFlags;  // 0x08

    void DecRef()
    {
        if (((_InterlockedExchangeAdd(&refCountAndFlags, -1) - 1) & 0x3ff) == 0)
            DeleteThis();
    }
};

// One slot of the global table.
struct TableSlot
{
    CountedObject* object;
    uint64_t data;

    ~TableSlot()
    {
        if (object)
            object->DecRef();
    }
};

extern TableSlot DAT_1438cd038[0x200000];

// Releases the global table's slots at exit, last to first.
void FUN_142bcfa50()
{
    int i = 0x1fffff;
    TableSlot* slot = DAT_1438cd038 + 0x200000;
    for (; i >= 0; --i)
    {
        --slot;
        slot->~TableSlot();
    }
}
}   // namespace f4m_142bcfa50

// @f4 0x142bcfab0
namespace f4m_142bcfab0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bcfab0()
{
}
}   // namespace f4m_142bcfab0

// @f4 0x142bcfac0
namespace f4m_142bcfac0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bcfac0()
{
}
}   // namespace f4m_142bcfac0

// @f4 0x142bcfb10
namespace f4m_142bcfb10 {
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
void DestroyNiPtrArray_142bcfb10() {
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
}   // namespace f4m_142bcfb10

// @f4 0x142bcfbc0
namespace f4m_142bcfbc0 {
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
void FUN_142bcfbc0()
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
}   // namespace f4m_142bcfbc0

// @f4 0x142bcfc20
namespace f4m_142bcfc20 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bcfc20()
{
}
}   // namespace f4m_142bcfc20

// @f4 0x142bcfc30
namespace f4m_142bcfc30 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bcfc30()
{
}
}   // namespace f4m_142bcfc30

// @f4 0x142bcfcc0
namespace f4m_142bcfcc0 {
extern int DAT_1438cce00;
extern unsigned char DAT_1438cc980[];
extern void* DAT_145a68730;
void FUN_141b0f2e0(void*, void*, int);
void FUN_141b0f450(void*, void*);

void FUN_142bcfcc0()
{
    void* rbx = DAT_145a68730;
    if (rbx != 0)
    {
        if (DAT_1438cce00 != 2)
        {
            FUN_141b0f450(DAT_1438cc980, &DAT_1438cce00);
        }
        FUN_141b0f2e0(DAT_1438cc980, rbx, 0);
        DAT_145a68730 = 0;
    }
}
}   // namespace f4m_142bcfcc0

// @f4 0x142bcfd20
namespace f4m_142bcfd20 {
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
void DestroyNiPtrArray_142bcfd20() {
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
}   // namespace f4m_142bcfd20

// @f4 0x142bcfde0
namespace f4m_142bcfde0 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_143782090;
void FUN_140bb4d00(void *object);

void FUN_142bcfde0() { FUN_140bb4d00(&DAT_143782090); }
}   // namespace f4m_142bcfde0

// @f4 0x142bcfdf0
namespace f4m_142bcfdf0 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_145a68778;
void FUN_1402d1cf0(void *object);

void FUN_142bcfdf0() { FUN_1402d1cf0(&DAT_145a68778); }
}   // namespace f4m_142bcfdf0

// @f4 0x142bcfe00
namespace f4m_142bcfe00 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_145a687d8;
void FUN_141b427e0(void *object);

void FUN_142bcfe00() { FUN_141b427e0(&DAT_145a687d8); }
}   // namespace f4m_142bcfe00

// @f4 0x142bcfe10
namespace f4m_142bcfe10 {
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
void DestroyNiPtrArray_142bcfe10() {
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
}   // namespace f4m_142bcfe10

// @f4 0x142bcfe70
namespace f4m_142bcfe70 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bcfe70()
{
}
}   // namespace f4m_142bcfe70

// @f4 0x142bcfe80
namespace f4m_142bcfe80 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bcfe80()
{
}
}   // namespace f4m_142bcfe80

// @f4 0x142bcfe90
namespace f4m_142bcfe90 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bcfe90()
{
}
}   // namespace f4m_142bcfe90

// @f4 0x142bcfea0
namespace f4m_142bcfea0 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_145a68830;
void FUN_141b41e60(void *object);

void FUN_142bcfea0() { FUN_141b41e60(&DAT_145a68830); }
}   // namespace f4m_142bcfea0

// @f4 0x142bcfeb0
namespace f4m_142bcfeb0 {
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
void DestroyNiPtrArray_142bcfeb0() {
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
}   // namespace f4m_142bcfeb0

// @f4 0x142bcff10
namespace f4m_142bcff10 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bcff10()
{
}
}   // namespace f4m_142bcff10

// @f4 0x142bcff20
namespace f4m_142bcff20 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bcff20()
{
}
}   // namespace f4m_142bcff20

// @f4 0x142bcff30
namespace f4m_142bcff30 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bcff30()
{
}
}   // namespace f4m_142bcff30

// @f4 0x142bcff40
namespace f4m_142bcff40 {
struct ElementArray {
    BSTArrayHeapAllocator allocator;
    BSTArrayBase base;
};

void FUN_140bbb200(BSTArrayHeapAllocator* allocator, uint32_t first, uint32_t count);
void FUN_141b10fc0(BSTArrayBase* base);
void FUN_141b11250(BSTArrayHeapAllocator* allocator);

extern ElementArray DAT_145a68ac8;
extern ElementArray DAT_145a68ab0;
extern ElementArray DAT_145a68a98;

// Releases the elements and storage of an array, then runs its member destructors.
inline void DestroyArray(ElementArray* array) {
    if (array->allocator.data) {
        FUN_140bbb200(&array->allocator, 0, array->base.size);
        array->allocator.Deallocate();
        array->base.size = 0;
    }
    FUN_141b10fc0(&array->base);
    FUN_141b11250(&array->allocator);
}

// Exit-time teardown of three static arrays.
void FUN_142bcff40() {
    DestroyArray(&DAT_145a68ac8);
    DestroyArray(&DAT_145a68ab0);
    DestroyArray(&DAT_145a68a98);
}
}   // namespace f4m_142bcff40

// src/f4staging/f4blk_142bb0000_8_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include <intrin.h>

// @f4 0x142bb8000
namespace f4m_142bb8000 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_145a014a0;
void FUN_1402d1cf0(void *object);

void FUN_142bb8000() { FUN_1402d1cf0(&DAT_145a014a0); }
}   // namespace f4m_142bb8000

// @f4 0x142bb8010
namespace f4m_142bb8010 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_145a01510;
void FUN_1402d1cf0(void *object);

void FUN_142bb8010() { FUN_1402d1cf0(&DAT_145a01510); }
}   // namespace f4m_142bb8010

// @f4 0x142bb8020
namespace f4m_142bb8020 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_145a015f0;
void FUN_1402d1cf0(void *object);

void FUN_142bb8020() { FUN_1402d1cf0(&DAT_145a015f0); }
}   // namespace f4m_142bb8020

// @f4 0x142bb8030
namespace f4m_142bb8030 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_145a013c0;
void FUN_1402d1cf0(void *object);

void FUN_142bb8030() { FUN_1402d1cf0(&DAT_145a013c0); }
}   // namespace f4m_142bb8030

// @f4 0x142bb8040
namespace f4m_142bb8040 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_145a01430;
void FUN_1402d1cf0(void *object);

void FUN_142bb8040() { FUN_1402d1cf0(&DAT_145a01430); }
}   // namespace f4m_142bb8040

// @f4 0x142bb8050
namespace f4m_142bb8050 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_145a015b8;
void FUN_1402d1cf0(void *object);

void FUN_142bb8050() { FUN_1402d1cf0(&DAT_145a015b8); }
}   // namespace f4m_142bb8050

// @f4 0x142bb8060
namespace f4m_142bb8060 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_145a013f8;
void FUN_1402d1cf0(void *object);

void FUN_142bb8060() { FUN_1402d1cf0(&DAT_145a013f8); }
}   // namespace f4m_142bb8060

// @f4 0x142bb8070
namespace f4m_142bb8070 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_145a01548;
void FUN_1402d1cf0(void *object);

void FUN_142bb8070() { FUN_1402d1cf0(&DAT_145a01548); }
}   // namespace f4m_142bb8070

// @f4 0x142bb8080
namespace f4m_142bb8080 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_145a01580;
void FUN_1402d1cf0(void *object);

void FUN_142bb8080() { FUN_1402d1cf0(&DAT_145a01580); }
}   // namespace f4m_142bb8080

// @f4 0x142bb8090
namespace f4m_142bb8090 {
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
void DestroyNiPtrArray_142bb8090() {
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
}   // namespace f4m_142bb8090

// @f4 0x142bb8150
namespace f4m_142bb8150 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bb8150()
{
}
}   // namespace f4m_142bb8150

// @f4 0x142bb8160
namespace f4m_142bb8160 {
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
void DestroyNiPtrArray_142bb8160() {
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
}   // namespace f4m_142bb8160

// @f4 0x142bb81c0
namespace f4m_142bb81c0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bb81c0()
{
}
}   // namespace f4m_142bb81c0

// @f4 0x142bb81d0
namespace f4m_142bb81d0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bb81d0()
{
}
}   // namespace f4m_142bb81d0

// @f4 0x142bb81e0
namespace f4m_142bb81e0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bb81e0()
{
}
}   // namespace f4m_142bb81e0

// @f4 0x142bb81f0
namespace f4m_142bb81f0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bb81f0()
{
}
}   // namespace f4m_142bb81f0

// @f4 0x142bb8200
namespace f4m_142bb8200 {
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
void DestroyNiPtrArray_142bb8200() {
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
}   // namespace f4m_142bb8200

// @f4 0x142bb8260
namespace f4m_142bb8260 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bb8260()
{
}
}   // namespace f4m_142bb8260

// @f4 0x142bb8270
namespace f4m_142bb8270 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bb8270()
{
}
}   // namespace f4m_142bb8270

// @f4 0x142bb8280
namespace f4m_142bb8280 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bb8280()
{
}
}   // namespace f4m_142bb8280

// @f4 0x142bb8390
namespace f4m_142bb8390 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bb8390()
{
}
}   // namespace f4m_142bb8390

// @f4 0x142bb83a0
namespace f4m_142bb83a0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bb83a0()
{
}
}   // namespace f4m_142bb83a0

// @f4 0x142bb83b0
namespace f4m_142bb83b0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bb83b0()
{
}
}   // namespace f4m_142bb83b0

// @f4 0x142bb83c0
namespace f4m_142bb83c0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bb83c0()
{
}
}   // namespace f4m_142bb83c0

// @f4 0x142bb83d0
namespace f4m_142bb83d0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bb83d0()
{
}
}   // namespace f4m_142bb83d0

// @f4 0x142bb83e0
namespace f4m_142bb83e0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bb83e0()
{
}
}   // namespace f4m_142bb83e0

// @f4 0x142bb83f0
namespace f4m_142bb83f0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bb83f0()
{
}
}   // namespace f4m_142bb83f0

// @f4 0x142bb8400
namespace f4m_142bb8400 {
struct RefObject_142bb8400
{
    virtual ~RefObject_142bb8400();
    virtual void DeleteThis();
    volatile long refs;
};
extern RefObject_142bb8400* DAT_145a01740;

void FUN_142bb8400()
{
    RefObject_142bb8400* object = DAT_145a01740;
    if (object && _InterlockedDecrement(&object->refs) == 0)
        object->DeleteThis();
}
}   // namespace f4m_142bb8400

// @f4 0x142bb8420
namespace f4m_142bb8420 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_145a01768;
void FUN_1406a8830(void *object);

void FUN_142bb8420() { FUN_1406a8830(&DAT_145a01768); }
}   // namespace f4m_142bb8420

// @f4 0x142bb8430
namespace f4m_142bb8430 {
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
void FUN_142bb8430()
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
}   // namespace f4m_142bb8430

// @f4 0x142bb8490
namespace f4m_142bb8490 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bb8490()
{
}
}   // namespace f4m_142bb8490

// @f4 0x142bb84a0
namespace f4m_142bb84a0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bb84a0()
{
}
}   // namespace f4m_142bb84a0

// @f4 0x142bb84b0
namespace f4m_142bb84b0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bb84b0()
{
}
}   // namespace f4m_142bb84b0

// @f4 0x142bb84c0
namespace f4m_142bb84c0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bb84c0()
{
}
}   // namespace f4m_142bb84c0

// @f4 0x142bb84d0
namespace f4m_142bb84d0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bb84d0()
{
}
}   // namespace f4m_142bb84d0

// @f4 0x142bb84e0
namespace f4m_142bb84e0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bb84e0()
{
}
}   // namespace f4m_142bb84e0

// @f4 0x142bb8500
namespace f4m_142bb8500 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142ceec90;
extern void* DAT_143734e50;

void FUN_142bb8500()
{
    DAT_143734e50 = &DAT_142ceec90;
}
}   // namespace f4m_142bb8500

// @f4 0x142bb8510
namespace f4m_142bb8510 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142ceec90;
extern void* DAT_143734e40;

void FUN_142bb8510()
{
    DAT_143734e40 = &DAT_142ceec90;
}
}   // namespace f4m_142bb8510

// @f4 0x142bb8520
namespace f4m_142bb8520 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142ceec90;
extern void* DAT_143734e48;

void FUN_142bb8520()
{
    DAT_143734e48 = &DAT_142ceec90;
}
}   // namespace f4m_142bb8520

// @f4 0x142bb8530
namespace f4m_142bb8530 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142ceec90;
extern void* DAT_143734e28;

void FUN_142bb8530()
{
    DAT_143734e28 = &DAT_142ceec90;
}
}   // namespace f4m_142bb8530

// @f4 0x142bb8540
namespace f4m_142bb8540 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142ceec90;
extern void* DAT_145a02fe0;

void FUN_142bb8540()
{
    DAT_145a02fe0 = &DAT_142ceec90;
}
}   // namespace f4m_142bb8540

// @f4 0x142bb8550
namespace f4m_142bb8550 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142ceec90;
extern void* DAT_143734e58;

void FUN_142bb8550()
{
    DAT_143734e58 = &DAT_142ceec90;
}
}   // namespace f4m_142bb8550

// @f4 0x142bb8560
namespace f4m_142bb8560 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142ceec90;
extern void* DAT_143734e38;

void FUN_142bb8560()
{
    DAT_143734e38 = &DAT_142ceec90;
}
}   // namespace f4m_142bb8560

// @f4 0x142bb8570
namespace f4m_142bb8570 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142ceec90;
extern void* DAT_143734e30;

void FUN_142bb8570()
{
    DAT_143734e30 = &DAT_142ceec90;
}
}   // namespace f4m_142bb8570

// @f4 0x142bb85f0
namespace f4m_142bb85f0 {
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
void DestroyNiPtrArray_142bb85f0() {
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
}   // namespace f4m_142bb85f0

// @f4 0x142bb86b0
namespace f4m_142bb86b0 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142ceec90;
extern void* DAT_143736148;

void FUN_142bb86b0()
{
    DAT_143736148 = &DAT_142ceec90;
}
}   // namespace f4m_142bb86b0

// @f4 0x142bb86d0
namespace f4m_142bb86d0 {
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
void FUN_142bb86d0()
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
}   // namespace f4m_142bb86d0

// @f4 0x142bb8790
namespace f4m_142bb8790 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142ceec90;
extern void* DAT_143736350;

void FUN_142bb8790()
{
    DAT_143736350 = &DAT_142ceec90;
}
}   // namespace f4m_142bb8790

// @f4 0x142bb87e0
namespace f4m_142bb87e0 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142ceec90;
extern void* DAT_145a03038;

void FUN_142bb87e0()
{
    DAT_145a03038 = &DAT_142ceec90;
}
}   // namespace f4m_142bb87e0

// @f4 0x142bb87f0
namespace f4m_142bb87f0 {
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
void DestroyNiPtrArray_142bb87f0() {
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
}   // namespace f4m_142bb87f0

// @f4 0x142bb8850
namespace f4m_142bb8850 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bb8850()
{
}
}   // namespace f4m_142bb8850

// @f4 0x142bb8860
namespace f4m_142bb8860 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bb8860()
{
}
}   // namespace f4m_142bb8860

// @f4 0x142bb8870
namespace f4m_142bb8870 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bb8870()
{
}
}   // namespace f4m_142bb8870

// @f4 0x142bb8880
namespace f4m_142bb8880 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bb8880()
{
}
}   // namespace f4m_142bb8880

// @f4 0x142bb8da0
namespace f4m_142bb8da0 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_145a033d8;
void FUN_1406b93e0(void *object);

void FUN_142bb8da0() { FUN_1406b93e0(&DAT_145a033d8); }
}   // namespace f4m_142bb8da0

// @f4 0x142bb8db0
namespace f4m_142bb8db0 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_145a04c08;
void FUN_1406b9480(void *object);

void FUN_142bb8db0() { FUN_1406b9480(&DAT_145a04c08); }
}   // namespace f4m_142bb8db0

// @f4 0x142bb8dc0
namespace f4m_142bb8dc0 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142cf0570;
extern void* DAT_145a03268;

void FUN_142bb8dc0()
{
    DAT_145a03268 = &DAT_142cf0570;
}
}   // namespace f4m_142bb8dc0

// @f4 0x142bb8dd0
namespace f4m_142bb8dd0 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142cf0570;
extern void* DAT_145a03260;

void FUN_142bb8dd0()
{
    DAT_145a03260 = &DAT_142cf0570;
}
}   // namespace f4m_142bb8dd0

// @f4 0x142bb8de0
namespace f4m_142bb8de0 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142cf0570;
extern void* DAT_145a03270;

void FUN_142bb8de0()
{
    DAT_145a03270 = &DAT_142cf0570;
}
}   // namespace f4m_142bb8de0

// @f4 0x142bb8df0
namespace f4m_142bb8df0 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142cf0570;
extern void* DAT_145a03250;

void FUN_142bb8df0()
{
    DAT_145a03250 = &DAT_142cf0570;
}
}   // namespace f4m_142bb8df0

// @f4 0x142bb8e00
namespace f4m_142bb8e00 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142cf0968;
extern void* DAT_145a032c0;

void FUN_142bb8e00()
{
    DAT_145a032c0 = &DAT_142cf0968;
}
}   // namespace f4m_142bb8e00

// @f4 0x142bb8e10
namespace f4m_142bb8e10 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142cf0968;
extern void* DAT_145a032c8;

void FUN_142bb8e10()
{
    DAT_145a032c8 = &DAT_142cf0968;
}
}   // namespace f4m_142bb8e10

// @f4 0x142bb8e20
namespace f4m_142bb8e20 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142cf0968;
extern void* DAT_145a032d0;

void FUN_142bb8e20()
{
    DAT_145a032d0 = &DAT_142cf0968;
}
}   // namespace f4m_142bb8e20

// @f4 0x142bb8e30
namespace f4m_142bb8e30 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142cf0968;
extern void* DAT_145a032d8;

void FUN_142bb8e30()
{
    DAT_145a032d8 = &DAT_142cf0968;
}
}   // namespace f4m_142bb8e30

// @f4 0x142bb8e40
namespace f4m_142bb8e40 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142cf0968;
extern void* DAT_145a032e0;

void FUN_142bb8e40()
{
    DAT_145a032e0 = &DAT_142cf0968;
}
}   // namespace f4m_142bb8e40

// @f4 0x142bb8e50
namespace f4m_142bb8e50 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142cf0968;
extern void* DAT_145a032e8;

void FUN_142bb8e50()
{
    DAT_145a032e8 = &DAT_142cf0968;
}
}   // namespace f4m_142bb8e50

// @f4 0x142bb8e60
namespace f4m_142bb8e60 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142cf0968;
extern void* DAT_145a032f0;

void FUN_142bb8e60()
{
    DAT_145a032f0 = &DAT_142cf0968;
}
}   // namespace f4m_142bb8e60

// @f4 0x142bb8e70
namespace f4m_142bb8e70 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142cf0968;
extern void* DAT_145a032f8;

void FUN_142bb8e70()
{
    DAT_145a032f8 = &DAT_142cf0968;
}
}   // namespace f4m_142bb8e70

// @f4 0x142bb8e80
namespace f4m_142bb8e80 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142cf0968;
extern void* DAT_145a03300;

void FUN_142bb8e80()
{
    DAT_145a03300 = &DAT_142cf0968;
}
}   // namespace f4m_142bb8e80

// @f4 0x142bb8e90
namespace f4m_142bb8e90 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142cf0968;
extern void* DAT_145a03308;

void FUN_142bb8e90()
{
    DAT_145a03308 = &DAT_142cf0968;
}
}   // namespace f4m_142bb8e90

// @f4 0x142bb8ea0
namespace f4m_142bb8ea0 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142cf0968;
extern void* DAT_145a03310;

void FUN_142bb8ea0()
{
    DAT_145a03310 = &DAT_142cf0968;
}
}   // namespace f4m_142bb8ea0

// @f4 0x142bb8eb0
namespace f4m_142bb8eb0 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142cf0968;
extern void* DAT_145a03318;

void FUN_142bb8eb0()
{
    DAT_145a03318 = &DAT_142cf0968;
}
}   // namespace f4m_142bb8eb0

// @f4 0x142bb8ec0
namespace f4m_142bb8ec0 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142cf0968;
extern void* DAT_145a03320;

void FUN_142bb8ec0()
{
    DAT_145a03320 = &DAT_142cf0968;
}
}   // namespace f4m_142bb8ec0

// @f4 0x142bb8ed0
namespace f4m_142bb8ed0 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142cf0968;
extern void* DAT_145a03328;

void FUN_142bb8ed0()
{
    DAT_145a03328 = &DAT_142cf0968;
}
}   // namespace f4m_142bb8ed0

// @f4 0x142bb8ee0
namespace f4m_142bb8ee0 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142cf0968;
extern void* DAT_145a03330;

void FUN_142bb8ee0()
{
    DAT_145a03330 = &DAT_142cf0968;
}
}   // namespace f4m_142bb8ee0

// @f4 0x142bb8ef0
namespace f4m_142bb8ef0 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142cf0968;
extern void* DAT_145a03338;

void FUN_142bb8ef0()
{
    DAT_145a03338 = &DAT_142cf0968;
}
}   // namespace f4m_142bb8ef0

// @f4 0x142bb8f00
namespace f4m_142bb8f00 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142cf0968;
extern void* DAT_145a03340;

void FUN_142bb8f00()
{
    DAT_145a03340 = &DAT_142cf0968;
}
}   // namespace f4m_142bb8f00

// @f4 0x142bb8f10
namespace f4m_142bb8f10 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142cf0968;
extern void* DAT_145a03348;

void FUN_142bb8f10()
{
    DAT_145a03348 = &DAT_142cf0968;
}
}   // namespace f4m_142bb8f10

// @f4 0x142bb8f20
namespace f4m_142bb8f20 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142cf0968;
extern void* DAT_145a03350;

void FUN_142bb8f20()
{
    DAT_145a03350 = &DAT_142cf0968;
}
}   // namespace f4m_142bb8f20

// @f4 0x142bb8f30
namespace f4m_142bb8f30 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142cf0968;
extern void* DAT_145a03358;

void FUN_142bb8f30()
{
    DAT_145a03358 = &DAT_142cf0968;
}
}   // namespace f4m_142bb8f30

// @f4 0x142bb8f40
namespace f4m_142bb8f40 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142cf0968;
extern void* DAT_145a033b8;

void FUN_142bb8f40()
{
    DAT_145a033b8 = &DAT_142cf0968;
}
}   // namespace f4m_142bb8f40

// @f4 0x142bb8f50
namespace f4m_142bb8f50 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142cf0968;
extern void* DAT_145a03368;

void FUN_142bb8f50()
{
    DAT_145a03368 = &DAT_142cf0968;
}
}   // namespace f4m_142bb8f50

// @f4 0x142bb8f60
namespace f4m_142bb8f60 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142cf0968;
extern void* DAT_145a03370;

void FUN_142bb8f60()
{
    DAT_145a03370 = &DAT_142cf0968;
}
}   // namespace f4m_142bb8f60

// @f4 0x142bb8f70
namespace f4m_142bb8f70 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142cf0968;
extern void* DAT_145a03378;

void FUN_142bb8f70()
{
    DAT_145a03378 = &DAT_142cf0968;
}
}   // namespace f4m_142bb8f70

// @f4 0x142bb8f80
namespace f4m_142bb8f80 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142cf0968;
extern void* DAT_145a03380;

void FUN_142bb8f80()
{
    DAT_145a03380 = &DAT_142cf0968;
}
}   // namespace f4m_142bb8f80

// @f4 0x142bb8f90
namespace f4m_142bb8f90 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142cf0968;
extern void* DAT_145a03388;

void FUN_142bb8f90()
{
    DAT_145a03388 = &DAT_142cf0968;
}
}   // namespace f4m_142bb8f90

// @f4 0x142bb8fa0
namespace f4m_142bb8fa0 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142cf0738;
extern void* DAT_145a03278;

void FUN_142bb8fa0()
{
    DAT_145a03278 = &DAT_142cf0738;
}
}   // namespace f4m_142bb8fa0

// @f4 0x142bb8fb0
namespace f4m_142bb8fb0 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142cf0738;
extern void* DAT_145a03298;

void FUN_142bb8fb0()
{
    DAT_145a03298 = &DAT_142cf0738;
}
}   // namespace f4m_142bb8fb0

// @f4 0x142bb8fc0
namespace f4m_142bb8fc0 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142cf0968;
extern void* DAT_145a032b8;

void FUN_142bb8fc0()
{
    DAT_145a032b8 = &DAT_142cf0968;
}
}   // namespace f4m_142bb8fc0

// @f4 0x142bb8fd0
namespace f4m_142bb8fd0 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142cf0738;
extern void* DAT_145a03280;

void FUN_142bb8fd0()
{
    DAT_145a03280 = &DAT_142cf0738;
}
}   // namespace f4m_142bb8fd0

// @f4 0x142bb8fe0
namespace f4m_142bb8fe0 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142cf0968;
extern void* DAT_145a032a0;

void FUN_142bb8fe0()
{
    DAT_145a032a0 = &DAT_142cf0968;
}
}   // namespace f4m_142bb8fe0

// @f4 0x142bb8ff0
namespace f4m_142bb8ff0 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142cf0738;
extern void* DAT_145a03290;

void FUN_142bb8ff0()
{
    DAT_145a03290 = &DAT_142cf0738;
}
}   // namespace f4m_142bb8ff0

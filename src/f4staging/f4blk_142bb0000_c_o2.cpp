// src/f4staging/f4blk_142bb0000_c_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include <intrin.h>

// @f4 0x142bbc050
namespace f4m_142bbc050 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142c49d38;
extern void* DAT_145a059c0;

void FUN_142bbc050()
{
    DAT_145a059c0 = &DAT_142c49d38;
}
}   // namespace f4m_142bbc050

// @f4 0x142bbc060
namespace f4m_142bbc060 {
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
void DestroyNiPtrArray_142bbc060() {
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
}   // namespace f4m_142bbc060

// @f4 0x142bbc0c0
namespace f4m_142bbc0c0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbc0c0()
{
}
}   // namespace f4m_142bbc0c0

// @f4 0x142bbc0d0
namespace f4m_142bbc0d0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbc0d0()
{
}
}   // namespace f4m_142bbc0d0

// @f4 0x142bbc0e0
namespace f4m_142bbc0e0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbc0e0()
{
}
}   // namespace f4m_142bbc0e0

// @f4 0x142bbc0f0
namespace f4m_142bbc0f0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbc0f0()
{
}
}   // namespace f4m_142bbc0f0

// @f4 0x142bbc1f0
namespace f4m_142bbc1f0 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_143741c80;
void FUN_140173ae0(void *object);

void FUN_142bbc1f0() { FUN_140173ae0(&DAT_143741c80); }
}   // namespace f4m_142bbc1f0

// @f4 0x142bbc200
namespace f4m_142bbc200 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142c49d38;
extern void* DAT_145a05a20;

void FUN_142bbc200()
{
    DAT_145a05a20 = &DAT_142c49d38;
}
}   // namespace f4m_142bbc200

// @f4 0x142bbc210
namespace f4m_142bbc210 {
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
void DestroyNiPtrArray_142bbc210() {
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
}   // namespace f4m_142bbc210

// @f4 0x142bbc270
namespace f4m_142bbc270 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbc270()
{
}
}   // namespace f4m_142bbc270

// @f4 0x142bbc280
namespace f4m_142bbc280 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbc280()
{
}
}   // namespace f4m_142bbc280

// @f4 0x142bbc290
namespace f4m_142bbc290 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbc290()
{
}
}   // namespace f4m_142bbc290

// @f4 0x142bbc2a0
namespace f4m_142bbc2a0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbc2a0()
{
}
}   // namespace f4m_142bbc2a0

// @f4 0x142bbc3a0
namespace f4m_142bbc3a0 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142c49d38;
extern void* DAT_145a05a80;

void FUN_142bbc3a0()
{
    DAT_145a05a80 = &DAT_142c49d38;
}
}   // namespace f4m_142bbc3a0

// @f4 0x142bbc3b0
namespace f4m_142bbc3b0 {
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
void DestroyNiPtrArray_142bbc3b0() {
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
}   // namespace f4m_142bbc3b0

// @f4 0x142bbc410
namespace f4m_142bbc410 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbc410()
{
}
}   // namespace f4m_142bbc410

// @f4 0x142bbc420
namespace f4m_142bbc420 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbc420()
{
}
}   // namespace f4m_142bbc420

// @f4 0x142bbc430
namespace f4m_142bbc430 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbc430()
{
}
}   // namespace f4m_142bbc430

// @f4 0x142bbc440
namespace f4m_142bbc440 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbc440()
{
}
}   // namespace f4m_142bbc440

// @f4 0x142bbc520
namespace f4m_142bbc520 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142c49d38;
extern void* DAT_145a05ae0;

void FUN_142bbc520()
{
    DAT_145a05ae0 = &DAT_142c49d38;
}
}   // namespace f4m_142bbc520

// @f4 0x142bbc530
namespace f4m_142bbc530 {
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
void FUN_142bbc530()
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
}   // namespace f4m_142bbc530

// @f4 0x142bbc590
namespace f4m_142bbc590 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbc590()
{
}
}   // namespace f4m_142bbc590

// @f4 0x142bbc5a0
namespace f4m_142bbc5a0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbc5a0()
{
}
}   // namespace f4m_142bbc5a0

// @f4 0x142bbc5b0
namespace f4m_142bbc5b0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbc5b0()
{
}
}   // namespace f4m_142bbc5b0

// @f4 0x142bbc5c0
namespace f4m_142bbc5c0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbc5c0()
{
}
}   // namespace f4m_142bbc5c0

// @f4 0x142bbc6d0
namespace f4m_142bbc6d0 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142c49d38;
extern void* DAT_145a05b40;

void FUN_142bbc6d0()
{
    DAT_145a05b40 = &DAT_142c49d38;
}
}   // namespace f4m_142bbc6d0

// @f4 0x142bbc720
namespace f4m_142bbc720 {
// src: modding community (handle reference count: low 10 bits count references)
struct BSHandleRefObject
{
    virtual ~BSHandleRefObject();
    virtual void DeleteThis();

    volatile long refCount; // 0x08
};

struct HandleEntry_142bbc720
{
    uint32_t           handle;    // 0x00
    BSHandleRefObject* reference; // 0x08
};

extern HandleEntry_142bbc720 DAT_1438cd030[0x200000];

// Runs at exit: releases the reference held by every entry of the handle table, last entry first.
void FUN_142bbc720()
{
    HandleEntry_142bbc720* entry = &DAT_1438cd030[0x200000];
    for (int32_t i = 0x1FFFFF; i >= 0; --i)
    {
        --entry;
        BSHandleRefObject* reference = entry->reference;
        if (reference)
        {
            if (((_InterlockedExchangeAdd(&reference->refCount, -1) - 1) & 0x3FF) == 0)
            {
                reference->DeleteThis();
            }
        }
    }
}
}   // namespace f4m_142bbc720

// @f4 0x142bbc780
namespace f4m_142bbc780 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbc780()
{
}
}   // namespace f4m_142bbc780

// @f4 0x142bbc790
namespace f4m_142bbc790 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbc790()
{
}
}   // namespace f4m_142bbc790

// @f4 0x142bbc7a0
namespace f4m_142bbc7a0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbc7a0()
{
}
}   // namespace f4m_142bbc7a0

// @f4 0x142bbc7b0
namespace f4m_142bbc7b0 {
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
void DestroyNiPtrArray_142bbc7b0() {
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
}   // namespace f4m_142bbc7b0

// @f4 0x142bbc810
namespace f4m_142bbc810 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbc810()
{
}
}   // namespace f4m_142bbc810

// @f4 0x142bbc820
namespace f4m_142bbc820 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbc820()
{
}
}   // namespace f4m_142bbc820

// @f4 0x142bbc830
namespace f4m_142bbc830 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbc830()
{
}
}   // namespace f4m_142bbc830

// @f4 0x142bbc840
namespace f4m_142bbc840 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbc840()
{
}
}   // namespace f4m_142bbc840

// @f4 0x142bbc850
namespace f4m_142bbc850 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbc850()
{
}
}   // namespace f4m_142bbc850

// @f4 0x142bbc860
namespace f4m_142bbc860 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbc860()
{
}
}   // namespace f4m_142bbc860

// @f4 0x142bbcb00
namespace f4m_142bbcb00 {
extern unsigned char DAT_142cfbf08[];
extern void* DAT_143743040;
void FUN_140151af0(void*);
void FUN_140151c30(unsigned char);

void FUN_142bbcb00()
{
    DAT_143743040 = DAT_142cfbf08;
    FUN_140151c30(0x52);
    FUN_140151af0(&DAT_143743040);
}
}   // namespace f4m_142bbcb00

// @f4 0x142bbcb30
namespace f4m_142bbcb30 {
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
void DestroyNiPtrArray_142bbcb30() {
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
}   // namespace f4m_142bbcb30

// @f4 0x142bbcb90
namespace f4m_142bbcb90 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbcb90()
{
}
}   // namespace f4m_142bbcb90

// @f4 0x142bbcba0
namespace f4m_142bbcba0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbcba0()
{
}
}   // namespace f4m_142bbcba0

// @f4 0x142bbcbb0
namespace f4m_142bbcbb0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbcbb0()
{
}
}   // namespace f4m_142bbcbb0

// @f4 0x142bbcbc0
namespace f4m_142bbcbc0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbcbc0()
{
}
}   // namespace f4m_142bbcbc0

// @f4 0x142bbcbd0
namespace f4m_142bbcbd0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbcbd0()
{
}
}   // namespace f4m_142bbcbd0

// @f4 0x142bbcbe0
namespace f4m_142bbcbe0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbcbe0()
{
}
}   // namespace f4m_142bbcbe0

// @f4 0x142bbccd0
namespace f4m_142bbccd0 {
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
void DestroyNiPtrArray_142bbccd0() {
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
}   // namespace f4m_142bbccd0

// @f4 0x142bbcd30
namespace f4m_142bbcd30 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbcd30()
{
}
}   // namespace f4m_142bbcd30

// @f4 0x142bbcd40
namespace f4m_142bbcd40 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbcd40()
{
}
}   // namespace f4m_142bbcd40

// @f4 0x142bbcd50
namespace f4m_142bbcd50 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbcd50()
{
}
}   // namespace f4m_142bbcd50

// @f4 0x142bbcd60
namespace f4m_142bbcd60 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbcd60()
{
}
}   // namespace f4m_142bbcd60

// @f4 0x142bbcd70
namespace f4m_142bbcd70 {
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
void DestroyNiPtrArray_142bbcd70() {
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
}   // namespace f4m_142bbcd70

// @f4 0x142bbcdd0
namespace f4m_142bbcdd0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbcdd0()
{
}
}   // namespace f4m_142bbcdd0

// @f4 0x142bbcde0
namespace f4m_142bbcde0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbcde0()
{
}
}   // namespace f4m_142bbcde0

// @f4 0x142bbcdf0
namespace f4m_142bbcdf0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbcdf0()
{
}
}   // namespace f4m_142bbcdf0

// @f4 0x142bbce00
namespace f4m_142bbce00 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbce00()
{
}
}   // namespace f4m_142bbce00

// @f4 0x142bbce10
namespace f4m_142bbce10 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbce10()
{
}
}   // namespace f4m_142bbce10

// @f4 0x142bbce20
namespace f4m_142bbce20 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbce20()
{
}
}   // namespace f4m_142bbce20

// @f4 0x142bbce70
namespace f4m_142bbce70 {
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
void DestroyNiPtrArray_142bbce70() {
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
}   // namespace f4m_142bbce70

// @f4 0x142bbced0
namespace f4m_142bbced0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbced0()
{
}
}   // namespace f4m_142bbced0

// @f4 0x142bbcee0
namespace f4m_142bbcee0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbcee0()
{
}
}   // namespace f4m_142bbcee0

// @f4 0x142bbcef0
namespace f4m_142bbcef0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbcef0()
{
}
}   // namespace f4m_142bbcef0

// @f4 0x142bbcf00
namespace f4m_142bbcf00 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbcf00()
{
}
}   // namespace f4m_142bbcf00

// @f4 0x142bbcf10
namespace f4m_142bbcf10 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbcf10()
{
}
}   // namespace f4m_142bbcf10

// @f4 0x142bbcf20
namespace f4m_142bbcf20 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbcf20()
{
}
}   // namespace f4m_142bbcf20

// @f4 0x142bbcf30
namespace f4m_142bbcf30 {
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
void DestroyNiPtrArray_142bbcf30() {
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
}   // namespace f4m_142bbcf30

// @f4 0x142bbcf90
namespace f4m_142bbcf90 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbcf90()
{
}
}   // namespace f4m_142bbcf90

// @f4 0x142bbcfa0
namespace f4m_142bbcfa0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbcfa0()
{
}
}   // namespace f4m_142bbcfa0

// @f4 0x142bbcfb0
namespace f4m_142bbcfb0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbcfb0()
{
}
}   // namespace f4m_142bbcfb0

// @f4 0x142bbcfc0
namespace f4m_142bbcfc0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbcfc0()
{
}
}   // namespace f4m_142bbcfc0

// @f4 0x142bbcfd0
namespace f4m_142bbcfd0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbcfd0()
{
}
}   // namespace f4m_142bbcfd0

// @f4 0x142bbcfe0
namespace f4m_142bbcfe0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbcfe0()
{
}
}   // namespace f4m_142bbcfe0

// @f4 0x142bbcff0
namespace f4m_142bbcff0 {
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
void DestroyNiPtrArray_142bbcff0() {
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
}   // namespace f4m_142bbcff0

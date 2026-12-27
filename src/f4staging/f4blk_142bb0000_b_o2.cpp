// src/f4staging/f4blk_142bb0000_b_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include <intrin.h>
#include <stdint.h>

// @f4 0x142bbb000
namespace f4m_142bbb000 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142c49d38;
extern void* DAT_145a05640;

void FUN_142bbb000()
{
    DAT_145a05640 = &DAT_142c49d38;
}
}   // namespace f4m_142bbb000

// @f4 0x142bbb010
namespace f4m_142bbb010 {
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
void DestroyNiPtrArray_142bbb010() {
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
}   // namespace f4m_142bbb010

// @f4 0x142bbb070
namespace f4m_142bbb070 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbb070()
{
}
}   // namespace f4m_142bbb070

// @f4 0x142bbb080
namespace f4m_142bbb080 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbb080()
{
}
}   // namespace f4m_142bbb080

// @f4 0x142bbb090
namespace f4m_142bbb090 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbb090()
{
}
}   // namespace f4m_142bbb090

// @f4 0x142bbb0a0
namespace f4m_142bbb0a0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbb0a0()
{
}
}   // namespace f4m_142bbb0a0

// @f4 0x142bbb190
namespace f4m_142bbb190 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142c49d38;
extern void* DAT_145a056a0;

void FUN_142bbb190()
{
    DAT_145a056a0 = &DAT_142c49d38;
}
}   // namespace f4m_142bbb190

// @f4 0x142bbb1a0
namespace f4m_142bbb1a0 {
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
void FUN_142bbb1a0()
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
}   // namespace f4m_142bbb1a0

// @f4 0x142bbb200
namespace f4m_142bbb200 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbb200()
{
}
}   // namespace f4m_142bbb200

// @f4 0x142bbb210
namespace f4m_142bbb210 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbb210()
{
}
}   // namespace f4m_142bbb210

// @f4 0x142bbb220
namespace f4m_142bbb220 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbb220()
{
}
}   // namespace f4m_142bbb220

// @f4 0x142bbb230
namespace f4m_142bbb230 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbb230()
{
}
}   // namespace f4m_142bbb230

// @f4 0x142bbb240
namespace f4m_142bbb240 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbb240()
{
}
}   // namespace f4m_142bbb240

// @f4 0x142bbb250
namespace f4m_142bbb250 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbb250()
{
}
}   // namespace f4m_142bbb250

// @f4 0x142bbb390
namespace f4m_142bbb390 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142c49d38;
extern void* DAT_145a05700;

void FUN_142bbb390()
{
    DAT_145a05700 = &DAT_142c49d38;
}
}   // namespace f4m_142bbb390

// @f4 0x142bbb3a0
namespace f4m_142bbb3a0 {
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
void DestroyNiPtrArray_142bbb3a0() {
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
}   // namespace f4m_142bbb3a0

// @f4 0x142bbb400
namespace f4m_142bbb400 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbb400()
{
}
}   // namespace f4m_142bbb400

// @f4 0x142bbb410
namespace f4m_142bbb410 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbb410()
{
}
}   // namespace f4m_142bbb410

// @f4 0x142bbb420
namespace f4m_142bbb420 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbb420()
{
}
}   // namespace f4m_142bbb420

// @f4 0x142bbb430
namespace f4m_142bbb430 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbb430()
{
}
}   // namespace f4m_142bbb430

// @f4 0x142bbb530
namespace f4m_142bbb530 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142c49d38;
extern void* DAT_145a05770;

void FUN_142bbb530()
{
    DAT_145a05770 = &DAT_142c49d38;
}
}   // namespace f4m_142bbb530

// @f4 0x142bbb540
namespace f4m_142bbb540 {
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
void FUN_142bbb540()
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
}   // namespace f4m_142bbb540

// @f4 0x142bbb5a0
namespace f4m_142bbb5a0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbb5a0()
{
}
}   // namespace f4m_142bbb5a0

// @f4 0x142bbb5b0
namespace f4m_142bbb5b0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbb5b0()
{
}
}   // namespace f4m_142bbb5b0

// @f4 0x142bbb5c0
namespace f4m_142bbb5c0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbb5c0()
{
}
}   // namespace f4m_142bbb5c0

// @f4 0x142bbb5d0
namespace f4m_142bbb5d0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbb5d0()
{
}
}   // namespace f4m_142bbb5d0

// @f4 0x142bbb5e0
namespace f4m_142bbb5e0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbb5e0()
{
}
}   // namespace f4m_142bbb5e0

// @f4 0x142bbb5f0
namespace f4m_142bbb5f0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbb5f0()
{
}
}   // namespace f4m_142bbb5f0

// @f4 0x142bbb780
namespace f4m_142bbb780 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142c49d38;
extern void* DAT_145a057d0;

void FUN_142bbb780()
{
    DAT_145a057d0 = &DAT_142c49d38;
}
}   // namespace f4m_142bbb780

// @f4 0x142bbb890
namespace f4m_142bbb890 {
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
void DestroyNiPtrArray_142bbb890() {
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
}   // namespace f4m_142bbb890

// @f4 0x142bbb8f0
namespace f4m_142bbb8f0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbb8f0()
{
}
}   // namespace f4m_142bbb8f0

// @f4 0x142bbb900
namespace f4m_142bbb900 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbb900()
{
}
}   // namespace f4m_142bbb900

// @f4 0x142bbb910
namespace f4m_142bbb910 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbb910()
{
}
}   // namespace f4m_142bbb910

// @f4 0x142bbb920
namespace f4m_142bbb920 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbb920()
{
}
}   // namespace f4m_142bbb920

// @f4 0x142bbba00
namespace f4m_142bbba00 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142c49d38;
extern void* DAT_145a05840;

void FUN_142bbba00()
{
    DAT_145a05840 = &DAT_142c49d38;
}
}   // namespace f4m_142bbba00

// @f4 0x142bbba10
namespace f4m_142bbba10 {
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
void FUN_142bbba10()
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
}   // namespace f4m_142bbba10

// @f4 0x142bbba70
namespace f4m_142bbba70 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbba70()
{
}
}   // namespace f4m_142bbba70

// @f4 0x142bbba80
namespace f4m_142bbba80 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbba80()
{
}
}   // namespace f4m_142bbba80

// @f4 0x142bbba90
namespace f4m_142bbba90 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbba90()
{
}
}   // namespace f4m_142bbba90

// @f4 0x142bbbaa0
namespace f4m_142bbbaa0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbbaa0()
{
}
}   // namespace f4m_142bbbaa0

// @f4 0x142bbbab0
namespace f4m_142bbbab0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbbab0()
{
}
}   // namespace f4m_142bbbab0

// @f4 0x142bbbac0
namespace f4m_142bbbac0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbbac0()
{
}
}   // namespace f4m_142bbbac0

// @f4 0x142bbbbe0
namespace f4m_142bbbbe0 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142c49d38;
extern void* DAT_145a058a0;

void FUN_142bbbbe0()
{
    DAT_145a058a0 = &DAT_142c49d38;
}
}   // namespace f4m_142bbbbe0

// @f4 0x142bbbbf0
namespace f4m_142bbbbf0 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142c49d38;
extern void* DAT_145a058b0;

void FUN_142bbbbf0()
{
    DAT_145a058b0 = &DAT_142c49d38;
}
}   // namespace f4m_142bbbbf0

// @f4 0x142bbbc00
namespace f4m_142bbbc00 {
struct ReferenceObject
{
    virtual ~ReferenceObject();
    virtual void DeleteThis();

    long referenceState;

    void Release()
    {
        const long remaining = _InterlockedExchangeAdd(&referenceState, -1) - 1;
        if (!(remaining & 0x3ff))
            DeleteThis();
    }
};

struct ReferenceSlot
{
    ReferenceObject* object;
    uint32_t handle;
    uint32_t nextFree;
};

const int referenceSlotCount = 0x200000;
extern ReferenceSlot DAT_1438cd038[referenceSlotCount];

void FUN_142bbbc00()
{
    int index = referenceSlotCount - 1;
    ReferenceSlot* slot = DAT_1438cd038 + referenceSlotCount;
    do
    {
        ReferenceObject* object = (--slot)->object;
        if (object)
            object->Release();
    } while (--index >= 0);
}
}   // namespace f4m_142bbbc00

// @f4 0x142bbbc60
namespace f4m_142bbbc60 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbbc60()
{
}
}   // namespace f4m_142bbbc60

// @f4 0x142bbbc70
namespace f4m_142bbbc70 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbbc70()
{
}
}   // namespace f4m_142bbbc70

// @f4 0x142bbbc80
namespace f4m_142bbbc80 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbbc80()
{
}
}   // namespace f4m_142bbbc80

// @f4 0x142bbbc90
namespace f4m_142bbbc90 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbbc90()
{
}
}   // namespace f4m_142bbbc90

// @f4 0x142bbbd80
namespace f4m_142bbbd80 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142c49d38;
extern void* DAT_145a05910;

void FUN_142bbbd80()
{
    DAT_145a05910 = &DAT_142c49d38;
}
}   // namespace f4m_142bbbd80

// @f4 0x142bbbd90
namespace f4m_142bbbd90 {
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
void FUN_142bbbd90()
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
}   // namespace f4m_142bbbd90

// @f4 0x142bbbdf0
namespace f4m_142bbbdf0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbbdf0()
{
}
}   // namespace f4m_142bbbdf0

// @f4 0x142bbbe00
namespace f4m_142bbbe00 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbbe00()
{
}
}   // namespace f4m_142bbbe00

// @f4 0x142bbbe10
namespace f4m_142bbbe10 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbbe10()
{
}
}   // namespace f4m_142bbbe10

// @f4 0x142bbbe20
namespace f4m_142bbbe20 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbbe20()
{
}
}   // namespace f4m_142bbbe20

// @f4 0x142bbbee0
namespace f4m_142bbbee0 {
class BSHandleRefObject {
public:
    virtual ~BSHandleRefObject();
    virtual void DeleteThis();

    volatile long referenceCountAndFlags;
};

struct ObjectHandleSlot {
    BSHandleRefObject* object;
    uint64_t handleState;
};

const int objectHandleSlotCount = 1 << 21;
extern ObjectHandleSlot DAT_1438cd038[objectHandleSlotCount];

// src: reasoned name from releasing every object reference in the global handle table.
void ReleaseObjectHandleTable()
{
    const long referenceCountMask = 0x3ff;
    int remaining = objectHandleSlotCount - 1;
    ObjectHandleSlot* slot = DAT_1438cd038 + objectHandleSlotCount;
    do {
        BSHandleRefObject* object = (--slot)->object;
        if (object && (_InterlockedDecrement(&object->referenceCountAndFlags) & referenceCountMask) == 0) {
            object->DeleteThis();
        }
    } while (--remaining >= 0);
}
}   // namespace f4m_142bbbee0

// @f4 0x142bbbf40
namespace f4m_142bbbf40 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbbf40()
{
}
}   // namespace f4m_142bbbf40

// @f4 0x142bbbf50
namespace f4m_142bbbf50 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbbf50()
{
}
}   // namespace f4m_142bbbf50

// @f4 0x142bbbf60
namespace f4m_142bbbf60 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbbf60()
{
}
}   // namespace f4m_142bbbf60

// @f4 0x142bbbf70
namespace f4m_142bbbf70 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbbf70()
{
}
}   // namespace f4m_142bbbf70


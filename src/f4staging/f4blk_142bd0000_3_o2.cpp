// src/f4staging/f4blk_142bd0000_3_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include <intrin.h>

// @f4 0x142bd3560
namespace f4m_142bd3560 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_145a69630;
void FUN_141b41e60(void *object);

void FUN_142bd3560() { FUN_141b41e60(&DAT_145a69630); }
}   // namespace f4m_142bd3560

// @f4 0x142bd3600
namespace f4m_142bd3600 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_145a69620;
void FUN_141b41e60(void *object);

void FUN_142bd3600() { FUN_141b41e60(&DAT_145a69620); }
}   // namespace f4m_142bd3600

// @f4 0x142bd3610
namespace f4m_142bd3610 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_145a69640;
void FUN_141b41e60(void *object);

void FUN_142bd3610() { FUN_141b41e60(&DAT_145a69640); }
}   // namespace f4m_142bd3610

// @f4 0x142bd3620
namespace f4m_142bd3620 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_145a69610;
void FUN_141b41e60(void *object);

void FUN_142bd3620() { FUN_141b41e60(&DAT_145a69610); }
}   // namespace f4m_142bd3620

// @f4 0x142bd3880
namespace f4m_142bd3880 {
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
void FUN_142bd3880()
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
}   // namespace f4m_142bd3880

// @f4 0x142bd3b20
namespace f4m_142bd3b20 {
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
void FUN_142bd3b20()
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
}   // namespace f4m_142bd3b20

// @f4 0x142bd3b80
namespace f4m_142bd3b80 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bd3b80()
{
}
}   // namespace f4m_142bd3b80

// @f4 0x142bd3b90
namespace f4m_142bd3b90 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bd3b90()
{
}
}   // namespace f4m_142bd3b90

// @f4 0x142bd3ba0
namespace f4m_142bd3ba0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bd3ba0()
{
}
}   // namespace f4m_142bd3ba0

// @f4 0x142bd3c90
namespace f4m_142bd3c90 {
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
void FUN_142bd3c90()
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
}   // namespace f4m_142bd3c90

// @f4 0x142bd3e20
namespace f4m_142bd3e20 {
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
void DestroyNiPtrArray_142bd3e20() {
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
}   // namespace f4m_142bd3e20

// @f4 0x142bd3f80
namespace f4m_142bd3f80 {
struct ReferenceObject
{
    virtual ~ReferenceObject();
    virtual void DeleteThis();
    volatile long references;
};

struct ReferenceSlot
{
    ReferenceObject* object;
    uint64_t handleState;
};

const int32_t slotCount = 1 << 21;
const long referenceCountMask = 0x3ff;
extern ReferenceSlot DAT_1438cd038[slotCount];

void FUN_142bd3f80()
{
    int32_t index = slotCount - 1;
    ReferenceSlot* slot = DAT_1438cd038 + slotCount;
    do
    {
        ReferenceObject* object = (--slot)->object;
        if (object && ((_InterlockedExchangeAdd(&object->references, -1) - 1) & referenceCountMask) == 0)
            object->DeleteThis();
    } while (--index >= 0);
}
}   // namespace f4m_142bd3f80

// @f4 0x142bd3fe0
namespace f4m_142bd3fe0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bd3fe0()
{
}
}   // namespace f4m_142bd3fe0

// @f4 0x142bd3ff0
namespace f4m_142bd3ff0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bd3ff0()
{
}
}   // namespace f4m_142bd3ff0

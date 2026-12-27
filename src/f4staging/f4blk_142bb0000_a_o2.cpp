// src/f4staging/f4blk_142bb0000_a_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include <intrin.h>

// @f4 0x142bba000
namespace f4m_142bba000 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bba000()
{
}
}   // namespace f4m_142bba000

// @f4 0x142bba010
namespace f4m_142bba010 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bba010()
{
}
}   // namespace f4m_142bba010

// @f4 0x142bba020
namespace f4m_142bba020 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bba020()
{
}
}   // namespace f4m_142bba020

// @f4 0x142bba030
namespace f4m_142bba030 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bba030()
{
}
}   // namespace f4m_142bba030

// @f4 0x142bba110
namespace f4m_142bba110 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142c49d38;
extern void* DAT_145a05360;

void FUN_142bba110()
{
    DAT_145a05360 = &DAT_142c49d38;
}
}   // namespace f4m_142bba110

// @f4 0x142bba120
namespace f4m_142bba120 {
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
void DestroyNiPtrArray_142bba120() {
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
}   // namespace f4m_142bba120

// @f4 0x142bba180
namespace f4m_142bba180 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bba180()
{
}
}   // namespace f4m_142bba180

// @f4 0x142bba190
namespace f4m_142bba190 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bba190()
{
}
}   // namespace f4m_142bba190

// @f4 0x142bba1a0
namespace f4m_142bba1a0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bba1a0()
{
}
}   // namespace f4m_142bba1a0

// @f4 0x142bba1b0
namespace f4m_142bba1b0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bba1b0()
{
}
}   // namespace f4m_142bba1b0

// @f4 0x142bba1c0
namespace f4m_142bba1c0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bba1c0()
{
}
}   // namespace f4m_142bba1c0

// @f4 0x142bba1d0
namespace f4m_142bba1d0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bba1d0()
{
}
}   // namespace f4m_142bba1d0

// @f4 0x142bba2d0
namespace f4m_142bba2d0 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142c49858;
extern void* DAT_145a053e0;

void FUN_142bba2d0()
{
    DAT_145a053e0 = &DAT_142c49858;
}
}   // namespace f4m_142bba2d0

// @f4 0x142bba2e0
namespace f4m_142bba2e0 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142c49d38;
extern void* DAT_145a053c0;

void FUN_142bba2e0()
{
    DAT_145a053c0 = &DAT_142c49d38;
}
}   // namespace f4m_142bba2e0

// @f4 0x142bba2f0
namespace f4m_142bba2f0 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142c49d38;
extern void* DAT_145a053d0;

void FUN_142bba2f0()
{
    DAT_145a053d0 = &DAT_142c49d38;
}
}   // namespace f4m_142bba2f0

// @f4 0x142bba640
namespace f4m_142bba640 {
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
void FUN_142bba640()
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
}   // namespace f4m_142bba640

// @f4 0x142bba6a0
namespace f4m_142bba6a0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bba6a0()
{
}
}   // namespace f4m_142bba6a0

// @f4 0x142bba6b0
namespace f4m_142bba6b0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bba6b0()
{
}
}   // namespace f4m_142bba6b0

// @f4 0x142bba6c0
namespace f4m_142bba6c0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bba6c0()
{
}
}   // namespace f4m_142bba6c0

// @f4 0x142bba6d0
namespace f4m_142bba6d0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bba6d0()
{
}
}   // namespace f4m_142bba6d0

// @f4 0x142bba7c0
namespace f4m_142bba7c0 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142c49d38;
extern void* DAT_145a05440;

void FUN_142bba7c0()
{
    DAT_145a05440 = &DAT_142c49d38;
}
}   // namespace f4m_142bba7c0

// @f4 0x142bba7d0
namespace f4m_142bba7d0 {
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
void FUN_142bba7d0()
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
}   // namespace f4m_142bba7d0

// @f4 0x142bba830
namespace f4m_142bba830 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bba830()
{
}
}   // namespace f4m_142bba830

// @f4 0x142bba840
namespace f4m_142bba840 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bba840()
{
}
}   // namespace f4m_142bba840

// @f4 0x142bba850
namespace f4m_142bba850 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bba850()
{
}
}   // namespace f4m_142bba850

// @f4 0x142bba860
namespace f4m_142bba860 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bba860()
{
}
}   // namespace f4m_142bba860

// @f4 0x142bba870
namespace f4m_142bba870 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bba870()
{
}
}   // namespace f4m_142bba870

// @f4 0x142bba880
namespace f4m_142bba880 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bba880()
{
}
}   // namespace f4m_142bba880

// @f4 0x142bba980
namespace f4m_142bba980 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142c49d38;
extern void* DAT_145a054a0;

void FUN_142bba980()
{
    DAT_145a054a0 = &DAT_142c49d38;
}
}   // namespace f4m_142bba980

// @f4 0x142bba990
namespace f4m_142bba990 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142c49d38;
extern void* DAT_145a054b0;

void FUN_142bba990()
{
    DAT_145a054b0 = &DAT_142c49d38;
}
}   // namespace f4m_142bba990

// @f4 0x142bba9a0
namespace f4m_142bba9a0 {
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
void FUN_142bba9a0()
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
}   // namespace f4m_142bba9a0

// @f4 0x142bbaa00
namespace f4m_142bbaa00 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbaa00()
{
}
}   // namespace f4m_142bbaa00

// @f4 0x142bbaa10
namespace f4m_142bbaa10 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbaa10()
{
}
}   // namespace f4m_142bbaa10

// @f4 0x142bbaa20
namespace f4m_142bbaa20 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbaa20()
{
}
}   // namespace f4m_142bbaa20

// @f4 0x142bbaa30
namespace f4m_142bbaa30 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbaa30()
{
}
}   // namespace f4m_142bbaa30

// @f4 0x142bbab10
namespace f4m_142bbab10 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142c49d38;
extern void* DAT_145a05510;

void FUN_142bbab10()
{
    DAT_145a05510 = &DAT_142c49d38;
}
}   // namespace f4m_142bbab10

// @f4 0x142bbab20
namespace f4m_142bbab20 {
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
void DestroyNiPtrArray_142bbab20() {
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
}   // namespace f4m_142bbab20

// @f4 0x142bbab80
namespace f4m_142bbab80 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbab80()
{
}
}   // namespace f4m_142bbab80

// @f4 0x142bbab90
namespace f4m_142bbab90 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbab90()
{
}
}   // namespace f4m_142bbab90

// @f4 0x142bbaba0
namespace f4m_142bbaba0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbaba0()
{
}
}   // namespace f4m_142bbaba0

// @f4 0x142bbabb0
namespace f4m_142bbabb0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbabb0()
{
}
}   // namespace f4m_142bbabb0

// @f4 0x142bbaca0
namespace f4m_142bbaca0 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142c49d38;
extern void* DAT_145a05570;

void FUN_142bbaca0()
{
    DAT_145a05570 = &DAT_142c49d38;
}
}   // namespace f4m_142bbaca0

// @f4 0x142bbacb0
namespace f4m_142bbacb0 {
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
void FUN_142bbacb0()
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
}   // namespace f4m_142bbacb0

// @f4 0x142bbad10
namespace f4m_142bbad10 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbad10()
{
}
}   // namespace f4m_142bbad10

// @f4 0x142bbad20
namespace f4m_142bbad20 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbad20()
{
}
}   // namespace f4m_142bbad20

// @f4 0x142bbad30
namespace f4m_142bbad30 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbad30()
{
}
}   // namespace f4m_142bbad30

// @f4 0x142bbad40
namespace f4m_142bbad40 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbad40()
{
}
}   // namespace f4m_142bbad40

// @f4 0x142bbae30
namespace f4m_142bbae30 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142c49d38;
extern void* DAT_145a055d0;

void FUN_142bbae30()
{
    DAT_145a055d0 = &DAT_142c49d38;
}
}   // namespace f4m_142bbae30

// @f4 0x142bbae40
namespace f4m_142bbae40 {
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
void FUN_142bbae40()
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
}   // namespace f4m_142bbae40

// @f4 0x142bbaea0
namespace f4m_142bbaea0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbaea0()
{
}
}   // namespace f4m_142bbaea0

// @f4 0x142bbaeb0
namespace f4m_142bbaeb0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbaeb0()
{
}
}   // namespace f4m_142bbaeb0

// @f4 0x142bbaec0
namespace f4m_142bbaec0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbaec0()
{
}
}   // namespace f4m_142bbaec0

// @f4 0x142bbaed0
namespace f4m_142bbaed0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbaed0()
{
}
}   // namespace f4m_142bbaed0

// @f4 0x142bbaee0
namespace f4m_142bbaee0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbaee0()
{
}
}   // namespace f4m_142bbaee0

// @f4 0x142bbaef0
namespace f4m_142bbaef0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bbaef0()
{
}
}   // namespace f4m_142bbaef0

// @f4 0x142bbaff0
namespace f4m_142bbaff0 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142c49d38;
extern void* DAT_145a05630;

void FUN_142bbaff0()
{
    DAT_145a05630 = &DAT_142c49d38;
}
}   // namespace f4m_142bbaff0

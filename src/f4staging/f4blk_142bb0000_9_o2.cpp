// src/f4staging/f4blk_142bb0000_9_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include <intrin.h>
#include "BSHandleRefObject.h"
#include "NiPointer.h"

// @f4 0x142bb9000
namespace f4m_142bb9000 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142cf0968;
extern void* DAT_145a032b0;

void FUN_142bb9000()
{
    DAT_145a032b0 = &DAT_142cf0968;
}
}   // namespace f4m_142bb9000

// @f4 0x142bb9010
namespace f4m_142bb9010 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142cf0738;
extern void* DAT_145a03288;

void FUN_142bb9010()
{
    DAT_145a03288 = &DAT_142cf0738;
}
}   // namespace f4m_142bb9010

// @f4 0x142bb9020
namespace f4m_142bb9020 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142cf0968;
extern void* DAT_145a032a8;

void FUN_142bb9020()
{
    DAT_145a032a8 = &DAT_142cf0968;
}
}   // namespace f4m_142bb9020

// @f4 0x142bb9030
namespace f4m_142bb9030 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142cf0968;
extern void* DAT_145a03390;

void FUN_142bb9030()
{
    DAT_145a03390 = &DAT_142cf0968;
}
}   // namespace f4m_142bb9030

// @f4 0x142bb9040
namespace f4m_142bb9040 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142cf0968;
extern void* DAT_145a03398;

void FUN_142bb9040()
{
    DAT_145a03398 = &DAT_142cf0968;
}
}   // namespace f4m_142bb9040

// @f4 0x142bb9050
namespace f4m_142bb9050 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142cf0968;
extern void* DAT_145a033a0;

void FUN_142bb9050()
{
    DAT_145a033a0 = &DAT_142cf0968;
}
}   // namespace f4m_142bb9050

// @f4 0x142bb9060
namespace f4m_142bb9060 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142cf0968;
extern void* DAT_145a033a8;

void FUN_142bb9060()
{
    DAT_145a033a8 = &DAT_142cf0968;
}
}   // namespace f4m_142bb9060

// @f4 0x142bb9070
namespace f4m_142bb9070 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142cf0968;
extern void* DAT_145a033b0;

void FUN_142bb9070()
{
    DAT_145a033b0 = &DAT_142cf0968;
}
}   // namespace f4m_142bb9070

// @f4 0x142bb9080
namespace f4m_142bb9080 {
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
void DestroyNiPtrArray_142bb9080() {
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
}   // namespace f4m_142bb9080

// @f4 0x142bb90e0
namespace f4m_142bb90e0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bb90e0()
{
}
}   // namespace f4m_142bb90e0

// @f4 0x142bb90f0
namespace f4m_142bb90f0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bb90f0()
{
}
}   // namespace f4m_142bb90f0

// @f4 0x142bb9100
namespace f4m_142bb9100 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bb9100()
{
}
}   // namespace f4m_142bb9100

// @f4 0x142bb9110
namespace f4m_142bb9110 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bb9110()
{
}
}   // namespace f4m_142bb9110

// @f4 0x142bb91d0
namespace f4m_142bb91d0 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142c49d38;
extern void* DAT_145a04f80;

void FUN_142bb91d0()
{
    DAT_145a04f80 = &DAT_142c49d38;
}
}   // namespace f4m_142bb91d0

// @f4 0x142bb91e0
namespace f4m_142bb91e0 {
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
void DestroyNiPtrArray_142bb91e0() {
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
}   // namespace f4m_142bb91e0

// @f4 0x142bb9240
namespace f4m_142bb9240 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bb9240()
{
}
}   // namespace f4m_142bb9240

// @f4 0x142bb9250
namespace f4m_142bb9250 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bb9250()
{
}
}   // namespace f4m_142bb9250

// @f4 0x142bb9260
namespace f4m_142bb9260 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bb9260()
{
}
}   // namespace f4m_142bb9260

// @f4 0x142bb9270
namespace f4m_142bb9270 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bb9270()
{
}
}   // namespace f4m_142bb9270

// @f4 0x142bb9380
namespace f4m_142bb9380 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142c49d38;
extern void* DAT_145a04fe0;

void FUN_142bb9380()
{
    DAT_145a04fe0 = &DAT_142c49d38;
}
}   // namespace f4m_142bb9380

// @f4 0x142bb9390
namespace f4m_142bb9390 {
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
void DestroyNiPtrArray_142bb9390() {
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
}   // namespace f4m_142bb9390

// @f4 0x142bb93f0
namespace f4m_142bb93f0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bb93f0()
{
}
}   // namespace f4m_142bb93f0

// @f4 0x142bb9400
namespace f4m_142bb9400 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bb9400()
{
}
}   // namespace f4m_142bb9400

// @f4 0x142bb9410
namespace f4m_142bb9410 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bb9410()
{
}
}   // namespace f4m_142bb9410

// @f4 0x142bb9420
namespace f4m_142bb9420 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bb9420()
{
}
}   // namespace f4m_142bb9420

// @f4 0x142bb9520
namespace f4m_142bb9520 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142c49d38;
extern void* DAT_145a05040;

void FUN_142bb9520()
{
    DAT_145a05040 = &DAT_142c49d38;
}
}   // namespace f4m_142bb9520

// @f4 0x142bb9530
namespace f4m_142bb9530 {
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
void DestroyNiPtrArray_142bb9530() {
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
}   // namespace f4m_142bb9530

// @f4 0x142bb9590
namespace f4m_142bb9590 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bb9590()
{
}
}   // namespace f4m_142bb9590

// @f4 0x142bb95a0
namespace f4m_142bb95a0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bb95a0()
{
}
}   // namespace f4m_142bb95a0

// @f4 0x142bb95b0
namespace f4m_142bb95b0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bb95b0()
{
}
}   // namespace f4m_142bb95b0

// @f4 0x142bb95c0
namespace f4m_142bb95c0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bb95c0()
{
}
}   // namespace f4m_142bb95c0

// @f4 0x142bb96a0
namespace f4m_142bb96a0 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142c49858;
extern void* DAT_145a050b0;

void FUN_142bb96a0()
{
    DAT_145a050b0 = &DAT_142c49858;
}
}   // namespace f4m_142bb96a0

// @f4 0x142bb96b0
namespace f4m_142bb96b0 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142c49d38;
extern void* DAT_145a050a0;

void FUN_142bb96b0()
{
    DAT_145a050a0 = &DAT_142c49d38;
}
}   // namespace f4m_142bb96b0

// @f4 0x142bb96c0
namespace f4m_142bb96c0 {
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
void DestroyNiPtrArray_142bb96c0() {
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
}   // namespace f4m_142bb96c0

// @f4 0x142bb9720
namespace f4m_142bb9720 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bb9720()
{
}
}   // namespace f4m_142bb9720

// @f4 0x142bb9730
namespace f4m_142bb9730 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bb9730()
{
}
}   // namespace f4m_142bb9730

// @f4 0x142bb9740
namespace f4m_142bb9740 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bb9740()
{
}
}   // namespace f4m_142bb9740

// @f4 0x142bb9750
namespace f4m_142bb9750 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bb9750()
{
}
}   // namespace f4m_142bb9750

// @f4 0x142bb9860
namespace f4m_142bb9860 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142c49858;
extern void* DAT_145a05130;

void FUN_142bb9860()
{
    DAT_145a05130 = &DAT_142c49858;
}
}   // namespace f4m_142bb9860

// @f4 0x142bb9870
namespace f4m_142bb9870 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142c49d38;
extern void* DAT_145a05120;

void FUN_142bb9870()
{
    DAT_145a05120 = &DAT_142c49d38;
}
}   // namespace f4m_142bb9870

// @f4 0x142bb9880
namespace f4m_142bb9880 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_145a05110;
void FUN_141b41e60(void *object);

void FUN_142bb9880() { FUN_141b41e60(&DAT_145a05110); }
}   // namespace f4m_142bb9880

// @f4 0x142bb9890
namespace f4m_142bb9890 {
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
void DestroyNiPtrArray_142bb9890() {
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
}   // namespace f4m_142bb9890

// @f4 0x142bb98f0
namespace f4m_142bb98f0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bb98f0()
{
}
}   // namespace f4m_142bb98f0

// @f4 0x142bb9900
namespace f4m_142bb9900 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bb9900()
{
}
}   // namespace f4m_142bb9900

// @f4 0x142bb9910
namespace f4m_142bb9910 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bb9910()
{
}
}   // namespace f4m_142bb9910

// @f4 0x142bb9920
namespace f4m_142bb9920 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bb9920()
{
}
}   // namespace f4m_142bb9920

// @f4 0x142bb9a30
namespace f4m_142bb9a30 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142c49d38;
extern void* DAT_145a05190;

void FUN_142bb9a30()
{
    DAT_145a05190 = &DAT_142c49d38;
}
}   // namespace f4m_142bb9a30

// @f4 0x142bb9a40
namespace f4m_142bb9a40 {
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
void DestroyNiPtrArray_142bb9a40() {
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
}   // namespace f4m_142bb9a40

// @f4 0x142bb9aa0
namespace f4m_142bb9aa0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bb9aa0()
{
}
}   // namespace f4m_142bb9aa0

// @f4 0x142bb9ab0
namespace f4m_142bb9ab0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bb9ab0()
{
}
}   // namespace f4m_142bb9ab0

// @f4 0x142bb9ac0
namespace f4m_142bb9ac0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bb9ac0()
{
}
}   // namespace f4m_142bb9ac0

// @f4 0x142bb9ad0
namespace f4m_142bb9ad0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bb9ad0()
{
}
}   // namespace f4m_142bb9ad0

// @f4 0x142bb9ae0
namespace f4m_142bb9ae0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bb9ae0()
{
}
}   // namespace f4m_142bb9ae0

// @f4 0x142bb9af0
namespace f4m_142bb9af0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bb9af0()
{
}
}   // namespace f4m_142bb9af0

// @f4 0x142bb9bd0
namespace f4m_142bb9bd0 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_145a051c8;
void FUN_1402d1cf0(void *object);

void FUN_142bb9bd0() { FUN_1402d1cf0(&DAT_145a051c8); }
}   // namespace f4m_142bb9bd0

// @f4 0x142bb9be0
namespace f4m_142bb9be0 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142c49d38;
extern void* DAT_145a05220;

void FUN_142bb9be0()
{
    DAT_145a05220 = &DAT_142c49d38;
}
}   // namespace f4m_142bb9be0

// @f4 0x142bb9bf0
namespace f4m_142bb9bf0 {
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
void DestroyNiPtrArray_142bb9bf0() {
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
}   // namespace f4m_142bb9bf0

// @f4 0x142bb9c50
namespace f4m_142bb9c50 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bb9c50()
{
}
}   // namespace f4m_142bb9c50

// @f4 0x142bb9c60
namespace f4m_142bb9c60 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bb9c60()
{
}
}   // namespace f4m_142bb9c60

// @f4 0x142bb9c70
namespace f4m_142bb9c70 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bb9c70()
{
}
}   // namespace f4m_142bb9c70

// @f4 0x142bb9c80
namespace f4m_142bb9c80 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bb9c80()
{
}
}   // namespace f4m_142bb9c80

// @f4 0x142bb9c90
namespace f4m_142bb9c90 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bb9c90()
{
}
}   // namespace f4m_142bb9c90

// @f4 0x142bb9ca0
namespace f4m_142bb9ca0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bb9ca0()
{
}
}   // namespace f4m_142bb9ca0

// @f4 0x142bb9d90
namespace f4m_142bb9d90 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142c49858;
extern void* DAT_145a05290;

void FUN_142bb9d90()
{
    DAT_145a05290 = &DAT_142c49858;
}
}   // namespace f4m_142bb9d90

// @f4 0x142bb9da0
namespace f4m_142bb9da0 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142c49d38;
extern void* DAT_145a05280;

void FUN_142bb9da0()
{
    DAT_145a05280 = &DAT_142c49d38;
}
}   // namespace f4m_142bb9da0

// @f4 0x142bb9db0
namespace f4m_142bb9db0 {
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
void DestroyNiPtrArray_142bb9db0() {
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
}   // namespace f4m_142bb9db0

// @f4 0x142bb9e10
namespace f4m_142bb9e10 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bb9e10()
{
}
}   // namespace f4m_142bb9e10

// @f4 0x142bb9e20
namespace f4m_142bb9e20 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bb9e20()
{
}
}   // namespace f4m_142bb9e20

// @f4 0x142bb9e30
namespace f4m_142bb9e30 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bb9e30()
{
}
}   // namespace f4m_142bb9e30

// @f4 0x142bb9e40
namespace f4m_142bb9e40 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bb9e40()
{
}
}   // namespace f4m_142bb9e40

// @f4 0x142bb9e50
namespace f4m_142bb9e50 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bb9e50()
{
}
}   // namespace f4m_142bb9e50

// @f4 0x142bb9e60
namespace f4m_142bb9e60 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bb9e60()
{
}
}   // namespace f4m_142bb9e60

// @f4 0x142bb9f60
namespace f4m_142bb9f60 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142c49d38;
extern void* DAT_145a05300;

void FUN_142bb9f60()
{
    DAT_145a05300 = &DAT_142c49d38;
}
}   // namespace f4m_142bb9f60

// @f4 0x142bb9f70
namespace f4m_142bb9f70 {
// The form part of a game object, in front of its reference count.
class FormPart
{
public:
    virtual ~FormPart();

    uint64_t unk08, unk10, unk18;
};

class ReferenceObject : public FormPart, public BSHandleRefObject
{
};
extern NiPointer<ReferenceObject> DAT_145a052d0;

// Exit-time destructor of the global counted pointer: gives back the reference it holds.
void FUN_142bb9f70()
{
    DAT_145a052d0.~NiPointer<ReferenceObject>();
}
}   // namespace f4m_142bb9f70

// @f4 0x142bb9fa0
namespace f4m_142bb9fa0 {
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
void FUN_142bb9fa0()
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
}   // namespace f4m_142bb9fa0

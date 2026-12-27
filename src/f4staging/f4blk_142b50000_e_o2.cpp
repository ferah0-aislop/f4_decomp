// src/f4staging/f4blk_142b50000_e_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include <intrin.h>
#include "MemoryManager.h"
#include "BSTArray.h"

// @f4 0x142b5e2c0
namespace f4m_142b5e2c0 {
struct Object;
struct Object2;

struct Object
{
    Object2* m0; // +0x0
};

struct Object2
{
    virtual void vf0();
    virtual void vf1();
    int m8; // +0x8
};


extern int DAT_1458df520;
extern void* DAT_1458df510;
void FUN_141b10fc0(void*);
void FUN_141b111f0(void*);
void FUN_141b11250(void*);

void FUN_142b5e2c0()
{
    Object* value7 = (Object*)DAT_1458df510;
    if (DAT_1458df510 != 0)
    {
        Object* value6 = (Object*)DAT_1458df510;
        if (DAT_1458df520 != 0)
        {
            void* value = DAT_1458df510;
            int value2 = DAT_1458df520;
            Object* cur = (Object*)value;
            unsigned __int64 cur2 = (unsigned int)value2;
            do
            {
                if (cur->m0 != 0)
                {
                    Object2* value5 = cur->m0;
                    long count0 = _InterlockedDecrement((long*)&cur->m0->m8);
                    if (count0 == 0)
                    {
                        value5->vf1();
                    }
                }
                cur = (Object*)((uint8_t*)cur + 0x8);
                cur2 = cur2 - 1;
            } while ((cur2) != 0);
            value6 = cur;
        }
        FUN_141b111f0(&DAT_1458df510);
        DAT_1458df520 = 0;
        value7 = value6;
    }
    FUN_141b10fc0(&DAT_1458df520);
    FUN_141b11250(&DAT_1458df510);
}
}   // namespace f4m_142b5e2c0

// @f4 0x142b5e340
namespace f4m_142b5e340 {
// The destructor of a static array of counted object pointers, written out as the function the compiler generates,
// because the checker binds only placeholders.
// FUN_142b5e340: each pointer lets go of its object (an object whose last reference goes is destroyed by FUN_1401e7e60
// and its memory returned to the heap), then the array's block goes back to its allocator and the size becomes 0. The
// array uses include/ BSTArray.h; its base destructors (0x141b10fc0, 0x141b11250 in BSTArray.h's list) are called as
// placeholders; the pointer and the object are private stand-ins (the count at +0); MemoryManager::Deallocate is
// bound by name.

extern MemoryManager DAT_1438cc980;
extern int32_t DAT_1438cce00;
void FUN_141b0f450(MemoryManager* manager, int32_t* state);

static inline MemoryManager& GetMemoryManager()
{
    if (DAT_1438cce00 != 2)
        FUN_141b0f450(&DAT_1438cc980, &DAT_1438cce00);
    return DAT_1438cc980;
}

struct CountedObject
{
    long refCount;
};

void FUN_1401e7e60(CountedObject* object);   // the object's destructor

class CountedPointer
{
public:
    ~CountedPointer()
    {
        CountedObject* object = _ptr;
        if (object && _InterlockedDecrement(&object->refCount) == 0)
        {
            FUN_1401e7e60(object);
            GetMemoryManager().Deallocate(object, false);
        }
    }

    CountedObject* _ptr;
};

void FUN_141b10fc0(BSTArrayBase* base);                 // BSTArrayBase's destructor
void FUN_141b11250(BSTArrayHeapAllocator* allocator);   // BSTArrayHeapAllocator's destructor

struct CountedPointerArray
{
    BSTArrayHeapAllocator allocator;
    BSTArrayBase base;
};

extern CountedPointerArray DAT_1458df4e0;

void FUN_142b5e340()
{
    CountedPointerArray& array = DAT_1458df4e0;
    if (array.allocator.data)
    {
        CountedPointer* elements = static_cast<CountedPointer*>(array.allocator.data);
        uint32_t size = array.base.size;
        for (uint32_t i = 0; i < size; ++i)
            elements[i].~CountedPointer();
        array.allocator.Deallocate();
        array.base.size = 0;
    }
    FUN_141b10fc0(&array.base);
    FUN_141b11250(&array.allocator);
}
}   // namespace f4m_142b5e340

// @f4 0x142b5e400
namespace f4m_142b5e400 {
struct Object;
struct Object2;

struct Object
{
    Object2* m0; // +0x0
};

struct Object2
{
    int m0; // +0x0
};


extern int DAT_1438cce00;
extern int DAT_1458df508;
extern unsigned char DAT_1438cc980[];
extern void* DAT_1458df4f8;
void* FUN_1401e7e60(void*);
void* FUN_141b0f2e0(void*, void*, int);
void* FUN_141b0f450(void*, void*);
void* FUN_141b10fc0(void*);
void* FUN_141b111f0(void*);
void FUN_141b11250(void*);

void FUN_142b5e400()
{
    Object* value12 = (Object*)DAT_1458df4f8;
    if (DAT_1458df4f8 != 0)
    {
        Object* value10 = (Object*)DAT_1458df4f8;
        if (DAT_1458df508 != 0)
        {
            void* value = DAT_1458df4f8;
            int value2 = DAT_1458df508;
            Object* cur = (Object*)value;
            unsigned __int64 cur2 = (unsigned int)value2;
            void* value9;
            do
            {
                value9 = cur->m0;
                if (cur->m0 != 0)
                {
                    void* value5 = cur->m0;
                    if (_InterlockedDecrement((long*)&cur->m0->m0) == 0)
                    {
                        FUN_1401e7e60(value5);
                        if (DAT_1438cce00 != 2)
                        {
                            FUN_141b0f450(DAT_1438cc980, &DAT_1438cce00);
                        }
                        FUN_141b0f2e0(DAT_1438cc980, value5, 0);
                    }
                    value9 = value5;
                }
                cur = (Object*)((uint8_t*)cur + 0x8);
                cur2 = cur2 - 1;
            } while ((cur2) != 0);
            value10 = cur;
        }
        FUN_141b111f0(&DAT_1458df4f8);
        DAT_1458df508 = 0;
        value12 = value10;
    }
    FUN_141b10fc0(&DAT_1458df508);
    FUN_141b11250(&DAT_1458df4f8);
}
}   // namespace f4m_142b5e400

// @f4 0x142b5e4c0
namespace f4m_142b5e4c0 {
struct Object;
struct Object2;

struct Object
{
    Object2* m0; // +0x0
};

struct Object2
{
    int m0; // +0x0
};


extern int DAT_1438cce00;
extern int DAT_1458df4d8;
extern unsigned char DAT_1438cc980[];
extern void* DAT_1458df4c8;
void* FUN_1401e7e60(void*);
void* FUN_141b0f2e0(void*, void*, int);
void* FUN_141b0f450(void*, void*);
void* FUN_141b10fc0(void*);
void* FUN_141b111f0(void*);
void FUN_141b11250(void*);

void FUN_142b5e4c0()
{
    Object* value12 = (Object*)DAT_1458df4c8;
    if (DAT_1458df4c8 != 0)
    {
        Object* value10 = (Object*)DAT_1458df4c8;
        if (DAT_1458df4d8 != 0)
        {
            void* value = DAT_1458df4c8;
            int value2 = DAT_1458df4d8;
            Object* cur = (Object*)value;
            unsigned __int64 cur2 = (unsigned int)value2;
            void* value9;
            do
            {
                value9 = cur->m0;
                if (cur->m0 != 0)
                {
                    void* value5 = cur->m0;
                    if (_InterlockedDecrement((long*)&cur->m0->m0) == 0)
                    {
                        FUN_1401e7e60(value5);
                        if (DAT_1438cce00 != 2)
                        {
                            FUN_141b0f450(DAT_1438cc980, &DAT_1438cce00);
                        }
                        FUN_141b0f2e0(DAT_1438cc980, value5, 0);
                    }
                    value9 = value5;
                }
                cur = (Object*)((uint8_t*)cur + 0x8);
                cur2 = cur2 - 1;
            } while ((cur2) != 0);
            value10 = cur;
        }
        FUN_141b111f0(&DAT_1458df4c8);
        DAT_1458df4d8 = 0;
        value12 = value10;
    }
    FUN_141b10fc0(&DAT_1458df4d8);
    FUN_141b11250(&DAT_1458df4c8);
}
}   // namespace f4m_142b5e4c0

// @f4 0x142b5e8c0
namespace f4m_142b5e8c0 {
struct RefObject_142b5e8c0
{
    virtual ~RefObject_142b5e8c0();
    virtual void DeleteThis();
    volatile long refs;
};
extern RefObject_142b5e8c0* DAT_1458df5b8;

void FUN_142b5e8c0()
{
    RefObject_142b5e8c0* object = DAT_1458df5b8;
    if (object && _InterlockedDecrement(&object->refs) == 0)
        object->DeleteThis();
}
}   // namespace f4m_142b5e8c0

// @f4 0x142b5e8e0
namespace f4m_142b5e8e0 {
struct RefObject_142b5e8e0
{
    virtual ~RefObject_142b5e8e0();
    virtual void DeleteThis();
    volatile long refs;
};
extern RefObject_142b5e8e0* DAT_1458df5b0;

void FUN_142b5e8e0()
{
    RefObject_142b5e8e0* object = DAT_1458df5b0;
    if (object && _InterlockedDecrement(&object->refs) == 0)
        object->DeleteThis();
}
}   // namespace f4m_142b5e8e0

// @f4 0x142b5e910
namespace f4m_142b5e910 {
// src: RTTI (BSHandleRefObject); the low 10 bits of the reference count are the strong references
class BSHandleRefObject {
public:
    virtual ~BSHandleRefObject();
    virtual void DeleteThis();

    void DecRefCount()
    {
        if ((_InterlockedDecrement(&refCount) & 0x3FF) == 0)
            DeleteThis();
    }

    volatile long refCount;
};

// one slot of a table of 0x200000 handle entries (16 bytes each)
struct HandleTableEntry {
    BSHandleRefObject* object;
    uint64_t bits;
};

extern HandleTableEntry DAT_1438cd038[0x200000];

// drops the reference of every slot in the handle table, last slot first
void FUN_142b5e910()
{
    int count = 0x200000 - 1;
    HandleTableEntry* entry = DAT_1438cd038 + 0x200000;
    do {
        --entry;
        if (entry->object)
            entry->object->DecRefCount();
    } while (--count >= 0);
}
}   // namespace f4m_142b5e910

// @f4 0x142b5e9f0
namespace f4m_142b5e9f0 {
extern int DAT_1458e09c0;
extern void* DAT_1458e09b0;
void FUN_140029990(void*, int, int);
void FUN_141b10fc0(void*);
void FUN_141b111f0(void*);
void FUN_141b11250(void*);

void FUN_142b5e9f0()
{
    if (DAT_1458e09b0 != 0)
    {
        FUN_140029990(&DAT_1458e09b0, 0, DAT_1458e09c0);
        FUN_141b111f0(&DAT_1458e09b0);
        DAT_1458e09c0 = 0;
    }
    FUN_141b10fc0(&DAT_1458e09c0);
    FUN_141b11250(&DAT_1458e09b0);
}
}   // namespace f4m_142b5e9f0

// @f4 0x142b5ea50
namespace f4m_142b5ea50 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_1436dbdb0;
void FUN_140034fd0(void *object);

void FUN_142b5ea50() { FUN_140034fd0(&DAT_1436dbdb0); }
}   // namespace f4m_142b5ea50

// @f4 0x142b5ea60
namespace f4m_142b5ea60 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_1458df7e0;
void FUN_1402d1cf0(void *object);

void FUN_142b5ea60() { FUN_1402d1cf0(&DAT_1458df7e0); }
}   // namespace f4m_142b5ea60

// @f4 0x142b5ea70
namespace f4m_142b5ea70 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_1458df818;
void FUN_1402d1cf0(void *object);

void FUN_142b5ea70() { FUN_1402d1cf0(&DAT_1458df818); }
}   // namespace f4m_142b5ea70

// @f4 0x142b5ea80
namespace f4m_142b5ea80 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_1458e0428;
void FUN_1402d1cf0(void *object);

void FUN_142b5ea80() { FUN_1402d1cf0(&DAT_1458e0428); }
}   // namespace f4m_142b5ea80

// @f4 0x142b5ea90
namespace f4m_142b5ea90 {
struct Object;
struct Object2;

struct Object
{
    Object2* m0; // +0x0
};

struct Object2
{
    virtual void vf0();
    virtual void vf1();
    int m8; // +0x8
};


extern int DAT_1458e0998;
extern void* DAT_1458e0988;
void FUN_141b10fc0(void*);
void FUN_141b111f0(void*);
void FUN_141b11250(void*);

void FUN_142b5ea90()
{
    Object* value7 = (Object*)DAT_1458e0988;
    if (DAT_1458e0988 != 0)
    {
        Object* value6 = (Object*)DAT_1458e0988;
        if (DAT_1458e0998 != 0)
        {
            void* value = DAT_1458e0988;
            int value2 = DAT_1458e0998;
            Object* cur = (Object*)value;
            unsigned __int64 cur2 = (unsigned int)value2;
            do
            {
                if (cur->m0 != 0)
                {
                    Object2* value5 = cur->m0;
                    long count0 = _InterlockedDecrement((long*)&cur->m0->m8);
                    if (count0 == 0)
                    {
                        value5->vf1();
                    }
                }
                cur = (Object*)((uint8_t*)cur + 0x8);
                cur2 = cur2 - 1;
            } while ((cur2) != 0);
            value6 = cur;
        }
        FUN_141b111f0(&DAT_1458e0988);
        DAT_1458e0998 = 0;
        value7 = value6;
    }
    FUN_141b10fc0(&DAT_1458e0998);
    FUN_141b11250(&DAT_1458e0988);
}
}   // namespace f4m_142b5ea90

// @f4 0x142b5eb10
namespace f4m_142b5eb10 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_1458dfe60;
void FUN_14023a820(void *object);

void FUN_142b5eb10() { FUN_14023a820(&DAT_1458dfe60); }
}   // namespace f4m_142b5eb10

// @f4 0x142b5eb20
namespace f4m_142b5eb20 {
// The array's element cleanup (a no-op in this build).  src: reasoned name
extern "C" void FUN_140029990(void* pArray, uint32_t uiFirst, uint32_t uiCount);
// The size and base destructors (also no-ops).  src: reasoned name
extern "C" void FUN_141b10fc0(void* pSize);
extern "C" void FUN_141b11250(void* pArray);

// The global array: the heap allocator at +0x00, the element count at +0x10.  src: reasoned name
extern "C" uint8_t DAT_1458e0798[];
extern "C" uint32_t DAT_1458e07a8;

// Releases the global array's block and clears its count.  src: reasoned name
void DestroyGlobalArray()
{
    if (((BSTArrayHeapAllocator*)DAT_1458e0798)->data != NULL)
    {
        FUN_140029990(DAT_1458e0798, 0, DAT_1458e07a8);
        ((BSTArrayHeapAllocator*)DAT_1458e0798)->Deallocate();
        DAT_1458e07a8 = 0;
    }
    FUN_141b10fc0(&DAT_1458e07a8);
    FUN_141b11250(DAT_1458e0798);
}
}   // namespace f4m_142b5eb20

// @f4 0x142b5eb80
namespace f4m_142b5eb80 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_1458df8f8;
void FUN_1402d1cf0(void *object);

void FUN_142b5eb80() { FUN_1402d1cf0(&DAT_1458df8f8); }
}   // namespace f4m_142b5eb80

// @f4 0x142b5eb90
namespace f4m_142b5eb90 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_1458e0118;
void FUN_1402d1cf0(void *object);

void FUN_142b5eb90() { FUN_1402d1cf0(&DAT_1458e0118); }
}   // namespace f4m_142b5eb90

// @f4 0x142b5eba0
namespace f4m_142b5eba0 {
void FUN_140241cc0(BSTArrayHeapAllocator* array, uint32_t first, uint32_t count); // destroys elements
void FUN_141b10fc0(BSTArrayBase* base);                                          // BSTArrayBase destructor
void FUN_141b11250(BSTArrayHeapAllocator* allocator);                            // BSTArrayHeapAllocator destructor

extern BSTArrayHeapAllocator DAT_1458e07b0; // the global array's block
extern BSTArrayBase          DAT_1458e07c0; // its size

// Destroys the global array at exit.
void FUN_142b5eba0()
{
    if (DAT_1458e07b0.data)
    {
        FUN_140241cc0(&DAT_1458e07b0, 0, DAT_1458e07c0.size);
        DAT_1458e07b0.Deallocate();
        DAT_1458e07c0.size = 0;
    }
    FUN_141b10fc0(&DAT_1458e07c0);
    FUN_141b11250(&DAT_1458e07b0);
}
}   // namespace f4m_142b5eba0

// @f4 0x142b5ec00
namespace f4m_142b5ec00 {
extern int DAT_1458e07d8;
extern void* DAT_1458e07c8;
void FUN_140029990(void*, int, int);
void FUN_141b10fc0(void*);
void FUN_141b111f0(void*);
void FUN_141b11250(void*);

void FUN_142b5ec00()
{
    if (DAT_1458e07c8 != 0)
    {
        FUN_140029990(&DAT_1458e07c8, 0, DAT_1458e07d8);
        FUN_141b111f0(&DAT_1458e07c8);
        DAT_1458e07d8 = 0;
    }
    FUN_141b10fc0(&DAT_1458e07d8);
    FUN_141b11250(&DAT_1458e07c8);
}
}   // namespace f4m_142b5ec00

// @f4 0x142b5ec60
namespace f4m_142b5ec60 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_1458dfd70;
void FUN_1402d1cf0(void *object);

void FUN_142b5ec60() { FUN_1402d1cf0(&DAT_1458dfd70); }
}   // namespace f4m_142b5ec60

// @f4 0x142b5ec70
namespace f4m_142b5ec70 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_1458dfd00;
void FUN_1402d1cf0(void *object);

void FUN_142b5ec70() { FUN_1402d1cf0(&DAT_1458dfd00); }
}   // namespace f4m_142b5ec70

// @f4 0x142b5ec80
namespace f4m_142b5ec80 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_1458e03b8;
void FUN_1402d1cf0(void *object);

void FUN_142b5ec80() { FUN_1402d1cf0(&DAT_1458e03b8); }
}   // namespace f4m_142b5ec80

// @f4 0x142b5ec90
namespace f4m_142b5ec90 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_1458df8c0;
void FUN_1402d1cf0(void *object);

void FUN_142b5ec90() { FUN_1402d1cf0(&DAT_1458df8c0); }
}   // namespace f4m_142b5ec90

// @f4 0x142b5eca0
namespace f4m_142b5eca0 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_1458df9a8;
void FUN_1402d1cf0(void *object);

void FUN_142b5eca0() { FUN_1402d1cf0(&DAT_1458df9a8); }
}   // namespace f4m_142b5eca0

// @f4 0x142b5ecb0
namespace f4m_142b5ecb0 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_1458df9e0;
void FUN_1402d1cf0(void *object);

void FUN_142b5ecb0() { FUN_1402d1cf0(&DAT_1458df9e0); }
}   // namespace f4m_142b5ecb0

// @f4 0x142b5ecc0
namespace f4m_142b5ecc0 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_1458df970;
void FUN_1402d1cf0(void *object);

void FUN_142b5ecc0() { FUN_1402d1cf0(&DAT_1458df970); }
}   // namespace f4m_142b5ecc0

// @f4 0x142b5ecd0
namespace f4m_142b5ecd0 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_1458df930;
void FUN_1402d1cf0(void *object);

void FUN_142b5ecd0() { FUN_1402d1cf0(&DAT_1458df930); }
}   // namespace f4m_142b5ecd0

// @f4 0x142b5ece0
namespace f4m_142b5ece0 {
// src: reasoned name. A global BSTArray of objects whose elements need destroying.
struct GlobalArray_142b5ece0 {
    BSTArrayHeapAllocator allocator;  // 00
    BSTArrayBase base;                // 10
};
extern GlobalArray_142b5ece0 DAT_1458e0778;
void FUN_140029990(BSTArrayHeapAllocator* allocator, uint32_t first, uint32_t count);  // destroys the elements
void FUN_141b10fc0(BSTArrayBase* base);
void FUN_141b11250(BSTArrayHeapAllocator* allocator);

// Destroys the global array at 0x1458e0778 at exit: its elements, its block, then the base and the allocator.
void FUN_142b5ece0()
{
    if (DAT_1458e0778.allocator.data) {
        FUN_140029990(&DAT_1458e0778.allocator, 0, DAT_1458e0778.base.size);
        DAT_1458e0778.allocator.Deallocate();
        DAT_1458e0778.base.size = 0;
    }
    FUN_141b10fc0(&DAT_1458e0778.base);
    FUN_141b11250(&DAT_1458e0778.allocator);
}
}   // namespace f4m_142b5ece0

// @f4 0x142b5edd0
namespace f4m_142b5edd0 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_1436dbd80;
void FUN_140034fd0(void *object);

void FUN_142b5edd0() { FUN_140034fd0(&DAT_1436dbd80); }
}   // namespace f4m_142b5edd0

// @f4 0x142b5ee00
namespace f4m_142b5ee00 {
extern void* DAT_1436dc2b8;
extern void* DAT_142c66298[];
extern void* DAT_142c4df38[];
void FUN_140d3e590(void* apThis);

void FUN_142b5ee00()
{
	DAT_1436dc2b8 = DAT_142c66298;
	FUN_140d3e590(&DAT_1436dc2b8);
	DAT_1436dc2b8 = DAT_142c4df38;
}
}   // namespace f4m_142b5ee00

// @f4 0x142b5ee40
namespace f4m_142b5ee40 {
// src: reasoned name. A global BSTArray of objects whose elements need destroying.
struct GlobalArray_142b5ee40 {
    BSTArrayHeapAllocator allocator;  // 00
    BSTArrayBase base;                // 10
};
extern GlobalArray_142b5ee40 DAT_1458df758;
void FUN_140029990(BSTArrayHeapAllocator* allocator, uint32_t first, uint32_t count);  // destroys the elements
void FUN_141b10fc0(BSTArrayBase* base);
void FUN_141b11250(BSTArrayHeapAllocator* allocator);

// Destroys the global array at 0x1458df758 at exit: its elements, its block, then the base and the allocator.
void FUN_142b5ee40()
{
    if (DAT_1458df758.allocator.data) {
        FUN_140029990(&DAT_1458df758.allocator, 0, DAT_1458df758.base.size);
        DAT_1458df758.allocator.Deallocate();
        DAT_1458df758.base.size = 0;
    }
    FUN_141b10fc0(&DAT_1458df758.base);
    FUN_141b11250(&DAT_1458df758.allocator);
}
}   // namespace f4m_142b5ee40

// @f4 0x142b5eea0
namespace f4m_142b5eea0 {
// Teardown of the global array at DAT_1458df740: releases its heap block and
// runs the two component destructors.  The array's element count lives at
// DAT_1458df750, immediately after the allocator sub-object.

extern BSTArrayHeapAllocator DAT_1458df740;
extern uint32_t DAT_1458df750;

void FUN_140029990(BSTArrayHeapAllocator* allocator, uint32_t flags, uint32_t count);
void FUN_141b10fc0(uint32_t* size);
void FUN_141b11250(BSTArrayHeapAllocator* allocator);

void FUN_142b5eea0()
{
    if (DAT_1458df740.data) {
        FUN_140029990(&DAT_1458df740, 0, DAT_1458df750);
        DAT_1458df740.Deallocate();
        DAT_1458df750 = 0;
    }
    FUN_141b10fc0(&DAT_1458df750);
    FUN_141b11250(&DAT_1458df740);
}
}   // namespace f4m_142b5eea0

// @f4 0x142b5ef90
namespace f4m_142b5ef90 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_1458df6c8;
void FUN_1402d1cf0(void *object);

void FUN_142b5ef90() { FUN_1402d1cf0(&DAT_1458df6c8); }
}   // namespace f4m_142b5ef90

// @f4 0x142b5efa0
namespace f4m_142b5efa0 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_1458df690;
void FUN_1402d1cf0(void *object);

void FUN_142b5efa0() { FUN_1402d1cf0(&DAT_1458df690); }
}   // namespace f4m_142b5efa0

// @f4 0x142b5efb0
namespace f4m_142b5efb0 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_1458df700;
void FUN_1402d1cf0(void *object);

void FUN_142b5efb0() { FUN_1402d1cf0(&DAT_1458df700); }
}   // namespace f4m_142b5efb0

// @f4 0x142b5efc0
namespace f4m_142b5efc0 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_1458e0738;
void FUN_1402d1cf0(void *object);

void FUN_142b5efc0() { FUN_1402d1cf0(&DAT_1458e0738); }
}   // namespace f4m_142b5efc0

// @f4 0x142b5efd0
namespace f4m_142b5efd0 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_1458df7a8;
void FUN_1402d1cf0(void *object);

void FUN_142b5efd0() { FUN_1402d1cf0(&DAT_1458df7a8); }
}   // namespace f4m_142b5efd0

// @f4 0x142b5efe0
namespace f4m_142b5efe0 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_1458df658;
void FUN_1402d1cf0(void *object);

void FUN_142b5efe0() { FUN_1402d1cf0(&DAT_1458df658); }
}   // namespace f4m_142b5efe0

// @f4 0x142b5eff0
namespace f4m_142b5eff0 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_1458e07e0;
void FUN_1402d1cf0(void *object);

void FUN_142b5eff0() { FUN_1402d1cf0(&DAT_1458e07e0); }
}   // namespace f4m_142b5eff0

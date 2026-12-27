// src/f4staging/f4blk_140850000_8_f4.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#define NIPOINTER_WITHOUT_POINTER_COPY_ASSIGNMENTS
#include "f4_common.h"
#include <intrin.h>
#include "NiPointer.h"

// @f4 0x140858a00
namespace f4m_140858a00 {
inline long AtomicDecrement(volatile long* v)
{
    long count = _InterlockedDecrement(v);
    return count;
}

class NiRefObject
{
public:
    virtual ~NiRefObject();
    void DecRefCount()
    {
        if (AtomicDecrement(&m_uiRefCount) == 0)
            DeleteThis();
    }
    virtual void DeleteThis();

    volatile long m_uiRefCount;     // 0x08
};


class CombatBehaviorAnimate
{
public:
    ~CombatBehaviorAnimate() {}

    NiPointer<NiRefObject> spFirst;     // 0x00
    NiPointer<NiRefObject> spSecond;    // 0x08
    char pad10[0x28 - 0x10];
};

class CombatBehaviorStack
{
public:
    template <class T>
    void Deallocate()
    {
        const uint32_t size = sizeof(T);
        ((T*)(pBuffer + (uiSize - size)))->~T();
        uiSize -= size;
    }

    unsigned char* pBuffer;     // 0x00
    uint32_t uiBufferSize;      // 0x08
    uint32_t uiSize;            // 0x0c
};

// src: PC_PDB_2019 0x140858a00
template void CombatBehaviorStack::Deallocate<CombatBehaviorAnimate>();
}   // namespace f4m_140858a00

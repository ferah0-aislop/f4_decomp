// src: PC_PDB_2019 0x140e78610 (function name)
// src: PDB 1.10.155 (class, base, member, method, parameter and enumeration names, layouts)
#define NIPOINTER_WITHOUT_POINTER_COPY_DESTRUCTOR_ASSIGN_COPY
#include "f4_common.h"
#include "MemoryManager.h"
#include "NiRefObject.h"
#include "NiPointer.h"

// Private stand-ins until include/ has the types.

// src: PDB 1.10.155 (the game's global new over the memory manager, and its parameter)
inline void* operator new(unsigned __int64 aSize)
{
    return MemoryManager::Instance().Allocate(aSize, 0, false);
}


// src: PDB 1.10.155 (the base chain, shortened to NiRefObject, which holds the reference count)
class NiNode : public NiRefObject
{
};

namespace BGSBodyPartDefs
{
enum LIMB_ENUM
{
    LIMB_NONE = -1
};
}

// src: PDB 1.10.155 (members; the size, 0x28)
struct DeferredHideLimb
{
    float fDismemberTimer;
    BGSBodyPartDefs::LIMB_ENUM eLimbIndex;
    NiPointer<NiNode> spDismemberedLimbRoot;
    NiPointer<NiNode> spReplacementLimb;
    DeferredHideLimb* pNext;
    bool bExplosion;
};

class MiddleLowProcessData;

// src: PDB 1.10.155 (members; the size, 0x4c0)
class MiddleHighProcessData
{
public:
    uint8_t unknown000[0x230];
    DeferredHideLimb* pHeadDeferredHideLimb;
    uint8_t unknown238[0x288];
};

// src: PDB 1.10.155 (members, DeferHideDismemberedLimb and its parameters; the size, 0xe8)
class AIProcess
{
public:
    void DeferHideDismemberedLimb(BGSBodyPartDefs::LIMB_ENUM aeLimbIndex, NiNode* apDismemberedLimbRoot,
                                  NiNode* apReplacementLimb, bool abExplosion);

private:
    MiddleLowProcessData* pMiddleLow;
    MiddleHighProcessData* pMiddleHigh;
    uint8_t unknown010[0xd8];
};

// Queues the dismembered limb's root (and its replacement) to be hidden later, at the head of the process data's list.
void AIProcess::DeferHideDismemberedLimb(BGSBodyPartDefs::LIMB_ENUM aeLimbIndex, NiNode* apDismemberedLimbRoot,
                                         NiNode* apReplacementLimb, bool abExplosion)
{
    if (pMiddleHigh)
    {
        DeferredHideLimb* pDeferredHideLimb = new DeferredHideLimb;
        pDeferredHideLimb->fDismemberTimer = 0.0f;
        pDeferredHideLimb->eLimbIndex = aeLimbIndex;
        pDeferredHideLimb->bExplosion = abExplosion;
        pDeferredHideLimb->spDismemberedLimbRoot = apDismemberedLimbRoot;
        pDeferredHideLimb->spReplacementLimb = apReplacementLimb;
        pDeferredHideLimb->pNext = pMiddleHigh->pHeadDeferredHideLimb;
        pMiddleHigh->pHeadDeferredHideLimb = pDeferredHideLimb;
    }
}

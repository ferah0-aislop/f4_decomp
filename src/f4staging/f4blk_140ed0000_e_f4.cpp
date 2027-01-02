// src/f4staging/f4blk_140ed0000_e_f4.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#define NIPOINTER_WITHOUT_POINTER_COPY_ASSIGNMENTS
#include "f4_common.h"
#include "TESForm.h"
#include <intrin.h>
#include "NiPointer.h"
#include "BSHandleRefObject.h"
#include "BSPointerHandle.h"
#include "BSContainer_ForEachResult.h"

// @f4 0x140ede140
namespace f4m_140ede140 {
namespace BSContainer
{
    using ::BSContainer::ForEachResult;
    using ::BSContainer::kStop;
    using ::BSContainer::kContinue;
}

inline long AtomicDecrement(volatile long* v)
{
    long count = _InterlockedDecrement(v);
    return count;
}


// TESObjectREFR : TESForm, BSHandleRefObject (+0x20), ...
class Projectile : public TESForm, public BSHandleRefObject
{
public:
    char pad30[0x224 - 0x30];
    float fAge;                     // 0x224
};




class HandleManager;

template <class T, class M> class BSPointerHandleManagerInterface
{
public:
    static bool GetSmartPointer(const BSPointerHandle<T, BSUntypedPointerHandle<21, 5> >& arHandle, NiPointer<T>& arSmartPointer);
};

class FindReplacementSlotFunctor
{
public:
    BSContainer::ForEachResult operator()(const BSPointerHandle<Projectile, BSUntypedPointerHandle<21, 5> >& arhRune, unsigned int auiArrayIndex);

    unsigned int uiReplacementIndex;    // 0
    float fMaxAge;                      // 4
};

// src: PC_PDB_2019 0x140ede140
BSContainer::ForEachResult FindReplacementSlotFunctor::operator()(const BSPointerHandle<Projectile, BSUntypedPointerHandle<21, 5> >& arhRune, unsigned int auiArrayIndex)
{
    BSContainer::ForEachResult eResult = BSContainer::kContinue;
    NiPointer<Projectile> sprune;
    BSPointerHandleManagerInterface<Projectile, HandleManager>::GetSmartPointer(arhRune, sprune);
    if (!sprune)
    {
        uiReplacementIndex = auiArrayIndex;
        eResult = BSContainer::kStop;
    }
    else if (!(fMaxAge >= sprune->fAge))
    {
        uiReplacementIndex = auiArrayIndex;
        fMaxAge = sprune->fAge;
    }
    return eResult;
}
}   // namespace f4m_140ede140

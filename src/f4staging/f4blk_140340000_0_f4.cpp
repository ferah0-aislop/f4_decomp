// src/f4staging/f4blk_140340000_0_f4.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include "NiRefObject.h"
#include "BSSpinLock.h"
#include "NiPointer.h"
#include "NiObject.h"
#include "NiAVObject.h"
#include "NiNode.h"

// @f4 0x1403401f0
namespace f4m_1403401f0 {





struct bhkIAddToWorld;

class bhkWorld {
public:
    bool AddObjects(NiAVObject* apObject, bool abRecurse, bool abForce, unsigned int auiGroup, bool abActivate,
                    const bhkIAddToWorld* apAddToWorld);
};

// Visits the geometry under a scene graph object with a functor.
struct GeometryFunctor {};
void FUN_1403415f0(NiAVObject* apObject, const GeometryFunctor& arFunctor);

struct DoorCloneVisitor {
    int FUN_1403401f0(NiPointer<NiAVObject> aspRoot) const;

    bhkWorld* pWorld;
    NiNode* pParent;
    NiUpdateData* pUpdateData;
};

// src: PC_PDB_2019 0x1403401f0 (a lambda in TESObjectDOOR.cpp)
int DoorCloneVisitor::FUN_1403401f0(NiPointer<NiAVObject> aspRoot) const {
    NiAVObject* pRoot = aspRoot;
    if (pRoot) {
        NiAVObject* pClone = static_cast<NiAVObject*>(pRoot->Clone());
        NiPointer<NiAVObject> spClone(pClone);
        pParent->AttachChild(pClone, true);
        spClone->Update(*pUpdateData);
        FUN_1403415f0(spClone, GeometryFunctor());
        pWorld->AddObjects(spClone, true, true, 0, true, 0);
    }
    return 1;
}
}   // namespace f4m_1403401f0

// @f4 0x140340ed0
namespace f4m_140340ed0 {
struct LockGuard {
    explicit LockGuard(BSSpinLock* l) : target(l) {
        target->Lock();
    }
    ~LockGuard() {
        if (target) target->Unlock();
    }
    BSSpinLock* target;
};

struct Self140340ed0 {
    uint8_t unk0[0x70];
    void** arr;
    uint64_t unk78;
    uint32_t count;
    uint8_t unk84[0xc0 - 0x84];
    BSSpinLock lock;
};

struct Arg140340ed0 {
    void** p0;
    void* p8;
    void** p10;
};

extern void* DAT_1459d6fd0;
extern bool FUN_14033fc50(void* item);
extern bool FUN_14033e320(void* item, void* a);
extern void FUN_14033fce0(void* a, void* b, void* c, void* item);

int FUN_140340ed0(Self140340ed0* self, Arg140340ed0* arg2) {
    LockGuard guard(&self->lock);
    for (int64_t i = static_cast<int32_t>(self->count) - 1; i >= 0; --i) {
        void* item = self->arr[i];
        if (item && item != DAT_1459d6fd0 && FUN_14033fc50(item) && FUN_14033e320(item, *arg2->p0)) {
            FUN_14033fce0(arg2->p8, *arg2->p0, *arg2->p10, item);
        }
    }
    return 1;
}
}   // namespace f4m_140340ed0

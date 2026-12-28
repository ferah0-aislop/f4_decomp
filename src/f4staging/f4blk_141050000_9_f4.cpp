// src/f4staging/f4blk_141050000_9_f4.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#define NIPOINTER_WITHOUT_POINTER_COPY_ASSIGNMENTS
#include "f4_common.h"
#include "BSHandleRefObject.h"
#include "NiRefObject.h"
#include "TESObjectREFR.h"
#include "TESForm.h"
#include <intrin.h>
#include "NiPointer.h"
#include "MagicItem.h"

// @f4 0x141059650
namespace f4m_141059650 {
class Actor : public TESObjectREFR {};
class HandleManager;

template <int INDEX_BITS, int AGE_BITS>
class BSUntypedPointerHandle {
public:
    BSUntypedPointerHandle() : iBits(0) {}
    BSUntypedPointerHandle(const BSUntypedPointerHandle& arHandle) : iBits(arHandle.iBits) {}

    operator bool() const { return iBits != 0; }

    uint32_t iBits;
};

template <class T, class Handle = BSUntypedPointerHandle<21, 5> >
class BSPointerHandle : public Handle {};

// Smart pointer that holds a reference on its object.


template <class T, class Manager>
class BSPointerHandleManagerInterface {
public:
    __declspec(noalias) static bool GetSmartPointer(const BSPointerHandle<T>& ahHandle, NiPointer<T>& arsmartPointer);
};

// The handle that refers to no object.
extern BSPointerHandle<Actor> DAT_1438cce04;
// The current AI time.
extern float DAT_145ac7a08;
// The extra range the paralyze check allows.
extern const float DAT_143722268;

// A combat actor: the cached pointer while it is set, otherwise the handle.
class CombatTargetRef {
public:
    CombatTargetRef(Actor* apActor, BSPointerHandle<Actor> ahActor) : pActor(apActor), hActor(apActor ? DAT_1438cce04 : ahActor) {}

    Actor* pActor;
    BSPointerHandle<Actor> hActor;
};

// Resolves a combat actor, holding a reference when it came from the handle.
class CombatTargetPtr {
public:
    CombatTargetPtr(CombatTargetRef arRef) {
        if (arRef.hActor) {
            BSPointerHandleManagerInterface<Actor, HandleManager>::GetSmartPointer(arRef.hActor, spActor);
            pActor = spActor;
        } else {
            pActor = arRef.pActor;
        }
    }

    NiPointer<Actor> spActor;
    Actor* pActor;
};

// A timer on the AI clock.
class AITimer {
public:
    bool IsExpired() const { return DAT_145ac7a08 - fStartTime >= fDuration; }

    float fStartTime;
    float fDuration;
};

template <class T>
class CombatBlackboardKey;

class CombatBlackboard {
public:
    template <class T>
    T GetValue(const CombatBlackboardKey<T>& arKey) const;
};

extern const CombatBlackboardKey<AITimer> DAT_145ad7b40;

class CombatInventory {
public:
    uint8_t pad000[0x1C4];
    float fMaximumRange;
    uint8_t pad1C8[0x4];
    float fOptimalRange;
};

class CombatController {
public:
    bool IsFleeing() const;
    CombatTargetRef GetAttacker() const { return CombatTargetRef(pCachedAttacker, hAttacker); }
    CombatTargetRef GetTarget() const { return CombatTargetRef(pCachedTarget, hTarget); }

    uint8_t pad00[0x50];
    CombatInventory* pInventory;
    CombatBlackboard* pBlackboard;
    uint8_t pad60[0x8];
    BSPointerHandle<Actor> hAttacker;
    BSPointerHandle<Actor> hTarget;
    uint8_t pad70[0x108];
    Actor* pCachedAttacker;
    Actor* pCachedTarget;
};


class CombatInventoryItemMagic {
public:
    virtual void Slot000();
    virtual void Slot001();
    virtual void Slot002();
    virtual void Slot003();
    virtual void Slot004();
    virtual void Slot005();
    virtual void Slot006();
    virtual void Slot007();
    virtual void Slot008();
    virtual void Slot009();
    virtual void Slot010();
    virtual void Slot011();
    virtual void Slot012();
    virtual void Slot013();
    virtual void Slot014();
    virtual void Slot015();
    virtual void Slot016();
    virtual void Slot017();
    virtual void Slot018();
    virtual void Slot019();
    virtual void Slot020();
    virtual void Slot021();
    virtual MagicItem* GetMagicItem() const;
};

float FUN_1410b82a0(Actor* apActor, Actor* apTarget);

class CombatMagicCaster {
protected:
    static bool CheckCost(const CombatController* apController, const CombatInventoryItemMagic* apItem);
    static bool CheckAlreadyCast(Actor* apTarget, const MagicItem* apMagicItem);
    static bool CheckTargetValid(const CombatController* apController, Actor* apTarget, const CombatInventoryItemMagic* apItem);
};

class CombatMagicCasterParalyze : public CombatMagicCaster {
public:
    static bool CheckShouldEquip(const CombatController* apController, const CombatInventoryItemMagic* apItem);
};

// src: PC_PDB_2019 0x141059650
// Equips paralyze when the timer has run out and the target is valid and out of the optimal range.
bool CombatMagicCasterParalyze::CheckShouldEquip(const CombatController* apController, const CombatInventoryItemMagic* apItem) {
    bool bShouldEquip = false;
    if (!apController->IsFleeing() && apController->pBlackboard->GetValue(DAT_145ad7b40).IsExpired()) {
        CombatTargetPtr spTarget(apItem->GetMagicItem()->GetDelivery() == 0 ? apController->GetAttacker() : apController->GetTarget());
        if (CheckCost(apController, apItem) && !CheckAlreadyCast(spTarget.pActor, apItem->GetMagicItem()) &&
            CheckTargetValid(apController, spTarget.pActor, apItem)) {
            CombatTargetPtr spAttacker(apController->GetAttacker());
            float fDistance = FUN_1410b82a0(spTarget.pActor, spAttacker.pActor);
            float fRange = fDistance > apController->pInventory->fOptimalRange ? fDistance : apController->pInventory->fOptimalRange;
            if (DAT_143722268 + fRange > apController->pInventory->fMaximumRange) {
                bShouldEquip = true;
            }
        }
    }
    return bShouldEquip;
}
}   // namespace f4m_141059650

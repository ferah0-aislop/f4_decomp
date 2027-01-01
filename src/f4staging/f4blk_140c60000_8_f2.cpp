// src/f4staging/f4blk_140c60000_8_f2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include <float.h>
#include <math.h>
#include <intrin.h>

// @f4 0x140c684e0
namespace f4m_140c684e0 {
class BGSAttackData;
class TESObjectREFR
{
public:
    float GetDistanceFromReference(const TESObjectREFR* apRef, bool abDisabled, bool abSameSpace) const;
    float GetScale() const;
};

class Actor : public TESObjectREFR
{
public:
    float GetReach() const;
};

class CombatUtilities
{
public:
    static float CalculateMeleeDistanceSquared(const Actor* apAttacker, const Actor* apTarget);
    static float GetAttackerTargetExtents(const Actor* apAttacker, const Actor* apTarget);
    static bool IsTargetWithinStrikeAngle(Actor* apAttacker, TESObjectREFR* apTarget, BGSAttackData* apAttackData, float afAngleMult, float* afDelta, bool abStriking);
};

extern float DAT_1437286b8;   // the setting fCombatDistance

class MagicItem;
class MagicTarget;

namespace MagicSystem {
enum CannotCastReason : int;
}

class MagicCaster
{
public:
    virtual ~MagicCaster();
    virtual void Update(float afDelta);
    virtual void CastSpellImmediate(MagicItem*, bool, TESObjectREFR*, float, bool, float, Actor*);
    virtual MagicTarget* FindTouchTarget();
    virtual void RequestCastImpl();
    virtual bool StartChargeImpl();
    virtual void StartReadyImpl();
    virtual void StartCastImpl();
    virtual void FinishCastImpl();
    virtual void InterruptCastImpl(bool);
    virtual void SpellCast(bool, unsigned int, MagicItem*);
    virtual bool CheckCast(MagicItem*, bool, float*, MagicSystem::CannotCastReason*, bool);
    virtual TESObjectREFR* GetCasterStatsObject() const;
    virtual Actor* GetCasterAsActor() const;
    virtual TESObjectREFR* GetCasterObjectReference(Actor**) const;   // slot 14

private:
    void CheckPotentialTouchTarget(Actor* apTarget, Actor** apClosestActor, float* afClosestDelta);
};

// Keeps the target if it is in reach, in front of the caster, and closer to straight ahead than the one so far.
// src: PC_PDB_2019 0x140c684e0
void MagicCaster::CheckPotentialTouchTarget(Actor* apTarget, Actor** apClosestActor, float* afClosestDelta)
{
    Actor* pactor = NULL;
    TESObjectREFR* pcaster = GetCasterObjectReference(&pactor);

    float freach;
    if (pactor) {
        freach = pactor->GetReach() * pactor->GetScale();
    } else {
        freach = DAT_1437286b8;
    }

    float frange;
    if (pactor) {
        Actor* pattacker = pactor;
        const float distanceSquared = CombatUtilities::CalculateMeleeDistanceSquared(pattacker, apTarget);
        frange = sqrtf(distanceSquared - CombatUtilities::GetAttackerTargetExtents(pattacker, apTarget));
        if (frange <= 0.0f) {
            frange = 0.0f;
        }
    } else {
        frange = pcaster->GetDistanceFromReference(apTarget, false, false);
    }
    if (frange > freach) {
        return;
    }

    float fdelta = FLT_MAX;
    if (pactor && !CombatUtilities::IsTargetWithinStrikeAngle(pactor, apTarget, NULL, 1.0f, &fdelta, false)) {
        return;
    }
    if (fdelta <= *afClosestDelta) {
        *afClosestDelta = fdelta;
        *apClosestActor = apTarget;
    }
}
}   // namespace f4m_140c684e0

// @f4 0x140c68620
namespace f4m_140c68620 {
class Actor;
class NiPoint3;
class TESObjectREFR;

template <class T>
class BSScrapArray;

template <class T>
class NiPointer;

class ProcessLists
{
public:
    class GetActorsFilter
    {
    public:
        virtual bool IsValid(Actor* apActor);
    };

    void GetActorsWithinRangeOfPointFilter(const NiPoint3& arCenter, float afRadius, BSScrapArray<NiPointer<TESObjectREFR> >& aRetArray, GetActorsFilter& arFilter) const;
};

extern ProcessLists* DAT_1458cee98;   // the ProcessLists singleton
extern float DAT_14372d328;           // the setting fMagicUnitsPerFoot

class ActorTargetCheck : public ProcessLists::GetActorsFilter
{
public:
    ActorTargetCheck(const NiPoint3& arExplosionLocation, Actor* apCaster, bool abIgnoreLOS)
        : rExplosionLocation(arExplosionLocation), pCaster(apCaster), bIgnoreLOS(abIgnoreLOS)
    {
    }

    virtual bool IsValid(Actor* apActor);

    const NiPoint3& rExplosionLocation;   // 0x8
    Actor* pCaster;                       // 0x10
    bool bIgnoreLOS;                      // 0x18
};

class MagicItem;
class MagicTarget;

namespace MagicSystem {
enum CannotCastReason : int;
}

class MagicCaster
{
public:
    virtual ~MagicCaster();
    virtual void Update(float afDelta);
    virtual void CastSpellImmediate(MagicItem*, bool, TESObjectREFR*, float, bool, float, Actor*);
    virtual MagicTarget* FindTouchTarget();
    virtual void RequestCastImpl();
    virtual bool StartChargeImpl();
    virtual void StartReadyImpl();
    virtual void StartCastImpl();
    virtual void FinishCastImpl();
    virtual void InterruptCastImpl(bool);
    virtual void SpellCast(bool, unsigned int, MagicItem*);
    virtual bool CheckCast(MagicItem*, bool, float*, MagicSystem::CannotCastReason*, bool);
    virtual TESObjectREFR* GetCasterStatsObject() const;
    virtual Actor* GetCasterAsActor() const;   // slot 13

private:
    void FindExplosionTargets(BSScrapArray<NiPointer<TESObjectREFR> >& arActorList, const NiPoint3& arExplosionLocation, float afRadius, bool abConvertToWorldUnits, bool abIgnoreLOS);
};

// src: PC_PDB_2019 0x140c68620
void MagicCaster::FindExplosionTargets(BSScrapArray<NiPointer<TESObjectREFR> >& arActorList, const NiPoint3& arExplosionLocation, float afRadius, bool abConvertToWorldUnits, bool abIgnoreLOS)
{
    if (afRadius != 0.0f) {
        if (abConvertToWorldUnits) {
            afRadius *= DAT_14372d328;
        }
        ActorTargetCheck filter(arExplosionLocation, GetCasterAsActor(), abIgnoreLOS);
        DAT_1458cee98->GetActorsWithinRangeOfPointFilter(arExplosionLocation, afRadius, arActorList, filter);
    }
}
}   // namespace f4m_140c68620

// @f4 0x140c68b00
namespace f4m_140c68b00 {
struct SharedObject {
    virtual void Destroy();
    virtual void DeleteThis();
    uint32_t refCount;
};

struct PlacedRef {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void SetTarget(void* target);
    uint8_t unknown_08[0x38];
    SharedObject* sharedData;
    uint8_t unknown_48[0x38];
    float scale;
    uint32_t flags;
};

struct CasterSource {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual SharedObject* GetSharedData();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual bool GetFlag();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Apply(PlacedRef* placed, float amount, bool flag);
    uint8_t unknown_08[0x34];
    float scale;
};

struct CasterState {
    uint8_t unknown_00[0x260];
    uint64_t stateFlags;
    bool IsBit28() const { return (stateFlags >> 28) & 1; }
};

extern void* DAT_1459d6fd0;
void FUN_140c4f380(PlacedRef* placed, bool flag);

struct MagicCaster {
    struct PostCreationCallback {
        virtual void Slot0();
        virtual void Run(PlacedRef* placed);

        CasterSource* caster;
        uint8_t unknown_10[0x10];
        void* target;
        CasterState* state;
        float amount;
        void* data;
        bool option;
        bool flag;
        bool setTarget;
    };
};

void MagicCaster::PostCreationCallback::Run(PlacedRef* placed)
{
    if (!placed) {
        return;
    }
    if (!state) {
        if (caster->GetFlag()) {
            placed->flags |= 0x1000;
        } else {
            placed->flags &= ~0x1000u;
        }
        float scale = caster->scale;
        if (scale != 0.0f) {
            placed->scale = scale;
        }
        SharedObject* newData = caster->GetSharedData();
        SharedObject* oldData = placed->sharedData;
        if (oldData != newData) {
            if (newData) {
                _InterlockedIncrement(reinterpret_cast<long*>(&newData->refCount));
            }
            placed->sharedData = newData;
            if (oldData) {
                if (_InterlockedDecrement(reinterpret_cast<long*>(&oldData->refCount)) == 0) {
                    oldData->DeleteThis();
                }
            }
        }
    } else if (state->IsBit28()) {
        placed->flags |= 0x1000;
    } else {
        placed->flags &= ~0x1000u;
    }
    if (option) {
        FUN_140c4f380(placed, true);
    }
    caster->Apply(placed, amount, flag);
    if (setTarget && target && target == DAT_1459d6fd0) {
        placed->SetTarget(data);
    }
}
}   // namespace f4m_140c68b00

// @f4 0x140c68da0
namespace f4m_140c68da0 {
class MagicItem;
class ActorValueInfo;

class EffectSetting {
public:
    uint64_t unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38;
    uint64_t unk40, unk48, unk50, unk58, unk60, unk68;
    uint32_t flags, unk74;
    uint64_t unk78, unk80, unk88, unk90, unk98, unkA0, unkA8, unkB0;
    uint64_t unkB8, unkC0, unkC8, unkD0;
    ActorValueInfo* actorValue;
};

class ActorValue {
public:
    uint64_t unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38;
    uint64_t unk40, unk48, unk50, unk58, unk60, unk68, unk70, unk78;
    uint64_t unk80, unk88, unk90, unk98, unkA0, unkA8, unkB0, unkB8;
    uint64_t unkC0, unkC8, unkD0;
    ActorValueInfo* unkD8;
};

template<class T> class BSTSingletonImplicit {
public:
    static T& QInstance();
};

class ActiveEffect {
public:
    EffectSetting* QEffectSetting() const;
    float GetMagnitude() const;
    uint64_t unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40;
    MagicItem* spell;
    uint64_t unk50, unk58, unk60, unk68, unk70;
    uint32_t unk78;
    float duration;
};

class lambda_6aec5a6bf2d22970d151ad3a3efaefd2 {
    MagicItem*& spell;
    float& total;
public:
    int operator()(ActiveEffect* const& arspEffect) const;
};

// src: PC_PDB_2019 0x140c68da0
int lambda_6aec5a6bf2d22970d151ad3a3efaefd2::operator()(ActiveEffect* const& arspEffect) const
{
    if (arspEffect && arspEffect->spell == spell) {
        ActorValueInfo* actorValue = arspEffect->QEffectSetting()->actorValue;
        if (BSTSingletonImplicit<ActorValue>::QInstance().unkD8 != actorValue ||
            !(static_cast<uint8_t>(arspEffect->QEffectSetting()->flags >> 2) & 1) ||
            (static_cast<uint8_t>(arspEffect->QEffectSetting()->flags >> 1) & 1))
            return 1;
        float magnitude = arspEffect->GetMagnitude();
        float duration = arspEffect->duration;
        // Q14: normalize duration before testing it, then clamp the multiplier.
        duration = duration <= 0.0f ? 0.0f : duration;
        if (duration != 0.0f) {
            float bounded = duration < 0.0f ? 0.0f : duration;
            magnitude *= bounded > 4.0f ? 4.0f : bounded;
        }
        total += magnitude;
    }
    return 1;
}
}   // namespace f4m_140c68da0

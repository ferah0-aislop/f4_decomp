// src/f4staging/f4blk_140c60000_8_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include "BSContainer_ForEachResult.h"


// @f4 0x140c686b0
namespace f4m_140c686b0 {
class Actor;
class MagicItem;
class MagicTarget;
class NiPoint3;
class Projectile;
class TESBoundObject;
class TESObjectREFR;
class EffectItem
{
public:
    int GetArea() const;
};

namespace MagicSystem {
enum CannotCastReason : int;
}

extern float DAT_14372d328;   // the setting fMagicUnitsPerFoot

class MagicCaster
{
public:
    struct FindTargetsInAreaFunctor
    {
        FindTargetsInAreaFunctor(MagicCaster& arCaster, MagicTarget* apTarget, bool abLoadCast, EffectItem* apEffectItem, EffectItem* apDominantEffect, MagicItem* apSpell,
                                 TESBoundObject* apSource, float afEffectivenessMult, bool abAdjustOnlyHostileEffectiveness, bool abTargetLocationEffectAppliedToCaster,
                                 const NiPoint3& arExplosionLocation, bool abSkipAreaCheck, Projectile* apProjectile);

        MagicCaster& rCaster;                        // 0x0
        MagicTarget* pTarget;                        // 0x8
        EffectItem* pEffectItem;                     // 0x10
        EffectItem* pDominantEffect;                 // 0x18
        MagicItem* pSpell;                           // 0x20
        TESBoundObject* pSource;                     // 0x28
        Actor* pActorCaster;                         // 0x30
        float fEffectivenessMult;                    // 0x38
        const NiPoint3& rLocation;                   // 0x40
        float fAreaSq;                               // 0x48
        Projectile* pProjectile;                     // 0x50
        unsigned int uiTargetCount;                  // 0x58
        bool bLoadCast;                              // 0x5C
        bool bAdjustOnlyHostileEffectiveness;        // 0x5D
        bool bTargetLocationEffectAppliedToCaster;   // 0x5E
        bool bSkipAreaCheck;                         // 0x5F
        bool bProjectileCollision;                   // 0x60
    };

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
};

// src: PC_PDB_2019 0x140c686b0
MagicCaster::FindTargetsInAreaFunctor::FindTargetsInAreaFunctor(MagicCaster& arCaster, MagicTarget* apTarget, bool abLoadCast, EffectItem* apEffectItem, EffectItem* apDominantEffect,
                                                                MagicItem* apSpell, TESBoundObject* apSource, float afEffectivenessMult, bool abAdjustOnlyHostileEffectiveness,
                                                                bool abTargetLocationEffectAppliedToCaster, const NiPoint3& arExplosionLocation, bool abSkipAreaCheck,
                                                                Projectile* apProjectile)
    : rCaster(arCaster),
      pTarget(apTarget),
      pEffectItem(apEffectItem),
      pDominantEffect(apDominantEffect),
      pSpell(apSpell),
      pSource(apSource),
      fEffectivenessMult(afEffectivenessMult),
      rLocation(arExplosionLocation),
      pProjectile(apProjectile),
      uiTargetCount(0),
      bLoadCast(abLoadCast),
      bAdjustOnlyHostileEffectiveness(abAdjustOnlyHostileEffectiveness),
      bTargetLocationEffectAppliedToCaster(abTargetLocationEffectAppliedToCaster),
      bSkipAreaCheck(abSkipAreaCheck),
      bProjectileCollision(false)
{
    const float unitsPerFoot = DAT_14372d328;
    const float area = apEffectItem->GetArea() * unitsPerFoot;
    fAreaSq = area * area;
    pActorCaster = rCaster.GetCasterAsActor();
}
}   // namespace f4m_140c686b0

// @f4 0x140c68a80
namespace f4m_140c68a80 {
class ActiveEffect;
class Actor;
class EffectItem;
class MagicItem;
class MagicTarget;
class NiPoint3;
class Projectile;
class TESObjectREFR;

namespace MagicSystem {
enum CannotCastReason : int;
}

class MagicCaster
{
public:
    struct PostCreationCallback
    {
        PostCreationCallback(MagicCaster& arCaster, bool abLoadCast, EffectItem* apEffectItem, EffectItem* apDominantEffect, float afEffectivenessMult,
                             bool abAdjustOnlyHostileEffectiveness, bool abTargetLocationEffectAppliedToCaster, const NiPoint3& arExplosionLocation, Projectile* apProjectile);
        virtual ~PostCreationCallback();
        virtual void ModifyActiveEffect(ActiveEffect* apActiveEffect);

        MagicCaster& rCaster;                        // 0x8
        EffectItem* pEffectItem;                     // 0x10
        EffectItem* pDominantEffect;                 // 0x18
        Actor* pActorCaster;                         // 0x20
        Projectile* pProjectile;                     // 0x28
        float fEffectivenessMult;                    // 0x30
        const NiPoint3& rLocation;                   // 0x38
        bool bLoadCast;                              // 0x40
        bool bAdjustOnlyHostileEffectiveness;        // 0x41
        bool bTargetLocationEffectAppliedToCaster;   // 0x42
        bool bProjectileCollision;                   // 0x43
        bool bDualCasting;                           // 0x44
    };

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
};

// src: PC_PDB_2019 0x140c68a80
MagicCaster::PostCreationCallback::PostCreationCallback(MagicCaster& arCaster, bool abLoadCast, EffectItem* apEffectItem, EffectItem* apDominantEffect, float afEffectivenessMult,
                                                        bool abAdjustOnlyHostileEffectiveness, bool abTargetLocationEffectAppliedToCaster, const NiPoint3& arExplosionLocation,
                                                        Projectile* apProjectile)
    : rCaster(arCaster),
      pEffectItem(apEffectItem),
      pDominantEffect(apDominantEffect),
      pProjectile(apProjectile),
      fEffectivenessMult(afEffectivenessMult),
      rLocation(arExplosionLocation),
      bLoadCast(abLoadCast),
      bAdjustOnlyHostileEffectiveness(abAdjustOnlyHostileEffectiveness),
      bTargetLocationEffectAppliedToCaster(abTargetLocationEffectAppliedToCaster),
      bProjectileCollision(false),
      bDualCasting(false)
{
    pActorCaster = rCaster.GetCasterAsActor();
}
}   // namespace f4m_140c68a80

// @f4 0x140c68c20
namespace f4m_140c68c20 {
namespace BSContainer {
using ::BSContainer::ForEachResult;
using ::BSContainer::kContinue;
}

class MagicItem;
class TESBoundObject;
class TESObjectREFR;

namespace MagicUtilities {
struct QuickReleaseParameters
{
    MagicItem* pSpell;                                                    // 0x0
    TESObjectREFR* pTarget;                                               // 0x8
    TESBoundObject* pSource;                                              // 0x10
    void (*pSuccessCallback)(MagicItem&, TESObjectREFR*, unsigned int);   // 0x18
    unsigned int SuccessCallbackPayload;                                  // 0x20
    bool LoadCast;                                                        // 0x24
};
}

class TESObjectREFR
{
public:
    void QuickRelease(const MagicUtilities::QuickReleaseParameters& arParams);
};

class Actor;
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
};

class CastPermanentMagicFunctor
{
public:
    BSContainer::ForEachResult operator()(MagicItem* apItemToCast);
    bool ShouldCast(MagicItem* apItemToCast) const;

    MagicCaster& rCaster;                                                 // 0x0
    TESObjectREFR* pDesiredTarget;                                        // 0x8
    void (*pSuccessCallback)(MagicItem&, TESObjectREFR*, unsigned int);   // 0x10
    unsigned char ucSingleInclusion;                                      // 0x18
    unsigned char ucSingleExclusion;                                      // 0x19
    bool bLoadCast : 1;                                                   // 0x1A
    bool bPerformed : 1;
    bool bSuccess : 1;
};

// src: PC_PDB_2019 0x140c68c20
BSContainer::ForEachResult CastPermanentMagicFunctor::operator()(MagicItem* apItemToCast)
{
    MagicUtilities::QuickReleaseParameters params;
    if (ShouldCast(apItemToCast)) {
        TESObjectREFR* pcasterRef = rCaster.GetCasterObjectReference(NULL);
        if (pcasterRef) {
            params.pSpell = apItemToCast;
            params.pTarget = pDesiredTarget;
            params.pSource = NULL;
            params.SuccessCallbackPayload = 0;
            params.pSuccessCallback = pSuccessCallback;
            params.LoadCast = bLoadCast;
            pcasterRef->QuickRelease(params);
        }
        bPerformed = true;
    }
    return BSContainer::kContinue;
}
}   // namespace f4m_140c68c20

// @f4 0x140c68ca0
namespace f4m_140c68ca0 {
// True when the reference passes FUN_1400779a0 and its value from virtual slot 103 equals the required value
// (+0x18), or, when no value is required, differs from the excluded one (+0x19). 0xff in either byte means "none"
// (14). Real names unknown.

class Reference140c68ca0
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void Unk10();
    virtual void Unk11();
    virtual void Unk12();
    virtual void Unk13();
    virtual void Unk14();
    virtual void Unk15();
    virtual void Unk16();
    virtual void Unk17();
    virtual void Unk18();
    virtual void Unk19();
    virtual void Unk20();
    virtual void Unk21();
    virtual void Unk22();
    virtual void Unk23();
    virtual void Unk24();
    virtual void Unk25();
    virtual void Unk26();
    virtual void Unk27();
    virtual void Unk28();
    virtual void Unk29();
    virtual void Unk30();
    virtual void Unk31();
    virtual void Unk32();
    virtual void Unk33();
    virtual void Unk34();
    virtual void Unk35();
    virtual void Unk36();
    virtual void Unk37();
    virtual void Unk38();
    virtual void Unk39();
    virtual void Unk40();
    virtual void Unk41();
    virtual void Unk42();
    virtual void Unk43();
    virtual void Unk44();
    virtual void Unk45();
    virtual void Unk46();
    virtual void Unk47();
    virtual void Unk48();
    virtual void Unk49();
    virtual void Unk50();
    virtual void Unk51();
    virtual void Unk52();
    virtual void Unk53();
    virtual void Unk54();
    virtual void Unk55();
    virtual void Unk56();
    virtual void Unk57();
    virtual void Unk58();
    virtual void Unk59();
    virtual void Unk60();
    virtual void Unk61();
    virtual void Unk62();
    virtual void Unk63();
    virtual void Unk64();
    virtual void Unk65();
    virtual void Unk66();
    virtual void Unk67();
    virtual void Unk68();
    virtual void Unk69();
    virtual void Unk70();
    virtual void Unk71();
    virtual void Unk72();
    virtual void Unk73();
    virtual void Unk74();
    virtual void Unk75();
    virtual void Unk76();
    virtual void Unk77();
    virtual void Unk78();
    virtual void Unk79();
    virtual void Unk80();
    virtual void Unk81();
    virtual void Unk82();
    virtual void Unk83();
    virtual void Unk84();
    virtual void Unk85();
    virtual void Unk86();
    virtual void Unk87();
    virtual void Unk88();
    virtual void Unk89();
    virtual void Unk90();
    virtual void Unk91();
    virtual void Unk92();
    virtual void Unk93();
    virtual void Unk94();
    virtual void Unk95();
    virtual void Unk96();
    virtual void Unk97();
    virtual void Unk98();
    virtual void Unk99();
    virtual void Unk100();
    virtual void Unk101();
    virtual void Unk102();
    virtual uint32_t GetKind();   // slot 103
};

bool FUN_1400779a0(Reference140c68ca0* reference);

struct KindFilter140c68ca0
{
    bool Accepts(Reference140c68ca0* reference) const;

    uint32_t GetRequired() const { return required == 0xff ? 14 : required; }
    uint32_t GetExcluded() const { return excluded == 0xff ? 14 : excluded; }

    char unk00[0x18];
    uint8_t required;   // 18
    uint8_t excluded;   // 19
};

bool KindFilter140c68ca0::Accepts(Reference140c68ca0* reference) const
{
    if (reference && FUN_1400779a0(reference)) {
        uint32_t kind = reference->GetKind();
        uint32_t requiredKind = GetRequired();
        uint32_t excludedKind = GetExcluded();
        if (kind == requiredKind || (requiredKind == 14 && kind != excludedKind))
            return true;
    }
    return false;
}
}   // namespace f4m_140c68ca0

// @f4 0x140c68d30
namespace f4m_140c68d30 {
struct Target;
void FUN_140011500(Target* target);

// Visits the target held by an iterator slot; tells the caller to continue.
int FUN_140c68d30(Target** slot)
{
    FUN_140011500(*slot);
    return 1;
}
}   // namespace f4m_140c68d30

// @f4 0x140c68d60
namespace f4m_140c68d60 {
struct Target;
void FUN_1400115b0(Target* target);

// Visits the target held by an iterator slot; tells the caller to continue.
int FUN_140c68d60(Target** slot)
{
    FUN_1400115b0(*slot);
    return 1;
}
}   // namespace f4m_140c68d60

// @f4 0x140c68e80
namespace f4m_140c68e80 {
extern unsigned char* DAT_1438ccfd0;
void FUN_140006a20(void* apList, void* apObject, unsigned int auiValue);

bool FUN_140c68e80(unsigned int* apValue, void** appObject)
{
	if (*appObject)
		FUN_140006a20(DAT_1438ccfd0 + 0x200, *appObject, *apValue);
	return false;
}
}   // namespace f4m_140c68e80

// @f4 0x140c68f00
namespace f4m_140c68f00 {
extern unsigned char* DAT_1438ccfd8;
void FUN_140006840(void* apList, void* apObject, unsigned int auiValue);

bool FUN_140c68f00(unsigned int* apValue, void** appObject)
{
	if (*appObject)
		FUN_140006840(DAT_1438ccfd8 + 0x200, *appObject, *apValue);
	return false;
}
}   // namespace f4m_140c68f00

// @f4 0x140c68f80
namespace f4m_140c68f80 {
extern unsigned char* DAT_1458cd0a0;
void FUN_14000eea0(void* apList, void* apObject, unsigned int auiValue);

bool FUN_140c68f80(unsigned int* apValue, void** appObject)
{
	if (*appObject)
		FUN_14000eea0(DAT_1458cd0a0 + 0x200, *appObject, *apValue);
	return false;
}
}   // namespace f4m_140c68f80

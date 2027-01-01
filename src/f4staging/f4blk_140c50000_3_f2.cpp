// src/f4staging/f4blk_140c50000_3_f2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"


// @f4 0x140c53360
namespace f4m_140c53360 {
class EffectItem;
class MagicTarget;
class SpellItem;
class TESObjectREFR;

struct ActorValueInfo;
namespace MagicSystem {
enum CannotCastReason { NOCAST_OK, NOCAST_MAGICKA, NOCAST_POWERUSED, NOCAST_RANGEDUNDERWATER, NOCAST_MULTIPLECAST, NOCAST_ITEM_CHARGE, NOCAST_CASTWHILESHOUTING, NOCAST_SHOUTWHILECASTING, NOCAST_SHOUTWHILERECOVERING, NOCAST_CUSTOMREASON_START = 0x64 };
enum CastingSource : int;
enum CastingType { CONSTANT_EFFECT, FIRE_AND_FORGET, CONCENTRATION, CASTING_COUNT };
enum Delivery { SELF, TOUCH, AIMED, TARGET_ACTOR, TARGET_LOCATION, DELIVERY_COUNT };
enum SpellType { SPELL, DISEASE, POWER, LESSER_POWER, ABILITY, POISON, ENCHANTMENT, POTION, WORTCRAFT, LEVELED_SPELL, ADDICTION, VOICE_POWER, STAFF_ENCHANTMENT, SCROLL, SPELL_TYPE_COUNT };
}

namespace EffectArchetypes {
enum ArchetypeID : int;
bool IsFlagSet(ArchetypeID aeID, unsigned int aiFlag);
}

class ActorValueOwner
{
public:
    // Slots 1 and 3.
    float GetActorValue(const ActorValueInfo& arInfo) { return (*reinterpret_cast<float (***)(ActorValueOwner*, const ActorValueInfo&)>(this))[1](this, arInfo); }
    float GetBaseActorValue(const ActorValueInfo& arInfo) { return (*reinterpret_cast<float (***)(ActorValueOwner*, const ActorValueInfo&)>(this))[3](this, arInfo); }
};

struct ActorBases
{
    char pad00[0x58];
};

class Actor : public ActorBases, public ActorValueOwner
{
public:
    bool IsInCastPowerList(SpellItem* apPower) const;
    unsigned char WhoIsCasting();
};

class MagicItem
{
public:
    // Slots 103, 105 and 113.
    MagicSystem::SpellType GetSpellType() { return (*reinterpret_cast<MagicSystem::SpellType (***)(MagicItem*)>(this))[103](this); }
    MagicSystem::CastingType GetCastingType() { return (*reinterpret_cast<MagicSystem::CastingType (***)(MagicItem*)>(this))[105](this); }
    bool IsFood() { return (*reinterpret_cast<bool (***)(MagicItem*)>(this))[113](this); }
    float GetCost(Actor* apActor) const;

    char pad00[0x98];
    EffectItem** listOfEffects;   // 0x98 (the array's data pointer)
    char padA0[0x8];
    unsigned int uiEffectCount;   // 0xA8 (the array's size)
};

class EffectSetting
{
public:
    char pad00[0xD0];
    EffectArchetypes::ArchetypeID eArchetype;   // 0xD0
    char padD4[0x20];
    MagicSystem::Delivery eDelivery;            // 0xF4
};

class EffectItem
{
public:
    char pad00[0x10];
    EffectSetting* pEffectSetting;   // 0x10
};

class ActorValue
{
public:
    char pad00[0x28];
    ActorValueInfo* pALCHEMY;   // 0x28
};

template <class T>
class BSTSingletonImplicit
{
public:
    static T& QInstance();
};

class PlayerCharacter
{
public:
    static bool IsGodMode();
};

extern Actor* DAT_1459d6fd0;   // TESObjectREFR::pPlayerRefr

class NiNode;

namespace MagicSystem {
enum SoundID : int;
}

class MagicCaster
{
public:
    enum State { NO_SPELL, REQUEST, CHARGE, READY, CAST, RELEASE, FIND_TARGETS, ERR_SPELL_DISABLED, ERR_ALREADY_CASTING, ERR_CANNOT_CAST };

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
    virtual TESObjectREFR* GetCasterObjectReference(Actor**) const;
    virtual NiNode* GetMagicNode();
    virtual void ClearMagicNode();
    virtual void SetCurrentSpellImpl(MagicItem*);
    virtual void SelectSpellImpl();
    virtual void DeselectSpellImpl();
    virtual void SetSkipCheckCast();
    virtual void SetCastingTimerForCharge();
    virtual MagicSystem::CastingSource GetCastingSource() const;
    virtual bool GetIsDualCasting() const;   // slot 23

    char pad08[0x20];
    MagicItem* pCurrentSpell;   // 0x28
    State eState;               // 0x30
    char pad34[0x14];
};

class ActorMagicCaster : public MagicCaster
{
public:
    enum Flags { DUAL_CAST = 0x1, SKIP_CHECK_CAST = 0x2, START_CLONE_TASK = 0x4, CASTING_ART_ATTACHED = 0x8, CHECK_DEFERRED_INTERRUPT = 0x10, DEFER_INTERRUPT = 0x20 };

    virtual bool CheckCast(MagicItem* apSpell, bool abDualCast, float* afEffectStrength, MagicSystem::CannotCastReason* apReason, bool abUseBaseMagicka);
    virtual bool GetIsDualCasting() const;

    bool IsFlagSet(unsigned int auiFlag) const { return (uiFlags & auiFlag) != 0; }

    char pad48[0x70];
    Actor* pCasterActor;                         // 0xB8
    char padC0[0x34];
    MagicSystem::CastingSource eCastingSource;   // 0xF4
    unsigned int uiFlags;                        // 0xF8
};

namespace MagicUtilities {
const ActorValueInfo* GetAssociatedResource(const MagicItem* apSpell, MagicSystem::CastingSource aeSource);
MagicSystem::CannotCastReason GetAssociatedResourceReason(const MagicItem* apSpell, MagicSystem::CastingSource aeSource);
bool UsesResourceOnRelease(const MagicItem* apSpell, MagicSystem::CastingSource aeSource);
bool UsesResourceWhileCasting(const MagicItem* apSpell, MagicSystem::CastingSource aeSource);
}

class MagicFormulas
{
public:
    static float CalcDualCastCost(ActorValueOwner*, float afSpellCost);
    static float GetWortcraftEffectStrength(float afAlchemyLuckModded);
};

namespace ActiveEffectFactory {
bool CheckCast(MagicCaster* apCaster, MagicItem* apSpell, EffectItem* apEffectItem, unsigned int& auiReason);
}

// Whether the actor can cast the spell now: the resource it costs, each of its effects, and the rules of its spell type.
// src: PC_PDB_2019 0x140c53360
bool ActorMagicCaster::CheckCast(MagicItem* apSpell, bool abDualCast, float* afEffectStrength, MagicSystem::CannotCastReason* apReason, bool abUseBaseMagicka)
{
    bool bok = true;
    if (!IsFlagSet(SKIP_CHECK_CAST)) {
        if (apReason) {
            *apReason = MagicSystem::NOCAST_OK;
        }
        if (!apSpell && !pCurrentSpell) {
            bok = false;
        } else {
            const bool bpcGod = pCasterActor == DAT_1459d6fd0 && PlayerCharacter::IsGodMode();
            MagicItem* puseSpell = apSpell;
            if (!apSpell) {
                puseSpell = pCurrentSpell;
                abDualCast = GetIsDualCasting();
            }

            float fspellCost = 0.0f;
            const ActorValueInfo* presource = MagicUtilities::GetAssociatedResource(puseSpell, eCastingSource);
            if (presource) {
                fspellCost = puseSpell->GetCost(pCasterActor);
                if (abDualCast) {
                    fspellCost = MagicFormulas::CalcDualCastCost(pCasterActor, fspellCost);
                }
            }

            bool benoughResource = true;
            if (!bpcGod && puseSpell) {
                const int estate = eState;
                if (estate >= NO_SPELL) {
                    bool bdoResourceCheck = false;
                    switch (estate) {
                    case NO_SPELL:
                    case REQUEST:
                        bdoResourceCheck = presource != NULL;
                        break;
                    case CAST:
                        bdoResourceCheck = MagicUtilities::UsesResourceWhileCasting(puseSpell, eCastingSource);
                        break;
                    case RELEASE:
                        bdoResourceCheck = MagicUtilities::UsesResourceOnRelease(puseSpell, eCastingSource);
                        break;
                    }
                    if (bdoResourceCheck && presource && fspellCost != 0.0f) {
                        const float favailableResource = abUseBaseMagicka ? pCasterActor->GetBaseActorValue(*presource) : pCasterActor->GetActorValue(*presource);
                        if (puseSpell->GetCastingType() == MagicSystem::CONCENTRATION) {
                            benoughResource = favailableResource > 0.0f;
                        } else {
                            benoughResource = favailableResource >= fspellCost;
                        }
                    }
                }
            }

            const bool bcheckSpell = !puseSpell || puseSpell->GetSpellType() != MagicSystem::ENCHANTMENT || puseSpell->GetCastingType() != MagicSystem::CONSTANT_EFFECT;
            bool bmultiCastDQ = false;
            bool beffectCheckFailed = false;
            if (bcheckSpell) {
                unsigned int uieffectReason = 0;
                for (unsigned int i = 0; i < puseSpell->uiEffectCount && !bmultiCastDQ; ++i) {
                    EffectItem* peffect = puseSpell->listOfEffects[i];
                    if (!ActiveEffectFactory::CheckCast(this, apSpell, peffect, uieffectReason)) {
                        beffectCheckFailed = true;
                        if (apReason) {
                            *apReason = static_cast<MagicSystem::CannotCastReason>(uieffectReason);
                        }
                        break;
                    }
                    if (peffect) {
                        const unsigned char uccastersCasting = pCasterActor->WhoIsCasting();
                        EffectSetting* psetting = peffect->pEffectSetting;
                        if (psetting->eDelivery == MagicSystem::SELF && EffectArchetypes::IsFlagSet(psetting->eArchetype, 0x20)) {
                            // Another of the actor's casters is casting.
                            const unsigned char ucthisCaster = static_cast<unsigned char>(1 << eCastingSource);
                            bmultiCastDQ = (uccastersCasting & static_cast<unsigned char>(~ucthisCaster)) != 0;
                        }
                    }
                }
            }

            if (apReason) {
                if (!benoughResource) {
                    *apReason = MagicUtilities::GetAssociatedResourceReason(puseSpell, eCastingSource);
                } else if (bmultiCastDQ) {
                    *apReason = MagicSystem::NOCAST_MULTIPLECAST;
                }
            }

            if (beffectCheckFailed) {
                bok = false;
            } else {
                switch (puseSpell->GetSpellType()) {
                case MagicSystem::POWER:
                    if (!bpcGod && pCasterActor->IsInCastPowerList(reinterpret_cast<SpellItem*>(puseSpell))) {
                        if (apReason) {
                            *apReason = MagicSystem::NOCAST_POWERUSED;
                        }
                        bok = false;
                        break;
                    }
                    // falls through
                case MagicSystem::LESSER_POWER:
                    if (!bpcGod && pCasterActor->IsInCastPowerList(reinterpret_cast<SpellItem*>(puseSpell))) {
                        bok = false;
                        break;
                    }
                    // falls through
                case MagicSystem::SPELL:
                    bok = bpcGod || (benoughResource && !bmultiCastDQ);
                    break;
                case MagicSystem::POISON:
                case MagicSystem::STAFF_ENCHANTMENT:
                    bok = bpcGod || (benoughResource && !bmultiCastDQ);
                    break;
                case MagicSystem::SCROLL:
                    bok = bpcGod || !bmultiCastDQ;
                    break;
                case MagicSystem::WORTCRAFT:
                    if (puseSpell->IsFood()) {
                        *afEffectStrength = 0.0f;
                    } else {
                        const float falchemyskill = pCasterActor->GetActorValue(*BSTSingletonImplicit<ActorValue>::QInstance().pALCHEMY);
                        if (afEffectStrength) {
                            *afEffectStrength = MagicFormulas::GetWortcraftEffectStrength(falchemyskill);
                        }
                    }
                    bok = true;
                    break;
                case MagicSystem::ENCHANTMENT:
                case MagicSystem::POTION:
                    bok = true;
                    break;
                }
            }
        }
    }
    return bok;
}
}   // namespace f4m_140c53360

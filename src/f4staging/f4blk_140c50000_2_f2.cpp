// src/f4staging/f4blk_140c50000_2_f2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include "MagicSystem_CastingSource.h"


// @f4 0x140c52a00
namespace f4m_140c52a00 {
class ActorValueInfo;
class MagicItem;
class MagicTarget;
class TESObjectREFR;

enum ACTOR_VALUE_MODIFIER { AVM_PERMANENT, AVM_TEMPORARY, AVM_DAMAGE, AVM_COUNT };
enum DEFAULT_OBJECT { DO_COUNT = 0x18a };

class ActorValueOwner
{
public:
    // Slot 6.
    void ModActorValue(ACTOR_VALUE_MODIFIER aeModifier, const ActorValueInfo& arInfo, float afDelta)
    {
        (*reinterpret_cast<void (***)(ActorValueOwner*, ACTOR_VALUE_MODIFIER, const ActorValueInfo&, float)>(this))[6](this, aeModifier, arInfo, afDelta);
    }
};

class Actor
{
public:
    char pad00[0x58];
    ActorValueOwner valueOwner;   // 0x58 (a base of the actor)
};

namespace MagicSystem {
enum CannotCastReason : int;
using ::MagicSystem::CastingSource;
using ::MagicSystem::INSTANT;
using ::MagicSystem::CASTING_SOURCE_COUNT;
}

namespace MagicUtilities {
const ActorValueInfo* GetAssociatedResource(const MagicItem* apSpell, MagicSystem::CastingSource aeSource);
bool UsesResourceWhileCharging(const MagicItem* apSpell, MagicSystem::CastingSource aeSource);
}

namespace SourceActionMap {
bool DoAction(Actor* apCaster, DEFAULT_OBJECT aeAction);
}

// gSourceActionMap from its first eInterruptAction (0xC in) on: a row of four actions for each casting source.
extern const DEFAULT_OBJECT DAT_143786494[][4];

class ActorMagicCaster
{
public:
    enum State { NO_SPELL, REQUEST, CHARGE, READY, CAST, RELEASE, FIND_TARGETS, ERR_SPELL_DISABLED, ERR_ALREADY_CASTING, ERR_CANNOT_CAST };

    enum Flags { DUAL_CAST = 0x1, SKIP_CHECK_CAST = 0x2, START_CLONE_TASK = 0x4, CASTING_ART_ATTACHED = 0x8, CHECK_DEFERRED_INTERRUPT = 0x10, DEFER_INTERRUPT = 0x20 };

    virtual ~ActorMagicCaster();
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

    bool IsFlagSet(unsigned int auiFlag) const { return (uiFlags & auiFlag) != 0; }
    void InterruptCastingAnimation();

    char pad08[0x20];
    MagicItem* pCurrentSpell;                    // 0x28
    State eState;                                // 0x30
    char pad34[0x84];
    Actor* pCasterActor;                         // 0xB8
    char padC0[0x10];
    void (*pfInterruptHandler)(Actor*);          // 0xD0
    char padD8[0x18];
    float fCostCharged;                          // 0xF0
    MagicSystem::CastingSource eCastingSource;   // 0xF4
    unsigned int uiFlags;                        // 0xF8
};

inline void ActorMagicCaster::InterruptCastingAnimation()
{
    const int source = eCastingSource;
    Actor* pactor = GetCasterAsActor();
    if (source != MagicSystem::INSTANT && source != MagicSystem::CASTING_SOURCE_COUNT) {
        DEFAULT_OBJECT eaction = DAT_143786494[source][0];
        if (eaction != DO_COUNT) {
            SourceActionMap::DoAction(pactor, eaction);
        }
    }
}

// src: PC_PDB_2019 0x140c52a00
void ActorMagicCaster::InterruptCastImpl(bool abRefund)
{
    MagicItem* pcurrentSpell = pCurrentSpell;
    if (abRefund && MagicUtilities::UsesResourceWhileCharging(pcurrentSpell, eCastingSource) && 0.0f < fCostCharged) {
        if ((eState >= REQUEST && eState <= CAST) || eState == FIND_TARGETS) {
            const ActorValueInfo* presource = MagicUtilities::GetAssociatedResource(pcurrentSpell, eCastingSource);
            if (presource) {
                Actor* pactor = GetCasterAsActor();
                pactor->valueOwner.ModActorValue(AVM_DAMAGE, *presource, fCostCharged);
            }
        }
    }

    if (!IsFlagSet(CHECK_DEFERRED_INTERRUPT) || IsFlagSet(DEFER_INTERRUPT)) {
        InterruptCastingAnimation();
    } else {
        uiFlags = (uiFlags & ~CHECK_DEFERRED_INTERRUPT) | DEFER_INTERRUPT;
    }

    if (pfInterruptHandler) {
        pfInterruptHandler(pCasterActor);
    }
    uiFlags &= ~(DUAL_CAST | SKIP_CHECK_CAST);
}
}   // namespace f4m_140c52a00

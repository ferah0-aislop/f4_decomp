// src/f4staging/f4blk_140c60000_6_f2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include <stdint.h>

// @f4 0x140c662d0
namespace f4m_140c662d0 {
class Actor;
class MagicTarget;
class TESObjectREFR;

namespace MagicSystem {
enum CannotCastReason : int;
}

class MagicItem
{
public:
    float GetCost(Actor* apActor) const;
};

extern float DAT_142c48d60;   // 1.0f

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

    float GetCurrentSpellCost();

    char pad08[0x20];
    MagicItem* pCurrentSpell;   // 0x28
    char pad30[0x8];
    float fCurrentSpellCost;    // 0x38
};

// The stored cost, or the spell's cost for this caster while the stored one is still 1.
// Written after the matched Skyrim SE source of the same function (skyrim_decomp, CC0).
// src: PC_PDB_2019 0x140c662d0
float MagicCaster::GetCurrentSpellCost()
{
    if (fCurrentSpellCost == DAT_142c48d60) {
        MagicItem* pspell = pCurrentSpell;
        if (pspell) {
            return pspell->GetCost(GetCasterAsActor());
        }
    }
    return fCurrentSpellCost;
}
}   // namespace f4m_140c662d0

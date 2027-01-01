// src/f4staging/f4blk_140c60000_7_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include <stddef.h>
#include <stdint.h>
#include "Actor.h"
#include "TESObjectREFR.h"
#include "MagicItem.h"

// @f4 0x140c67c60
namespace f4m_140c67c60 {
class BGSProjectile;

class EffectSetting
{
public:
    char pad000[0xE0];
    BGSProjectile* projectileBase;  // E0
    char pad0E8[0xF4 - 0xE8];
    int32_t delivery;  // F4
};

class EffectItem
{
public:
    float magnitude;               // 00
    uint32_t area;                 // 04
    uint32_t duration;             // 08
    EffectSetting* effectSetting;  // 10
};

class bhkPickData
{
public:
    bool HasHit() const;

    char pad000[0xAC];
    uint32_t collisionFilterInfo;  // AC
    char pad0B0[0xDE - 0xB0];
    bool ignoreHit;  // DE
};

class MagicCaster
{
protected:
    static bool TestProjectilePlacement(const EffectItem& effect, const bhkPickData& pickData);
};

// src: PC_PDB_2019 0x140c67c60
bool MagicCaster::TestProjectilePlacement(const EffectItem& effect, const bhkPickData& pickData)
{
    const EffectSetting* setting = effect.effectSetting;
    if (setting->delivery == 4 && setting->projectileBase) {
        if (pickData.ignoreHit || !pickData.HasHit()) {
            return false;
        }
        int32_t layer = pickData.collisionFilterInfo & 0x7F;
        switch (layer) {
        case 17:
        case 13:
        case 1:
            return true;
        }
        return false;
    }
    return true;
}
}   // namespace f4m_140c67c60

// @f4 0x140c67cd0
namespace f4m_140c67cd0 {
class ActiveEffect
{
public:
    virtual ~ActiveEffect();
    void Adjust(float afMultiplier, bool abOnlyHostile);
};

class MagicCaster
{
public:
    virtual ~MagicCaster();

protected:
    virtual void AdjustActiveEffect(ActiveEffect* apActiveEffect, float afEffectStrength, bool abAdjustOnlyHostileEffectiveness);
};

// Written after the matched Skyrim SE source of the same virtual (skyrim_decomp, CC0).
// src: PC_PDB_2019 0x140c67cd0
void MagicCaster::AdjustActiveEffect(ActiveEffect* apActiveEffect, float afEffectStrength, bool abAdjustOnlyHostileEffectiveness)
{
    if (apActiveEffect) {
        apActiveEffect->Adjust(afEffectStrength, abAdjustOnlyHostileEffectiveness);
    }
}
}   // namespace f4m_140c67cd0

// @f4 0x140c67cf0
namespace f4m_140c67cf0 {
// Plays a caster's release sounds for a spell and sends the casting detection event: a concentration spell plays its
// cast loop, and the release too when the player casts it; any other spell plays its release.
// Paired with the matched Skyrim SE source of the same function (skyrim_decomp, CC0); Fallout 4's body differs and
// is written from the game's code.


// Private stand-ins until include/ has the types.

// src: PDB 1.10.155 (enum and enumerator names)
namespace MagicSystem
{
    enum CastingType
    {
        CONSTANT_EFFECT = 0,
        FIRE_AND_FORGET = 1,
        CONCENTRATION = 2
    };

    enum SoundID
    {
        ESSID_DRAWSHEATHE_LPM = 0,
        ESSID_CHARGE = 1,
        ESSID_READY_LOOP = 2,
        ESSID_RELEASE = 3,
        ESSID_CAST_LOOP = 4,
        ESSID_HIT = 5
    };
}

extern TESObjectREFR* DAT_1459d6fd0;  // the player's reference


// src: RTTI (MagicCaster); slots 01-0C named by their offset, GetCasterAsActor (0D) from the PDB
class MagicCaster
{
public:
    virtual ~MagicCaster();
    virtual void unknown008();
    virtual void unknown010();
    virtual void unknown018();
    virtual void unknown020();
    virtual void unknown028();
    virtual void unknown030();
    virtual void unknown038();
    virtual void unknown040();
    virtual void unknown048();
    virtual void unknown050();
    virtual void unknown058();
    virtual void unknown060();
    virtual Actor* GetCasterAsActor() const;  // src: PDB 1.10.155 (function name)

    void FUN_140c66a70(MagicSystem::SoundID sound);  // MagicCaster::PlaySound (src: PDB 1.10.155)
    void FUN_140c66e70(MagicItem* spell);            // MagicCaster::SendCastingDetectionEvent (src: PDB 1.10.155)

    void PlayReleaseSound(MagicItem* spell);
};

// src: PDB 1.10.155 (function name)
void MagicCaster::PlayReleaseSound(MagicItem* spell)
{
    bool playRelease = true;
    if (spell->GetCastingType() == MagicSystem::CONCENTRATION) {
        FUN_140c66a70(MagicSystem::ESSID_CAST_LOOP);
        Actor* caster = GetCasterAsActor();
        playRelease = caster && caster == DAT_1459d6fd0;
    }
    if (playRelease) {
        FUN_140c66a70(MagicSystem::ESSID_RELEASE);
    }
    FUN_140c66e70(spell);
}
}   // namespace f4m_140c67cf0

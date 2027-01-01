// src/f4staging/f4blk_140c60000_4_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"


// @f4 0x140c64a20
namespace f4m_140c64a20 {
class NiPoint3;
class TESObjectREFR;
class Explosion
{
public:
    char pad00[0x53C];
    float fOuterRadius;   // 0x53C
};

class Projectile
{
public:
    const NiPoint3& GetLocation() const { return *reinterpret_cast<const NiPoint3*>(Location); }

    char pad00[0xD0];
    float Location[4];   // 0xD0
    char padE0[0x138];
    float fPower;        // 0x218
};

class MagicCaster
{
public:
    void FindTargets(Explosion* apExplosion, Projectile* apProjectile);
    void FindTargets(const NiPoint3& arLocation, Projectile* apProjectile, TESObjectREFR* apCollidee, float afPowerScale, float afAreaOverride, bool abAreaOverrideInWorldUnits, bool);
};

// src: PC_PDB_2019 0x140c64a20
void MagicCaster::FindTargets(Explosion* apExplosion, Projectile* apProjectile)
{
    if (apExplosion && apProjectile) {
        FindTargets(apProjectile->GetLocation(), apProjectile, NULL, apProjectile->fPower, apExplosion->fOuterRadius, true, true);
    }
}
}   // namespace f4m_140c64a20

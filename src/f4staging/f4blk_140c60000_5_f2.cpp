// src/f4staging/f4blk_140c60000_5_f2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#define BSTARRAY_ITERATORS
#include "f4_common.h"
#include <math.h>
#include <xmmintrin.h>
#include "TESForm.h"
#include "BSTArray.h"
#include "BSTArray_inst.h"
#include "MagicItem.h"

// @f4 0x140c65ca0
namespace f4m_140c65ca0 {
extern const __m128 DAT_142d2ffe0;   // the first component's mask
extern const __m128 DAT_142d2fff0;   // the second's
extern const __m128 DAT_142d30010;   // the third's
extern float DAT_143786ff8;          // fHk2BSScaleSC
extern float DAT_145a6a510;          // fBS2HkScaleSC
extern float DAT_14372d328;          // the setting fMagicUnitsPerFoot
extern float DAT_14372d538;          // the setting fMagicExplosionPowerMax
extern float DAT_14372d5e0;          // the setting fMagicExplosionClutterMult
extern const float DAT_142c4b190;    // 1e-06f
extern const float DAT_142c48d60;    // 1.0f
extern const float DAT_142c4b1a0;    // 0.5f

class NiAVObject;
class NiPoint3
{
public:
    float UnitizeGetLength()
    {
        float fLength = sqrtf(x * x + y * y + z * z);
        if (fLength > DAT_142c4b190) {
            const float fRecip = DAT_142c48d60 / fLength;
            x *= fRecip;
            y *= fRecip;
            z *= fRecip;
        } else {
            x = 0.0f;
            y = 0.0f;
            z = 0.0f;
            fLength = 0.0f;
        }
        return fLength;
    }

    float x, y, z;   // 0x0
};

class hkVector4f
{
public:
    __m128 m_quad;   // 0x0
};

struct hknpBodyId
{
    uint32_t value;   // 0x0
};

struct hknpCollisionResult
{
    struct BodyInfo
    {
        hknpBodyId m_bodyId;   // 0x0
    };

    hkVector4f m_position;    // 0x0
    char pad10[0x30];
    BodyInfo m_hitBodyInfo;   // 0x40
};

class EffectItem
{
public:
    int GetArea() const;
};

class MagicFormulas
{
public:
    static float CheckExplosionStrength(int aiCost, int aiArea, float afDistance, int aiAgility, int);
};

class bhkWorld
{
public:
    static bool Activate(NiAVObject* apObject, bool abActivate, bool abRecurse, bool abForce);
};

class bhkNPCollisionObject
{
public:
    static bhkNPCollisionObject* Getbhk(const bhkWorld* apWorld, const hknpBodyId& aBodyId);
    bool ApplyLinearImpulse(const hkVector4f& arLinImpl);
    float GetMass() const;

    char pad00[0x10];
    NiAVObject* m_pkSceneObject;   // 0x10
};

class MagicCaster
{
public:
    void ExplodeHitBody(const hknpCollisionResult* apHit, bhkWorld* apWorld, NiPoint3 aSourceLoc, EffectItem* apDominantEffect, float afSpellCost);
};

// The component that the mask leaves.
static inline float GetComponent(const __m128& arVector, const __m128& arMask)
{
    const __m128 masked = _mm_and_ps(arMask, arVector);
    const __m128 pair = _mm_or_ps(_mm_shuffle_ps(masked, masked, 0x4e), masked);
    return _mm_cvtss_f32(_mm_or_ps(_mm_shuffle_ps(pair, pair, 0xb1), pair));
}

// Pushes a body that an explosion hit away from the source, a little upwards.
// src: PC_PDB_2019 0x140c65ca0
void MagicCaster::ExplodeHitBody(const hknpCollisionResult* apHit, bhkWorld* apWorld, NiPoint3 aSourceLoc, EffectItem* apDominantEffect, float afSpellCost)
{
    const __m128 position = apHit->m_position.m_quad;
    NiPoint3 direction;
    direction.x = GetComponent(position, DAT_142d2ffe0) * DAT_143786ff8 - aSourceLoc.x;
    direction.y = GetComponent(position, DAT_142d2fff0) * DAT_143786ff8 - aSourceLoc.y;
    direction.z = GetComponent(position, DAT_142d30010) * DAT_143786ff8 - aSourceLoc.z;
    const float distance = direction.UnitizeGetLength();

    const float unitsPerFoot = DAT_14372d328;
    const int area = static_cast<int>(apDominantEffect->GetArea() * unitsPerFoot);
    float fmagnitude = MagicFormulas::CheckExplosionStrength(static_cast<int>(afSpellCost), area, distance, 0, 0);
    if (fmagnitude > 0.0f) {
        if (fmagnitude > DAT_14372d538) {
            fmagnitude = DAT_14372d538;
        }
        fmagnitude *= DAT_14372d5e0;
        direction.z += DAT_142c4b1a0;
        direction.x *= fmagnitude;
        direction.y *= fmagnitude;
        direction.z *= fmagnitude;
        direction.x *= DAT_145a6a510;
        direction.y *= DAT_145a6a510;
        direction.z *= DAT_145a6a510;
        hkVector4f forceHK;
        forceHK.m_quad.m128_f32[0] = direction.x;
        forceHK.m_quad.m128_f32[1] = direction.y;
        forceHK.m_quad.m128_f32[2] = direction.z;
        forceHK.m_quad.m128_f32[3] = 0.0f;
        if (apWorld) {
            bhkNPCollisionObject* pcol = bhkNPCollisionObject::Getbhk(apWorld, apHit->m_hitBodyInfo.m_bodyId);
            const float mass = pcol->GetMass();
            const bool activate = true;
            forceHK.m_quad = _mm_mul_ps(forceHK.m_quad, _mm_load1_ps(&mass));
            bhkWorld::Activate(pcol->m_pkSceneObject, activate, activate, false);
            pcol->ApplyLinearImpulse(forceHK);
        }
    }
}
}   // namespace f4m_140c65ca0

// @f4 0x140c65f00
namespace f4m_140c65f00 {
class ActorValueInfo;
class ActorValue {
public:
    char actorValues[0xd8];
    ActorValueInfo *pHEALTH;
};
template <class T> class BSTSingletonImplicit {
public:
    static T &QInstance();
};
class EffectSetting : public TESForm {
public:
    struct EffectSettingData {
        unsigned iFlags;
        char effectParameters[0x68 - sizeof(unsigned)];
        ActorValueInfo *pPrimaryAV;
        bool HasFlag(unsigned bit) const { return ((iFlags >> bit) & 1) != 0; }
    };
    char formComponents[0x70 - sizeof(TESForm)];
    EffectSettingData data;
};
class ActiveEffect {
public:
    char effectState[0x48];
    MagicItem *pSpell;
    char effectData[0x7c - 0x50];
    float fDuration;
    EffectSetting *QEffectSetting() const;
    float GetMagnitude() const;
};
template <class T> struct BSTSmartPointerIntrusiveRefCount;
template <class T, template<class> class Policy = BSTSmartPointerIntrusiveRefCount> class BSTSmartPointer {
public:
    T *pPtr;
    T *operator->() const { return pPtr; }
};
template <class T> class BSTArrayIterator {
public:
    T *current;
    BSTArrayIterator(T *ptr) : current(ptr) {}
    BSTArrayIterator(const BSTArrayIterator &rhs) : current(rhs.current) {}
    T &operator*() const { return *current; }
    bool operator!=(const BSTArrayIterator &rhs) const { return current != rhs.current; }
    BSTArrayIterator &operator++() { ++current; return *this; }
};
class ActiveEffectList {
public:
    BSTArray<BSTSmartPointer<ActiveEffect>, BSTArrayHeapAllocator> DataA;
    unsigned char ucIterating;
};
class MagicTarget {
public:
    struct VTable {
        void (*baseMethods[7])();
        ActiveEffectList *(*GetActiveEffectList)(MagicTarget *);
    };
    VTable *vtable;
};
class Actor;
class NiAVObject;
class TESObjectREFR : public TESForm {
public:
    struct VTable {
        void (*baseMethods[125])();
        MagicTarget *(*GetMagicTarget)(TESObjectREFR *);
        void (*referenceMethods[14])();
        NiAVObject *(*Get3D)(TESObjectREFR *);
    };
    const VTable *Methods() const { return *reinterpret_cast<const VTable *const *>(this); }
    float GetHealth() const;
    Actor *AsActor();
};
class Actor : public TESObjectREFR {
public:
    float DifficultyLevelAdjustHealthModifier(float afValue);
};
inline Actor *TESObjectREFR::AsActor() {
    return cFormType == 65 ? static_cast<Actor *>(this) : 0;
}
extern Actor *DAT_1459d6fd0;
inline float ClampDuration(float value, float lo, float hi) {
    if (lo > value) return lo;
    if (hi < value) return hi;
    return value;
}
class MagicCaster {
public:
    struct VTable {
        void (*baseMethods[13])();
        Actor *(*GetCasterAsActor)(const MagicCaster *);
    };
    VTable *vtable;
    bool CheckWillKill(TESObjectREFR *apTarget, MagicItem *apSpell);
};

// src: PC_PDB_2019 0x140c65f00
bool MagicCaster::CheckWillKill(TESObjectREFR *apTarget, MagicItem *apSpell) {
    if (apTarget && apSpell && apTarget->AsActor() && apTarget->Methods()->Get3D(apTarget) &&
        apSpell->iHostileCount > 0) {
        Actor *actor = apTarget->AsActor();
        MagicTarget *target = apTarget->Methods()->GetMagicTarget(apTarget);
        float health = apTarget->GetHealth();
        float totalDamage = 0.0f;
        if (target) {
            ActiveEffectList *list = target->vtable->GetActiveEffectList(target);
            if (list) {
                ++list->ucIterating;
                for (auto it = list->DataA.begin(), end = list->DataA.end(); it != end; ++it) {
                    const BSTSmartPointer<ActiveEffect> &effect = *it;
                    if (!effect.pPtr || effect->pSpell != apSpell) continue;
                    ActorValueInfo *primary = effect->QEffectSetting()->data.pPrimaryAV;
                    if (BSTSingletonImplicit<ActorValue>::QInstance().pHEALTH != primary ||
                        !effect->QEffectSetting()->data.HasFlag(2) || effect->QEffectSetting()->data.HasFlag(1)) continue;
                    float magnitude = effect->GetMagnitude();
                    float duration = effect->fDuration;
                    if (duration > 0) {
                        magnitude *= ClampDuration(duration, 0.0f, 4.0f);
                    }
                    totalDamage += magnitude;
                }
                --list->ucIterating;
            }
        }
        if (actor) {
            bool adjust = actor == DAT_1459d6fd0;
            if (!adjust) {
                Actor *caster = vtable->GetCasterAsActor(this);
                adjust = caster && caster == DAT_1459d6fd0;
            }
            if (adjust) totalDamage = actor->DifficultyLevelAdjustHealthModifier(totalDamage);
        }
        if (totalDamage >= health) return true;
    }
    return false;
}
}   // namespace f4m_140c65f00

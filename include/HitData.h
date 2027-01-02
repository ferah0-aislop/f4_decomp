// HitData.h: HitData
// Written by FDecomp from 64 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 16 lines;
// "open": nobody knows.
// Opt-in, as a declared one changes how the class is passed: #define one of these before the first #include.
// HITDATA_CONSTRUCTOR_DESTRUCTOR_MEMBERS: 11 of 64 copies
// HITDATA_COPY_MEMBERS: 4 of 64 copies
// HITDATA_DESTRUCTOR_MEMBERS: 3 of 64 copies
// HITDATA_CONSTRUCTOR_MEMBERS: 1 of 64 copies
// HITDATA_COPY_DESTRUCTOR_MEMBERS: 1 of 64 copies
// HITDATA_CONSTRUCTOR_COPY_DESTRUCTOR_MEMBERS: 1 of 64 copies
#pragma once
#include "BGSEquipIndex.h"
#include "BSPointerHandle.h"
#include "BSTSmartPointer_ActiveEffect_BSTSmartPointerIntrusiveRefCount.h"
#include "NiPointer.h"
#include "STAGGER_MAGNITUDE.h"
#include "f4_common.h"

class Actor;
class BGSAttackData;
class Explosion;
class Projectile;
class SpellItem;
class TESAmmo;
class TESForm;
class TESObjectREFR;
class TESObjectREFRBases;
class TrapData;
class VATSCommand;
namespace BGSTypedFormValuePair { union SharedVal; }
struct BSTArrayHeapAllocator;
struct DamageImpactData;
struct WeaponInstance;
template<class T0, class T1> class BSTArray;
template<class T0, class T1> struct BSTTuple;
template<class T0, template<class> class T1> class BSTSmartPointer;
template<class T0> class NiPointer;
template<class T0> struct BSTSmartPointerIntrusiveRefCount;

// size 0xe0: 5 copies
class HitData
{
public:
    enum Flag : int
    {
        HD_BLOCKED = 1,                  // 1 copy
        HD_BLOCK_WITH_WEAPON = 2,        // 1 copy
        kFlagStrikeAngleBypass = 2,      // also: 1 copy
        HD_BLOCK_CANDIDATE = 4,          // 1 copy
        HD_CRITICAL = 8,                 // 1 copy
        kFlag_12 = 12,                   // 1 copy
        kFlag_13 = 13,                   // 1 copy
        kFlagIgnoreDamage = 14,          // 1 copy
        kFlag_14 = 14,                   // also: 1 copy
        kFlag_15 = 15,                   // 1 copy
        HD_CRITICAL_ON_DEATH = 0x10,     // 1 copy
        kFlagBlockArg = 17,              // 1 copy
        HD_FATAL = 0x20,                 // 1 copy
        kFatal = 0x20,                   // also: 1 copy
        HD_DISMEMBER_LIMB = 0x40,        // 1 copy
        kDismember = 0x40,               // also: 1 copy
        HD_EXPLODE_LIMB = 0x80,          // 1 copy
        kExplode = 0x80,                 // also: 1 copy
        HD_CRIPPLE_LIMB = 0x100,         // 1 copy
        kCripple = 0x100,                // also: 1 copy
        HD_DISARM = 0x200,               // 1 copy
        HD_DISABLE_WEAPON = 0x400,       // 1 copy
        HD_SNEAK_ATTACK = 0x800,         // 1 copy
        HD_IGNORE_CRITICAL = 0x1000,     // 1 copy
        HD_PREDICT_DAMAGE = 0x2000,      // 1 copy
        HD_PREDICT_BASE_DAMAGE = 0x4000, // 1 copy
        HD_BASH = 0x8000,                // 1 copy
        HD_TIMED_BASH = 0x10000,         // 1 copy
        HD_POWER_ATTACK = 0x20000,       // 1 copy
        HD_MELEE_ATTACK = 0x40000,       // 1 copy
        HD_RICOCHET = 0x80000,           // 1 copy
        HD_EXPLOSION = 0x100000          // 1 copy
    };
    // maybe several enumerations: no name is in two of these groups of copies: 1, 1, 1, 1
    __declspec(align(16)) unsigned char ImpactData[0x40];   // 0x0: `DamageImpactData`: no header defines it; by copies
    BSPointerHandle<Actor> hAggressor;   // 0x40: 16 functions, 28 copies, 4 cite the PDB
    BSPointerHandle<Actor> hTarget;   // 0x44: 14 functions, 25 copies, 3 cite the PDB
    BSPointerHandle<TESObjectREFR> hSourceRef;   // 0x48: 8 functions, 24 copies, 4 cite the PDB
    unsigned char unk_4c[0x4];   // 0x4c; open
    NiPointer<BGSAttackData> spAttackData;   // 0x50: 2 functions, 22 copies, 4 cite the PDB
    unsigned char Weapon[0x10];   // 0x58: 16 functions, 24 copies, 4 cite the PDB; `BGSObjectInstanceT<TESObjectWEAP>`: no header defines BGSObjectInstanceT
    SpellItem * pCriticalEffect;   // 0x68: 1 functions, 23 copies, 2 cite the PDB
    SpellItem * pHitEffect;   // 0x70: 2 functions, 21 copies, 2 cite the PDB
    unsigned char spVATSCommand[0x8];   // 0x78: 6 functions, 27 copies, 3 cite the PDB; by copies; `BSTSmartPointer<VATSCommand, BSTSmartPointerIntrusiveRefCount>`: clang: implicit instantiation of undefined template 'BSTSmartPointer<VATSCommand, BSTSmartPointerIntrusiveRefCount>'
    const TESAmmo * pAmmo;   // 0x80: 7 functions, 22 copies, 2 cite the PDB
    BSTArray<BSTTuple<TESForm *, BGSTypedFormValuePair::SharedVal>, BSTArrayHeapAllocator> * pDamageTypesA;   // 0x88: 2 functions, 22 copies, 2 cite the PDB; `void *` in 17; by copies
    float fHealthDamage;   // 0x90: 20 functions, 28 copies, 3 cite the PDB
    float fTotalDamage;   // 0x94: 6 functions, 22 copies, 3 cite the PDB
    float fPhysicalDamage;   // 0x98: 6 functions, 22 copies, 3 cite the PDB
    float fTargetedLimbDamage;   // 0x9c: 10 functions, 23 copies, 3 cite the PDB
    float fPercentBlocked;   // 0xa0: 2 functions, 21 copies, 2 cite the PDB
    float fResistedPhysicalDamage;   // 0xa4: 4 functions, 21 copies, 2 cite the PDB
    float fResistedTypedDamage;   // 0xa8: 3 functions, 21 copies, 2 cite the PDB
    STAGGER_MAGNITUDE eStagger;   // 0xac: 6 functions, 20 copies, 2 cite the PDB
    float fSneakAttackBonus;   // 0xb0: 2 functions, 20 copies, 2 cite the PDB
    float fBonusHealthDamageMult;   // 0xb4: 1 functions, 19 copies, 2 cite the PDB
    float fPushBack;   // 0xb8: 2 functions, 19 copies, 2 cite the PDB
    float fReflectedDamage;   // 0xbc: 2 functions, 20 copies, 2 cite the PDB
    float fCriticalDamageMult;   // 0xc0: 4 functions, 21 copies, 2 cite the PDB
    unsigned int uiFlags;   // 0xc4: 16 functions, 37 copies, 3 cite the PDB
    BGSEquipIndex EquipIndex;   // 0xc8: 6 functions, 21 copies, 2 cite the PDB
    unsigned int uiMaterial;   // 0xcc: 2 functions, 18 copies, 2 cite the PDB
    int eDamageLimb;   // 0xd0: 14 functions, 26 copies, 4 cite the PDB; 9 have `BGSBodyPartDefs::LIMB_ENUM`: no header defines BGSBodyPartDefs::LIMB_ENUM
    unsigned char unk_d4[0xc];   // 0xd4; open

#if defined(HITDATA_CONSTRUCTOR_DESTRUCTOR_MEMBERS) || defined(HITDATA_CONSTRUCTOR_MEMBERS) || defined(HITDATA_CONSTRUCTOR_COPY_DESTRUCTOR_MEMBERS)
    HitData();   // shown, 13 copies, 1 cite the PDB; no body: 11 of 13 only declare it; by copies
#endif

#if defined(HITDATA_COPY_MEMBERS) || defined(HITDATA_COPY_DESTRUCTOR_MEMBERS) || defined(HITDATA_CONSTRUCTOR_COPY_DESTRUCTOR_MEMBERS)
    HitData(const HitData & arOther);   // shown, 6 copies, 1 cite the PDB; no body: no copy has a body; by copies
#endif

#if defined(HITDATA_CONSTRUCTOR_DESTRUCTOR_MEMBERS) || defined(HITDATA_DESTRUCTOR_MEMBERS) || defined(HITDATA_COPY_DESTRUCTOR_MEMBERS) || defined(HITDATA_CONSTRUCTOR_COPY_DESTRUCTOR_MEMBERS)
    ~HitData();   // shown, 16 copies, 2 cite the PDB; no body: 14 of 16 only declare it; by copies
#endif

    // By copies: how many write it so, of those that have it.
    int CalculateStagger(Actor *, Actor *);   // 1 copies; no body: no copy has a body; by copies
    SpellItem * GetCriticalEffect() const;   // 1 copies; no body: one copy has a body; by copies
    bool GetFlag(unsigned int auiBit) const;   // 1 copies; no body: one copy has a body; by copies
    bool HasFlag(unsigned int bit) const { return ((uiFlags >> bit) & 1) != 0; }   // 3 of 4 copies; by copies
    bool IsCritical() const { return (uiFlags >> 3) & 1; }   // 2 of 3 copies; by copies
    bool IsExplosionHit() const;   // 1 copies; no body: one copy has a body; by copies
    static float PredictBaseDamage(Actor *, Actor *, const WeaponInstance &, const TESAmmo *);   // 1 copies; no body: no copy has a body; by copies
    bool QRicochet() const;   // 1 copies; no body: one copy has a body; by copies
    void SetSourceRef(BSPointerHandle<TESObjectREFRBases> ahSourceRef);   // 1 copies; no body: one copy has a body; by copies
    bool SkipOutcome() const;   // 1 copies, 1 cite the PDB; no body: one copy has a body; by copies
    bool TestFlag(unsigned int bit) const { return ((uiFlags >> bit) & 1) != 0; }   // 2 of 3 copies; by copies

    // Named by the units: address, units that write it so, and those that don't.
    void AdjustAttackDamage();   // 0x140fc1290: 3
    void ApplyTypedDamageToDestructibleRef(TESObjectREFR *,float);   // 0x140fbfc00: 3
    void ClearData();   // 0x140fbdf70: 2
    void ClearVATSCommand();   // 0x140fbfd40: 4
    void Copy(HitData const &);   // 0x140fbfde0: 1
    float DetermineCriticalDamage();   // 0x140fc1b00: 3
    void DetermineOutcome();   // 0x140fc17e0: 5
    void InitializeExplosionData(Actor *,Actor *,Explosion &,float);   // 0x140fbee30: 1
    void InitializeHitData(BSTSmartPointer<VATSCommand,BSTSmartPointerIntrusiveRefCount> const &);   // 0x140fbe050: 5
    void InitializeHitData(TrapData &,Actor *);   // 0x140fbe1d0: 1
    void InitializeHitData(Actor *,Actor *,Projectile *);   // 0x140fbea70: 3
    void InitializeHitData(Actor *,Actor *,float);   // 0x140fbed90: 2
    void InitializeImpactData(TESObjectREFR *,Actor *,float,DamageImpactData *);   // 0x140fbf0e0: 2
    void MultLimbDamage();   // 0x140fc2d60: 2
    static float PredictVATSCommandHealthDamage(BSTSmartPointer<VATSCommand,BSTSmartPointerIntrusiveRefCount> const &);   // 0x140fbf390: 3
    void ReduceDamage(bool);   // 0x140fc00b0: 5
    void SetAllDamageToZero();   // 0x140fbf360: 1
    void SetAttackData(NiPointer<BGSAttackData> const &);   // 0x140fbfd70: 1
    void SetTargetedLimb(Projectile *);   // 0x140fc0980: 2
    void SetVATSCommand(BSTSmartPointer<VATSCommand,BSTSmartPointerIntrusiveRefCount> const &);   // 0x140fbfdb0: 1
    // Left out: InitializeHitData at 0x140fbe300: no header has the template BGSObjectInstanceT
    // Left out: InitializeExplosionData at 0x140fbef10: no header has the template BGSObjectInstanceT
    // Left out: CollectDamage at 0x140fbff70: no header has the template BGSObjectInstanceT
    // Left out: PredictBaseDamage at 0x140fbf4e0: no header has the template BGSObjectInstanceT
    // Left out: CalculateStagger at 0x140fbf8f0: 9 forms of enum STAGGER_MAGNITUDE in the copies
};

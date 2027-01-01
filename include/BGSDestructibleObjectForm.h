// BGSDestructibleObjectForm.h: BGSDestructibleObjectForm
// Written by FDecomp from 124 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 2 lines;
// "open": nobody knows.
// Opt-in, as a declared one changes how the class is passed: #define one of these before the first #include.
// BGSDESTRUCTIBLEOBJECTFORM_CONSTRUCTOR_MEMBERS: 33 of 124 copies
#pragma once
#include "BaseFormComponent.h"
#include "f4_common.h"

class ActorValueInfo;
class BGSDebris;
class BGSExplosion;
class DestructibleObjectData;
class DestructibleObjectStage;
class NiAVObject;
class NiNode;
class TESBoundObject;
class TESFile;
class TESForm;
class TESModel;
class TESObjectREFR;
struct BSTArrayHeapAllocator;
template<class T0, class T1> class BSTArray;
template<class T0, class T1> struct BSTTuple;
template<class T0> class BSScrapArray;

// size 0x10: the image, by AlchemyItem
// base BaseFormComponent at 0x0: RTTI
class BGSDestructibleObjectForm : public BaseFormComponent
{
public:
    // overrides slots 0 2 3 4 6
    DestructibleObjectData * pData;   // 0x8: 20 functions, 80 copies, 2 cite the PDB

#if defined(BGSDESTRUCTIBLEOBJECTFORM_CONSTRUCTOR_MEMBERS)
    BGSDestructibleObjectForm();   // shown, 33 copies; no body: 29 of 33 only declare it; by copies
#endif

    // By copies: how many write it so, of those that have it.
    DestructibleObjectStage * GetStage(unsigned int auiStage) const;   // 1 copies; no body: one copy has a body; by copies

    // Named by the units: address, units that write it so, and those that don't.
    DestructibleObjectStage * * AllocateStages(unsigned char);   // 0x140139e60: 2
    void ApplyTerminalDamage(TESObjectREFR *);   // 0x14013c160: 1
    static int CalcDestructionStage(TESObjectREFR *);   // 0x14013c5b0: 1
    static float CalculateDangerousExplosionDamage(TESObjectREFR *,float,float,BGSExplosion * *);   // 0x14013cb90: 1
    float CalculateDangerousExplosionDamage(unsigned char,float,float,BGSExplosion * *);   // 0x14013ccc0: 2
    static bool CalculateDangerousExplosionResults(TESObjectREFR &,float,float,BSScrapArray<BSTTuple<BGSExplosion *,float>> &);   // 0x14013cea0: 2
    float CalculateDangerousExplosionTerminalTime(unsigned char,float,float,BGSExplosion * *,bool *);   // 0x14013cd60: 4
    static void ClearDestruction(TESObjectREFR *);   // 0x14013d230: 3
    void CreateData();   // 0x14013e810: 1
    void DamageObject(TESObjectREFR *,float,bool);   // 0x14013a5e0: 2
    void DamageObject(TESObjectREFR *,ActorValueInfo const *,float,bool);   // 0x14013b870: 1
    void FindModelSwapNodes(NiAVObject *,BSTArray<NiNode *,BSTArrayHeapAllocator> &);   // 0x14013c2e0: 1
    static BGSDestructibleObjectForm * GetDestructionForm(TESForm *);   // 0x14013a360: 14
    unsigned int GetMaxHealth(TESObjectREFR *);   // 0x14013a590: 5
    static TESModel * GetModelSwap(TESForm *,int);   // 0x14013a520: 1
    static int GetModelSwapIndex(TESForm *,TESModel *);   // 0x14013a4c0: 1
    static unsigned int GetSelfDamage(TESObjectREFR *,float);   // 0x14013d090: 2
    static bool IsDestructible(TESForm *);   // 0x14013a2f0: 3
    static void LoadChunk(BGSDestructibleObjectForm *,TESFile *);   // 0x140139650: 5
    void PreloadReplacementModels(TESBoundObject *);   // 0x14013c950: 1
    void RemoveData();   // 0x14013f040: 1
    static void RemoveDestructibleObject(TESObjectREFR *);   // 0x14013c560: 1
    void RemoveStage(unsigned int);   // 0x14013a1a0: 1
    static void SetSelfDamage(TESObjectREFR *,unsigned int);   // 0x14013d180: 2
    void SortStages();   // 0x140139f90: 1
    unsigned int SpawnDebrisAtDebrisNodes(NiAVObject *,BGSDebris *,unsigned int,TESObjectREFR *,unsigned int);   // 0x14013bc50: 1
    unsigned int SpawnExplosionsAtBlastNodes(NiAVObject *,BGSExplosion *,unsigned int,TESObjectREFR *);   // 0x14013b930: 1
    void UnloadReplacementModels();   // 0x14013ca90: 2
    bool UpdateCurrentDamageStage(TESObjectREFR *,bool);   // 0x14013c030: 4
    static void UpdateDamageStageNodes(NiAVObject *,unsigned int);   // 0x14013be80: 3
    static void UpdateDestructibleObjects();   // 0x14013c3d0: 1
    // Left out: QueueFiles at 0x14013c700: 55 forms of enum IO_TASK_PRIORITY in the copies
};

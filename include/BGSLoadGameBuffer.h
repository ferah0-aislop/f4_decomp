// BGSLoadGameBuffer.h: BGSLoadGameBuffer
// Written by FDecomp from 312 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 1 lines;
// "open": nobody knows.
#pragma once
#include "f4_common.h"
#include "BGSSaveLoadScrapBuffer.h"

class Actor;
class BGSColorForm;
class BGSDialogueBranch;
class BGSEncounterZone;
class BGSLocation;
class BGSMessage;
class BGSSaveLoadFile;
class BSFixedString;
class BGSSaveLoadScrapBuffer;
class BGSScene;
class BGSSoundCategory;
class BGSSoundOutput;
class BGSTextureSet;
class EnchantmentItem;
class Hazard;
class NiMatrix3;
class NiPoint3A;
class NiQuaternion;
class Projectile;
class TESActorBase;
class TESCombatStyle;
class TESFaction;
class TESForm;
class TESGlobal;
class TESKey;
class TESObjectREFR;
class TESPackage;
class TESQuest;
class TESTopic;
class TESTopicInfo;
template<class T0, class T1> class BSPointerHandle;
template<int V0, int V1> class BSUntypedPointerHandle;

// size 0x28: the image, by BGSLoadFormBuffer
class BGSLoadGameBuffer
{
public:
    virtual ~BGSLoadGameBuffer();   // slot 0: named by its copies; by copies, confirmed
    virtual unsigned char GetVersion();   // slot 1: 52 copies; by copies, confirmed
    BGSSaveLoadScrapBuffer Buffer;   // 0x8: 4 functions, 15 copies, 1 cite the PDB; by copies, confirmed
    unsigned int iBufferSize;   // 0x20: 3 functions, 26 copies, 1 cite the PDB
    unsigned int iBufferPosition;   // 0x24: 7 functions, 28 copies, 1 cite the PDB

    // Named by the units: address, units that write it so, and those that don't.
    void CopyBuffer(char const *,unsigned int);   // 0x140657d60: 2
    void Load(BGSSaveLoadFile *);   // 0x140d06a10: 2
    void LoadData(NiMatrix3 *,unsigned int);   // 0x140d06e60: 2
    void LoadData(NiPoint3A *,unsigned int);   // 0x140d06ee0: 3
    void LoadDataEndian(void *,unsigned int,unsigned int);   // 0x140d06e20: 188
    void LoadDataHalf(float *,unsigned int);   // 0x140d06f20: 1
    void LoadDataHalf(NiMatrix3 *,unsigned int);   // 0x140d06f80: 1
    void LoadDataHalf(NiQuaternion *,unsigned int);   // 0x140d070f0: 1
    bool LoadFormID(TESObjectREFR * &);   // 0x140009eb0: 1
    bool LoadFormID(BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5>> &);   // 0x140009f10: 14
    bool LoadFormID(BSPointerHandle<Actor,BSUntypedPointerHandle<21,5>> &);   // 0x14001de60: 14
    bool LoadFormID(BGSSoundCategory const * &);   // 0x1400a6f30: 1
    bool LoadFormID(BGSSoundOutput const * &);   // 0x1400a6f90: 1
    bool LoadFormID(BGSDialogueBranch * &);   // 0x1400a7050: 1
    bool LoadFormID(BGSEncounterZone * &);   // 0x1400a70b0: 1
    bool LoadFormID(BGSLocation * &);   // 0x1400a7110: 1
    bool LoadFormID(BGSMessage * &);   // 0x1400a71d0: 1
    bool LoadFormID(BGSScene * &);   // 0x1400a7230: 1
    bool LoadFormID(EnchantmentItem * &);   // 0x1400a7290: 1
    bool LoadFormID(TESActorBase * &);   // 0x1400a72f0: 1
    bool LoadFormID(TESCombatStyle * &);   // 0x1400a7350: 1
    bool LoadFormID(TESFaction * &);   // 0x1400a73b0: 1
    bool LoadFormID(TESForm * &);   // 0x1400a7410: 1
    bool LoadFormID(TESGlobal * &);   // 0x1400a7450: 1
    bool LoadFormID(TESKey * &);   // 0x1400a74b0: 1
    bool LoadFormID(TESPackage * &);   // 0x1400a7510: 1
    bool LoadFormID(TESQuest * &);   // 0x1400a7570: 1
    bool LoadFormID(TESTopic * &);   // 0x1400a75d0: 1
    bool LoadFormID(TESTopicInfo * &);   // 0x1400a7630: 1
    bool LoadFormID(BGSColorForm * &);   // 0x1405c9200: 1
    bool LoadFormID(BGSTextureSet * &);   // 0x1405c9320: 1
    bool LoadFormID(BSPointerHandle<Hazard,BSUntypedPointerHandle<21,5>> &);   // 0x140c5e210: 1
    bool LoadFormID(unsigned int &);   // 0x140d06bc0: 68
    bool LoadFormID(BSPointerHandle<Projectile,BSUntypedPointerHandle<21,5>> &);   // 0x140d21660: 1
    char * LoadStringA(char *);   // 0x140d06c40: 6
    void FUN_140d06d40(BSFixedString &);   // 0x140d06d40: 24, nobody has its name
    unsigned int LoadVariableSizedValue();   // 0x140d06dc0: 71
    void SetBuffer(BGSSaveLoadScrapBuffer const &,unsigned int,unsigned int);   // 0x140d06af0: 1
    void SetBufferSize(unsigned int);   // 0x140d06b20: 2
};

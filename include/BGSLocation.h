// BGSLocation.h: BGSLocation
// Written by FDecomp from 232 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 1 lines;
// "open": nobody knows.
#pragma once
#include "f4_common.h"
#include "BGSKeywordForm.h"
#include "BSPointerHandle.h"
#include "BSSpinLock.h"
#include "BSTArray_inst.h"
#include "NiPointer.h"
#include "TESForm.h"
#include "TESFullName.h"

class BGSEncounterZone;
class BGSKeyword;
class BGSLoadGameBuffer;
class BGSLocation;
class BGSLocationRefType;
class BGSMusicType;
class BGSSaveGameBuffer;
class BSTArrayHeapAllocator;
class QueuedPromoteLocationReferencesTask;
class TESFaction;
class TESObjectREFR;
struct OverrideData;
struct SpecialRefData;
struct SpecialRefMetaData;
struct UniqueNPCData;
struct UnloadedRefData;
template<class T0, class T1> class BSPointerHandle;
template<class T0, class T1> class BSTArray;
template<class T0, class T1> struct BSTTuple;
template<class T0> class BSScrapArray;
template<int V0, int V1> class BSUntypedPointerHandle;

// size 0x140: 4 copies
// base TESForm at 0x0: RTTI
// base TESFullName at 0x20: RTTI
// base BGSKeywordForm at 0x30: RTTI
class BGSLocation : public TESForm, public TESFullName, public BGSKeywordForm
{
public:
    // by copies: 7 have it
    struct KEYWORD_DATA { BGSKeyword * pKeyword; float fData; };
    // overrides slots 0 7 9 10 15 17 18 21 22
    BGSLocation * pParentLoc;   // 0x50: 7 functions, 17 copies, 1 cite the PDB
    TESFaction * pUnreportedCrimeFaction;   // 0x58: 3 functions, 12 copies, 1 cite the PDB
    BGSMusicType * pMusicType;   // 0x60: 3 functions, 12 copies, 1 cite the PDB
    BGSEncounterZone * pZone;   // 0x68: 2 functions, 13 copies, 1 cite the PDB
    BSPointerHandle<TESObjectREFR, BSUntypedPointerHandle<21, 5> > hWorldLocMarker;   // 0x70: 11 functions, 22 copies, 2 cite the PDB
    float fWorldLocRadius;   // 0x74: 3 functions, 12 copies, 1 cite the PDB
    float fActorFadeMult;   // 0x78: 2 functions, 11 copies, 1 cite the PDB
    BSPointerHandle<TESObjectREFR, BSUntypedPointerHandle<21, 5> > hHorseLocMarker;   // 0x7c: 3 functions, 13 copies, 1 cite the PDB
    BSTArray<SpecialRefData> SpecialRefsA;   // 0x80: 3 functions, 10 copies, 2 cite the PDB
    BSTArray<UniqueNPCData> UniqueNPCsA;   // 0x98: 2 functions, 9 copies, 1 cite the PDB
    OverrideData * pOverrideData;   // 0xb0: 2 functions, 8 copies, 1 cite the PDB
    BSTArray<unsigned int> NewUnloadedRefsA;   // 0xb8: 5 functions, 12 copies, 1 cite the PDB
    BSTArray<BSTTuple<BGSLocationRefType *, unsigned int> > NewSpecialRefsA;   // 0xd0: 4 functions, 11 copies, 2 cite the PDB
    NiPointer<QueuedPromoteLocationReferencesTask> spPromoteRefsTask;   // 0xe8: 3 functions, 8 copies, 1 cite the PDB
    BSTArray<BSPointerHandle<TESObjectREFR, BSUntypedPointerHandle<21, 5> > > PromotedRefsArray;   // 0xf0: 2 functions, 6 copies, 1 cite the PDB
    volatile int iLoadedCount;   // 0x108: 8 functions, 15 copies, 1 cite the PDB
    unsigned int uiFileOffset;   // 0x10c: 2 functions, 6 copies, 1 cite the PDB
    BSTArray<BGSLocation::KEYWORD_DATA> KeywordDataA;   // 0x110: 4 functions, 8 copies, 1 cite the PDB
    BSSpinLock LocLoadedLock;   // 0x128: 1 functions, 7 copies, 1 cite the PDB; by copies, confirmed
    unsigned int uiLastChecked;   // 0x130: 2 functions, 8 copies, 1 cite the PDB
    bool bCleared;   // 0x134: 13 functions, 22 copies, 1 cite the PDB
    bool bEverCleared;   // 0x135: 5 functions, 10 copies; name only from private copies
    unsigned char unk_136[0x2];   // 0x136; open
    unsigned char unk_138[0x8];   // 0x138: 1 functions, 4 copies have `BSReadWriteLock kLocker`; open

    // Named by the units: address, units that write it so, and those that don't.
    static void AddLocationLink(BGSLocation const &,BGSLocation const &,BGSKeyword const &);   // 0x1403810b0: 1
    void AddNewSpecialRef(TESObjectREFR *,BGSLocationRefType *);   // 0x140380450: 3
    void AddSpecialRef(TESObjectREFR *);   // 0x1403800f0: 2
    static bool AreLocationsLinked(BGSLocation const &,BGSLocation const &,BGSKeyword const &);   // 0x140381530: 2
    bool CheckLocationCleared(unsigned int,bool);   // 0x14037ffc0: 2
    static void ClearCreatedRef(TESObjectREFR &);   // 0x140380a10: 1
    static void CollectLinkedLocations(BGSLocation const &,BGSKeyword const &,BSScrapArray<BGSLocation *> &);   // 0x140381630: 3
    static void FillUnloadedRefDataForRef(TESObjectREFR *,UnloadedRefData &);   // 0x14037fc00: 1
    BGSLocation * FindLocationWithKeyword(BGSKeyword const *);   // 0x14037f0b0: 7
    void FinishLoadingLocation();   // 0x14037fb30: 1
    BGSEncounterZone * GetEncounterZone(bool) const;   // 0x14037f080: 1
    static unsigned int GetPluginLocData(BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5>>);   // 0x140381030: 2
    static TESFaction * GetUnreportedCrimeFactionForRef(TESObjectREFR *);   // 0x140380ee0: 1
    void HandleLocationLoad();   // 0x14037f800: 3
    static bool IsBoss(TESObjectREFR const &);   // 0x14037f2a0: 1
    bool IsRefAtLocation(TESObjectREFR const *,bool) const;   // 0x14037fd10: 1
    static bool IsRefDead(unsigned int);   // 0x140380820: 1
    static bool IsRefDisabled(unsigned int);   // 0x140380600: 5
    static void KillSDM();   // 0x140381f00: 1
    static void LoadGameStaticData(BGSLoadGameBuffer *);   // 0x140381ae0: 1
    void LoadLocation();   // 0x14037f750: 2
    bool LoadPersistentRefChunk(BSTArray<UnloadedRefData,BSTArrayHeapAllocator> &);   // 0x14037f3d0: 2
    static void RemoveLocationLink(BGSLocation const &,BGSLocation const &,BGSKeyword const &);   // 0x140381330: 2
    static void RemoveNewRefFromInvalidLocations(TESObjectREFR &);   // 0x140380570: 1
    void Reset();   // 0x14037f1b0: 1
    static void SaveGameStaticData(BGSSaveGameBuffer *);   // 0x140381960: 1
    void SetKeywordData(BGSKeyword *,float);   // 0x14037fe10: 1
    void SetLocationCleared(bool);   // 0x14037f130: 2
    static void SetPluginLocData(BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5>>,unsigned int);   // 0x140380f20: 1
    static void SetRefMetaData(unsigned int,SpecialRefMetaData const &);   // 0x140380be0: 2
    static void SetRefMetaDataSeenTime(unsigned int,unsigned int);   // 0x140380de0: 3
    void UnloadLocation();   // 0x14037f900: 2
};

// TESWorldSpace.h: TESWorldSpace
// Written by FDecomp from 283 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 1 lines;
// "open": nobody knows.
#pragma once
#include "f4_common.h"
#include "BSTArray_inst.h"
#include "NiPointer.h"
#include "TESForm.h"
#include "TESFullName.h"
#include "TESTexture.h"

class BGSEncounterZone;
class BGSLightingTemplate;
class BGSLoadGameBuffer;
class BGSLocalizedString;
class BGSLocation;
class BGSMusicType;
class BGSSaveGameBuffer;
class BGSTerrainManager;
class BSPortalGraph;
class BSTArrayHeapAllocator;
class NiNode;
class NiPoint3;
class TESClimate;
class TESFile;
class TESObjectCELL;
class TESObjectREFR;
class TESRegion;
class TESWaterForm;
class TESWorldSpace;
struct BSTObjectArenaScrapAlloc;
struct WORLD_MAP_DATA;
template<class T0, class T1, unsigned int T2> class BSTObjectArena;
template<class T0, class T1> class BSPointerHandle;
template<class T0, class T1> class BSTArray;
template<class T0> class BSScrapArray;
template<class T0> class NiPointer;
template<int V0, int V1> class BSUntypedPointerHandle;

// size 0x2d0: 3 copies
// base TESForm at 0x0: RTTI
// base TESFullName at 0x20: RTTI
// base TESTexture at 0x30: RTTI
class TESWorldSpace : public TESForm, public TESFullName, public TESTexture
{
public:
    // overrides slots 0 7 8 9 10 12 15 22 58 59 60 62
    unsigned char CellMap[0x30];   // 0x40: 5 functions, 10 copies; `BSTHashMap<int, TESObjectCELL *, BSTDefaultScatterTable>`: no header defines BSTHashMap; name only from private copies
    TESObjectCELL * pPersistentCell;   // 0x70: 7 functions, 17 copies; name only from private copies
    BGSTerrainManager * pTerrainManager;   // 0x78: 2 functions, 9 copies; name only from private copies
    TESClimate * pClimate;   // 0x80: 5 functions, 10 copies; name only from private copies
    unsigned char cFlags;   // 0x88: 18 functions, 26 copies; name only from private copies
    unsigned char unk_89[0x1];   // 0x89: 0 functions, 1 copies have `unsigned char unk_89`; open
    unsigned short sParentUseFlags;   // 0x8a: 5 functions, 19 copies; name only from private copies
    unsigned char cWorldFlags;   // 0x8c: 2 functions, 6 copies; name only from private copies
    unsigned char unk_8d[0x1];   // 0x8d; open
    unsigned char FixedCenter[0x4];   // 0x8e: 3 functions, 4 copies; `ShortPoint`: no header defines ShortPoint; name only from private copies
    unsigned char unk_92[0x6];   // 0x92; open
    unsigned char FixedPersistentRefMap[0x30];   // 0x98: 4 functions, 6 copies; `BSTHashMap<unsigned int, BSTArray<NiPointer<TESObjectREFR>, BSTArrayHeapAllocator> *, BSTDefaultScatterTable>`: no header defines BSTHashMap; name only from private copies
    BSTArray<NiPointer<TESObjectREFR>, BSTArrayHeapAllocator> MobilePersistentRefs;   // 0xc8: 4 functions, 6 copies; name only from private copies
    unsigned char OverlappedMultiboundMap[0x30];   // 0xe0: 2 functions, 3 copies; `BSTHashMap<unsigned int, BSSimpleList<TESObjectREFR *> *, BSTDefaultScatterTable>`: no header defines BSTHashMap; name only from private copies
    TESObjectCELL * pSkyCell;   // 0x110: 2 functions, 4 copies; name only from private copies
    unsigned char unk_118[0x30];   // 0x118: 1 functions, 2 copies have `LocationHashMap LocationMap`; open
    BSTArray<TESObjectREFR *> TeleportDoorCache;   // 0x148: 2 functions, 4 copies; name only from private copies
    NiPointer<BSPortalGraph> spPortalGraph;   // 0x160: 3 functions, 6 copies; name only from private copies
    void * pMultiboundRefMap;   // 0x168: 4 functions, 7 copies; name only from private copies
    void * pRefMultiboundMap;   // 0x170: 2 functions, 4 copies; name only from private copies; `void *` in 3; by copies, confirmed
    NiPointer<NiNode> spMultiboundNode;   // 0x178: 2 functions, 4 copies; name only from private copies
    unsigned char unk_180[0x8];   // 0x180: 1 functions, 3 copies have `NiPointer<NiNode> portalSharedNode`; open
    TESWorldSpace * pParentWorld;   // 0x188: 3 functions, 16 copies; name only from private copies
    BGSLightingTemplate * pLightingTemplate;   // 0x190: 5 functions, 7 copies; name only from private copies
    TESWaterForm * pWorldWater;   // 0x198: 5 functions, 6 copies; name only from private copies
    TESWaterForm * pLODWater;   // 0x1a0: 5 functions, 6 copies; name only from private copies
    float fLODWaterHeight;   // 0x1a8: 4 functions, 5 copies, 1 cite the PDB
    unsigned char WorldMapData[0x10];   // 0x1ac: 2 functions, 3 copies; `WORLD_MAP_DATA`: no header defines WORLD_MAP_DATA; name only from private copies
    unsigned char WorldMapOffsetData[0x14];   // 0x1bc: `WORLD_MAP_OFFSET_DATA` is 0x14 in PC_PDB_2019 and fills the place up to 0x1d0; by copies, confirmed
    BGSMusicType * pMusicType;   // 0x1d0: 3 functions, 5 copies; name only from private copies
    unsigned char unk_1d8[0x8];   // 0x1d8: 3 functions, 6 copies have `NiPoint2 MinimumCoords`; open
    unsigned char unk_1e0[0x8];   // 0x1e0: 3 functions, 6 copies have `NiPoint2 MaximumCoords`; open
    unsigned char OffsetDataMap[0x20];   // 0x1e8: a NiTMap: no header defines NiTMap; the 32 bytes up to 0x208; by copies, confirmed
    unsigned char cEditorID[0x10];   // 0x208: a BSStringT: no header defines it; the 16 bytes up to 0x218; by copies, confirmed
    float fDefaultLandHeight;   // 0x218: 4 functions, 6 copies; name only from private copies
    float fDefaultWaterHeight;   // 0x21c: 4 functions, 6 copies; name only from private copies
    float fDistantLODMult;   // 0x220: 3 functions, 4 copies; name only from private copies
    unsigned char unk_224[0x4];   // 0x224; open
    BGSEncounterZone * pEncounterZone;   // 0x228: 4 functions, 5 copies; name only from private copies
    BGSLocation * pLocation;   // 0x230: 4 functions, 5 copies; name only from private copies
    TESTexture CanopyShadowTexture;   // 0x238: 2 functions, 4 copies; name only from private copies
    TESTexture WaterEnvMap;   // 0x248: 2 functions, 4 copies; name only from private copies
    unsigned char LargeRefData[0x1];   // 0x258: 5 functions, 5 copies; `BGSLargeRefData`: no header defines BGSLargeRefData; name only from private copies
    unsigned char unk_259[0x5f];   // 0x259; open
    unsigned char unk_2b8[0x4];   // 0x2b8: 0 functions, 4 copies have `float fNorthRotation`; open
    char LvlDataCellStartX;   // 0x2bc: 2 functions, 3 copies; name only from private copies
    char LvlDataCellStartY;   // 0x2bd: 2 functions, 3 copies; name only from private copies
    unsigned char LvlDataCellWidthX;   // 0x2be: 2 functions, 3 copies; name only from private copies
    unsigned char LvlDataCellWidthY;   // 0x2bf: 2 functions, 3 copies; name only from private copies
    unsigned char * pLvlDataCellA;   // 0x2c0: 4 functions, 5 copies; name only from private copies
    unsigned char * pMaxHeightData;   // 0x2c8: 3 functions, 4 copies; name only from private copies

    // Named by the units: address, units that write it so, and those that don't.
    bool AddCell(TESObjectCELL *);   // 0x140493f20: 4
    void AddMultiBoundRef(TESObjectREFR *);   // 0x140494440: 2
    void AddPersistentRef(TESObjectREFR *);   // 0x140495980: 2
    void AddToPersistentRefData(TESObjectREFR *);   // 0x1404951e0: 2
    void AddToSky(TESObjectREFR *);   // 0x1404965f0: 6
    void AdjustCellOffsets(TESFile *,int);   // 0x140492370: 1
    void AdjustMapMarkerCoord(NiPoint3 &,bool);   // 0x1404936d0: 7
    void AssignPersistentRefsToCell(TESObjectCELL *);   // 0x140495b00: 2
    void AttachMultiBoundNodes();   // 0x140495050: 1
    void AttachPortalGraph();   // 0x140494f90: 2
    void BuildMapMarkerList(BSTArray<BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5>>,BSTArrayHeapAllocator> &,bool);   // 0x140496120: 2
    void BuildMapMarkerList(BSScrapArray<BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5>>> &,bool);   // 0x140496220: 3
    void BuildTeleportDoorList(BSTObjectArena<TESObjectREFR *,BSTObjectArenaScrapAlloc,32> &) const;   // 0x140495f50: 2
    bool CantTravelFrom() const;   // 0x140493160: 1
    void ClearCellMap();   // 0x140494260: 2
    void ClearMultiBoundRefs();   // 0x1404948c0: 1
    void ClearPersistentRefData();   // 0x1404956d0: 2
    void ClearPortalGraph();   // 0x140494d50: 3
    void ClearSharableData();   // 0x1404937f0: 2
    BSPortalGraph * CreatePortalGraph();   // 0x1404949d0: 1
    void DetachPortalGraph();   // 0x140494ff0: 2
    void EnumReferencesCloseToPoint(NiPoint3 const &,float,NiPoint3 const &,float,bool (*)(TESObjectREFR *,__int64),__int64);   // 0x140497b20: 3
    bool FindCellInFile(TESFile *,int,int);   // 0x140491ef0: 4
    void FindClosestLandingZones(NiPoint3 const &,TESObjectREFR * &,TESObjectREFR * &);   // 0x1404958a0: 1
    bool FindLandDataInFile(int,int,TESFile * &,unsigned int &);   // 0x140492d60: 2
    void FindQualifyingFlightMaxHeightLocationsFromPoint(NiPoint3 const &,float,float,float,float,BSScrapArray<NiPoint3> &) const;   // 0x1404976f0: 2
    unsigned int FindTeleportDoorsForLocation(NiPoint3 const &,float,BSTObjectArena<TESObjectREFR *,BSTObjectArenaScrapAlloc,32> &) const;   // 0x140496060: 1
    void FreeLoadedWorldData();   // 0x140492cc0: 2
    void FreeOffsetData();   // 0x140498410: 1
    TESRegion * GetBorderRegion(bool) const;   // 0x140493240: 1
    bool GetCantWaitHere();   // 0x1404931a0: 1
    TESObjectCELL * GetCellByIndex(unsigned int) const;   // 0x140493e80: 1
    TESObjectCELL * GetCellFromKey(unsigned int) const;   // 0x140066950: 28
    TESObjectCELL * GetCellFromWorldCoord(NiPoint3 const &) const;   // 0x140493df0: 12
    TESClimate * GetClimate() const;   // 0x140493020: 2
    float GetDefaultLandHeight();   // 0x1404933b0: 5
    unsigned int GetDefaultLevelForCell(int,int) const;   // 0x1404980d0: 2
    float GetDefaultWaterHeight();   // 0x140493400: 4
    BGSEncounterZone * GetEncounterZone() const;   // 0x140493450: 2
    bool GetExtCellDataFromFileByEditorID(char const *,int &,int &);   // 0x140492950: 1
    bool GetFlightMaxHeightAtPoint(NiPoint3 const &,float,float &) const;   // 0x1404974f0: 2
    bool GetHasBorderRegion() const;   // 0x140493200: 2
    bool GetHideMapMarkers();   // 0x140493650: 1
    int GetIndexForCellCoord(TESFile *,int,int);   // 0x140492270: 2
    static int GetKeyForWorldCoord(NiPoint3 const &);   // 0x140493d80: 9
    TESWaterForm * GetLODWaterType() const;   // 0x140493970: 1
    BGSLocation * GetLocation() const;   // 0x140493890: 1
    BGSLocation * GetLocationForWorldCoord(NiPoint3 const &) const;   // 0x140496360: 4
    BGSLocalizedString const & GetMapNameForLocation(NiPoint3 const &) const;   // 0x1404939f0: 2
    bool GetMaxHeightAtPoint(NiPoint3 const &,float &) const;   // 0x140497320: 3
    bool GetNoGrass() const;   // 0x140493370: 1
    bool GetNoSky() const;   // 0x140493330: 2
    TESWorldSpace * GetParentWorldSimple() const;   // 0x1404935e0: 7
    TESObjectCELL * GetPersistentCell() const;   // 0x140495a00: 8
    BSPortalGraph * GetPortalGraph();   // 0x1404949c0: 6
    TESObjectCELL * GetSkyCell();   // 0x1404968a0: 27
    BGSTerrainManager * GetTerrainManager(bool);   // 0x140493070: 16
    bool GetWaterHeight(NiPoint3 const &,float &);   // 0x140493490: 1
    TESWaterForm * GetWaterType() const;   // 0x140493910: 2
    WORLD_MAP_DATA * GetWorldMapData();   // 0x140493610: 2
    char const * GetWorldMapTextureName();   // 0x140493690: 1
    bool IsCoordValidForFixedWorld(NiPoint3 const &) const;   // 0x140492f70: 2
    static bool IsFixedRef(TESObjectREFR *);   // 0x140495160: 3
    bool IsPointInBorderRegion(NiPoint3 const &);   // 0x140497fe0: 1
    static void LoadAllSkyCellIDs(BGSLoadGameBuffer *);   // 0x140496c20: 1
    TESObjectCELL * LoadCell(int,int);   // 0x140492560: 5
    void LoadLowResMaxHeightData();   // 0x140497150: 1
    bool PlayerFollowersCantWarpHere() const;   // 0x1404931d0: 1
    void PrefetchCellData(int,int,unsigned int);   // 0x140492160: 2
    static void PutAllFullLODRefsInSky();   // 0x1404969b0: 2
    void ReleaseCell(TESObjectCELL *);   // 0x1404940f0: 3
    void RemoveFromPersistentRefData(TESObjectREFR *);   // 0x140495410: 1
    void RemoveFromSky(TESObjectREFR *);   // 0x1404967c0: 3
    void RemovePersistentRef(TESObjectREFR *);   // 0x1404959e0: 1
    static void SaveAllSkyCellIDs(BGSSaveGameBuffer *);   // 0x140496a30: 1
    void SetLocationForCellKey(unsigned int,BGSLocation *);   // 0x140496450: 1
};

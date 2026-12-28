// TESObjectCELL.h: TESObjectCELL
// Written by FDecomp from 769 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 4 lines;
// "open": nobody knows.
#pragma once
#include "f4_common.h"
#include "BSSpinLock.h"
#include "BSTArray_inst.h"
#include "TESForm.h"
#include "TESFullName.h"

class Actor;
class AddCellGrassTask;
class BGSEncounterZone;
class BGSGodRays;
class BGSLightingTemplate;
class BGSLoadFormBuffer;
class BGSLocation;
class BGSMusicType;
class BGSTerrainVisibilityData;
class BGSWaterUpdateI;
class BSFixedString;
class BSInstanceTriShape;
class BSMultiBoundNode;
class BSPortalGraph;
class DECAL_CREATION_DATA;
class ExtraDataList;
class IntSeenData;
class NavMesh;
class NavMeshArray;
class NiAVObject;
class NiColor;
class NiColorA;
class NiNode;
class NiPoint3;
class TESActorBase;
class TESFile;
class TESForm;
class TESObject;
class TESObjectCELL;
class TESObjectLAND;
class TESObjectREFR;
class TESRegionList;
class TESWaterForm;
class TESWorldSpace;
class bhkPickData;
class bhkWorld;
struct BSTObjectArenaScrapAlloc;
struct CellGrassData;
struct EXTERIOR_DATA;
struct FORM;
struct INTERIOR_DATA;
struct ImageSpaceBaseData;
struct ImageSpaceLUTData;
struct LOADED_CELL_DATA;
struct RunAnimationsParams;
template<class T0, class T1, template<class, class> class T2> class BSTHashMap;
template<class T0, class T1, unsigned int T2> class BSTObjectArena;
template<class T0, class T1> class BSPointerHandle;
template<class T0, class T1> class BSTScrapHashMap;
template<class T0, class T1> struct BSTDefaultScatterTable;
template<class T0, template<class> class T1> class BSTSmartPointer;
template<class T0> class BSScrapArray;
template<class T0> class NiPointer;
template<class T0> struct BSTSmartPointerIntrusiveRefCount;
template<int V0, int V1> class BSUntypedPointerHandle;

// size 0xf0: 16 copies
// base TESForm at 0x0: RTTI
// base TESFullName at 0x20: RTTI
class TESObjectCELL : public TESForm, public TESFullName
{
public:
    // overrides slots 0 8 9 12 15 16 17 18 21 22 26 41 55 56 58 59 60 62
    BSSpinLock GrassCreateLock;   // 0x30: 1 functions, 79 copies, 2 cite the PDB
    BSSpinLock GrassTaskLock;   // 0x38: 2 functions, 79 copies, 2 cite the PDB
    unsigned short sCellFlags;   // 0x40: 53 functions, 198 copies, 8 cite the PDB
    unsigned short sCellGameFlags;   // 0x42: 3 functions, 83 copies, 3 cite the PDB
    unsigned char cCellState;   // 0x44: 50 functions, 126 copies, 3 cite the PDB
    bool bAutoWaterLoaded;   // 0x45: 1 functions, 54 copies, 2 cite the PDB
    bool bCellDetached;   // 0x46: 3 functions, 53 copies, 2 cite the PDB
    unsigned char unk_47[0x1];   // 0x47; open
    ExtraDataList * spExtraList;   // 0x48: 40 functions, 87 copies, 4 cite the PDB
    union
    {
        void * pCellData;   // 0x50: 5 functions, 57 copies, 2 cite the PDB
        EXTERIOR_DATA * pCellDataExterior;   // 0x50: decided, of a cell outside
        INTERIOR_DATA * pCellDataInterior;   // 0x50: decided, of a cell inside: `IsInterior`
    };
    TESObjectLAND * pCellLand;   // 0x58: 6 functions, 44 copies, 2 cite the PDB
    float fWaterHeight;   // 0x60: 4 functions, 46 copies, 2 cite the PDB
    unsigned char unk_64[0x4];   // 0x64; open
    NavMeshArray * pNavMeshes;   // 0x68: 5 functions, 45 copies, 2 cite the PDB
    BSTArray<NiPointer<TESObjectREFR> > ReferencesA;   // 0x70: 28 functions, 49 copies, 2 cite the PDB; by copies, confirmed
    void * spAutoWater;   // 0x88: 0 functions, 39 copies, 2 cite the PDB; 6 have `BSTSmartPointer<BGSWaterCollisionManager::AutoWater>`: no header defines BGSWaterCollisionManager
    unsigned char unk_90[0x30];   // 0x90: 0 functions, 18 copies have `WaterUpdateSet WaterSet`; open
    BSSpinLock kSpinLock;   // 0xc0: 30 functions, 67 copies, 3 cite the PDB; 2 have a type without a name
    TESWorldSpace * pWorldSpace;   // 0xc8: 40 functions, 105 copies, 4 cite the PDB; 2 have a type without a name
    LOADED_CELL_DATA * pLoadedData;   // 0xd0: 45 functions, 67 copies, 4 cite the PDB
    BGSLightingTemplate * pLightingTemplate;   // 0xd8: 5 functions, 21 copies, 1 cite the PDB
    unsigned long long hVisibilityData;   // 0xe0: 0 functions, 13 copies, 1 cite the PDB; by copies, confirmed
    unsigned int RootVisibilityCellID;   // 0xe8: 1 functions, 13 copies, 1 cite the PDB; by copies, confirmed
    unsigned short usVisCalcDate;   // 0xec: 5 functions, 16 copies, 1 cite the PDB
    unsigned short usPreCombineDate;   // 0xee: 6 functions, 17 copies, 1 cite the PDB

    // By copies: 93 of 98 have it so.
    bool IsInterior() const { return (sCellFlags & 1) != 0; }

    // Named by the units: address, units that write it so, and those that don't.
    void ActivateAllSubmergedReferencesIslands();   // 0x1403c2da0: 1
    NiNode * ActorNode() const;   // 0x1403d7990: 2
    void AddActivatingRef(BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5>>);   // 0x1403e1fc0: 3
    void AddAnimatedRef(TESObjectREFR *);   // 0x1403e16c0: 1
    void AddAttachedTransitionCell(NiNode *);   // 0x1403b4680: 1
    void AddDecal(DECAL_CREATION_DATA &,bool);   // 0x1403bb610: 4
    bool AddDecalRef(BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5>>);   // 0x1403e2400: 2
    void AddEmittanceRef(BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5>>);   // 0x1403e1ae0: 2
    NiAVObject * AddLocationMarker(NiPoint3 const &,char const *,NiColorA const *);   // 0x1403b8b50: 1
    BSMultiBoundNode * AddMultiBoundRef(BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5>>,bool);   // 0x1403e26b0: 2
    bool AddNavmesh(BSTSmartPointer<NavMesh,BSTSmartPointerIntrusiveRefCount> const &);   // 0x1403b1730: 1
    void AddObstaclesAndDoors();   // 0x1403b8210: 2
    void AddReference(TESObjectREFR *,bool);   // 0x1403df920: 20
    void AddSkyActorRef(Actor *);   // 0x1403e1e80: 2
    void AddWaterObject(BGSWaterUpdateI &);   // 0x1403b8bb0: 1, others 1
    void AddWaterRef(BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5>>);   // 0x1403e2240: 2
    void AdjustCoordForNorthRotation(NiPoint3 const &,NiPoint3 &,bool);   // 0x1403c0ef0: 1
    void AssignPersistentRefsToCell(TESObjectCELL *);   // 0x1403ba0d0: 1
    void AssignPersistentRefsToCellsInWorld(TESWorldSpace *);   // 0x1403b9f60: 2
    void AttachCombinedObjectArt();   // 0x1403b3c20: 4
    void AttachLights(bool);   // 0x1403b9530: 2
    void AttachModels(bool);   // 0x1403b99d0: 6
    void AttachMultiBoundNodes();   // 0x1403e2f50: 1
    void AttachObjectToMultibounds(BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5>>,bool,bool);   // 0x1403c23e0: 1
    void AttachObjectToMultibounds(TESObjectREFR *,bool,bool);   // 0x1403c2470: 7
    bool AttachObjectToRoom(TESObjectREFR *,NiAVObject *,TESObjectREFR *,bool &,bool);   // 0x1403c4120: 3
    void AttachReference3D(TESObjectREFR *,bool,bool);   // 0x1403e0090: 10
    void AttachToPortalGraph();   // 0x1403b1e80: 1
    void AttachToWorld(NiNode *);   // 0x1403b1af0: 5
    void AttachToWorldRefHelper(NiPointer<TESObjectREFR> const &,bool) const;   // 0x1403c39b0: 2
    void BuildCollectedObjectsForRefs();   // 0x1403b6cb0: 1
    void BuildTeleportDoorList(BSTObjectArena<TESObjectREFR *,BSTObjectArenaScrapAlloc,32> &);   // 0x1403baab0: 4
    unsigned int CalcCollectedObjectKeyForRef(TESObjectREFR const &,BSTScrapHashMap<NiNode *,TESObjectREFR *> const &);   // 0x1403b7b30: 1
    void CalcRefCenterPoint(NiPoint3 &);   // 0x1403b9cb0: 1
    BGSEncounterZone * CalculateEncounterZone() const;   // 0x1403b3420: 1
    void CellRefLockEnter();   // 0x1403c4720: 21
    void CellRefLockLeave();   // 0x1403c47c0: 4
    void ChangeProcessLevel(bool,bool);   // 0x1403b85e0: 1
    void ChangeWorldSpace(TESWorldSpace *);   // 0x1403bb660: 1
    static bool CheckNeedLootBag();   // 0x1403bd5e0: 1
    static bool CheckOwnership(TESActorBase *,TESForm *,int);   // 0x1403af940: 1
    static bool CheckRefWants3D(TESObjectCELL const *,TESObjectREFR const *);   // 0x1403b5990: 7
    static bool CheckShouldReset(unsigned int,unsigned int,bool);   // 0x1403bc4e0: 3
    void Clear3D();   // 0x1403b3110: 1
    void ClearPortalGraph();   // 0x1403c2b40: 6
    void ClearPreCalcedData();   // 0x1403bcfc0: 2
    void ClearRefList();   // 0x1403df670: 2
    void ClearReference3D();   // 0x1403b8fb0: 2
    void ClearWaterObjects();   // 0x1403b8ee0: 1
    void CollectRefCounts(bool,unsigned int &,unsigned int * const);   // 0x1403df5a0: 1
    NiNode * CombinedObjectNode() const;   // 0x1403bfd20: 4
    void CreateCellData();   // 0x1403aff30: 4
    void CreateLoadedData();   // 0x1403c47f0: 1
    TESObjectREFR * CreateLootBagAtRef(TESObjectREFR *);   // 0x1403bd370: 2
    BSPortalGraph * CreatePortalGraph();   // 0x1403c2a00: 1
    static bhkWorld * CreateWorld(NiPoint3 &,TESObjectCELL *);   // 0x1403c5280: 1
    void CullNonMarkerNodeMarkers(bool);   // 0x1403bfdd0: 1
    void DecCriticalQueuedRefCount();   // 0x1403c2210: 2
    void DecQueuedDistantRefCount(TESObjectREFR *);   // 0x1403c2310: 2
    void DecQueuedRefCount();   // 0x1403c2170: 2
    void Detach(bool,bool);   // 0x1403bfe60: 6
    void DetachCombinedObjectArt();   // 0x1403b42e0: 2
    void DetachHavok();   // 0x1403c5670: 1
    void DetachHavokForActors();   // 0x1403c32d0: 1
    void DetachHavokForReferences();   // 0x1403c31d0: 1
    void DetermineCOCPlacement(NiPoint3 &,NiPoint3 &);   // 0x1403bb0b0: 2
    NiNode * DynamicNode() const;   // 0x140267610: 7
    bool EnumReferencesCloseToPoint(NiPoint3 const &,float,NiPoint3 const &,float,bool (*)(TESObjectREFR *,__int64),__int64);   // 0x1403ba850: 3
    static bool EnumReferencesCloseToPointFromInterior(TESObjectCELL *,NiPoint3 const &,float,NiPoint3 const &,float,bool (*)(TESObjectREFR *,__int64),__int64);   // 0x1403ba3c0: 2
    void FillLootBag(TESObjectREFR *);   // 0x1403bd4b0: 2
    static bool FindLandDataInFile(TESFile *);   // 0x1403bd140: 2
    BSMultiBoundNode * FindParentMultiBoundNode(TESObjectREFR *);   // 0x1403e2d30: 1
    void FindQualifyingMaxHeightLocationsFromPoint(NiPoint3 const &,float,float,float,BSScrapArray<NiPoint3> &) const;   // 0x1403b6a10: 2
    static bool FindReferenceInFile(TESFile *,unsigned int);   // 0x1403bd030: 1
    void FreeCellHfCollision();   // 0x1403b4a50: 1
    void FreeLoadedData();   // 0x1403c4ce0: 2
    NiNode * Get3D() const;   // 0x1403b30f0: 22
    bool GetActorInLockList(Actor &) const;   // 0x1403b38d0: 2
    NiNode * GetAttachedTransitionCell(BSFixedString const &) const;   // 0x1403b4610: 2
    bool GetCantWaitHere();   // 0x1403b5690: 1
    int GetCriticalQueuedRefCount() const;   // 0x1403c21b0: 1
    float GetDataClipDist();   // 0x1403b0ef0: 1
    void GetDataDirectionalColor(NiColor *);   // 0x1403b01c0: 1
    unsigned int GetDataDirectionalXY();   // 0x1403b0270: 1
    unsigned int GetDataDirectionalZ();   // 0x1403b02e0: 1
    float GetDataFogClamp();   // 0x1403b0e10: 1
    float GetDataFogFarHeightMid();   // 0x1403b0cc0: 1
    float GetDataFogFarHeightRange();   // 0x1403b0d30: 1
    float GetDataFogFarPlane();   // 0x1403b0b70: 1
    float GetDataFogHeightMid();   // 0x1403b0be0: 1
    float GetDataFogHeightRange();   // 0x1403b0c50: 1
    float GetDataFogHighDensityScale();   // 0x1403b0e80: 1
    void GetDataFogHighFarColor(NiColor &);   // 0x1403b0800: 1
    void GetDataFogNearColor(NiColor &);   // 0x1403b0440: 1
    float GetDataFogNearPlane();   // 0x1403b0b00: 1
    float GetDataFogPower();   // 0x1403b0da0: 1
    int GetDataX() const;   // 0x1403b1040: 16
    void GetDataXandY(int &,int &) const;   // 0x1403b1080: 32
    int GetDataY() const;   // 0x1403b1060: 16
    float GetDistanceFromPoint(NiPoint3 const &);   // 0x1403bc8e0: 3
    BGSEncounterZone * GetEncounterZone();   // 0x1403b3400: 3
    float GetExteriorWaterHeight();   // 0x1403b4d40: 9
    TESObjectREFR * GetFirstRefr();   // 0x1403e3270: 2
    TESObjectREFR * GetFirstRefr(TESObject *,bool);   // 0x1403e3300: 3
    BGSGodRays * GetGodRays() const;   // 0x1403b5390: 1
    CellGrassData * GetGrassData(BSInstanceTriShape *);   // 0x1403c3010: 2
    unsigned int GetGroupBlockKey();   // 0x1403ae720: 1
    unsigned int GetGroupSubBlockKey();   // 0x1403ae7b0: 2
    bool GetHasLockList() const;   // 0x1403b3890: 1
    bool GetHasTempData();   // 0x1403be460: 1
    bhkWorld * GetHavokWorld();   // 0x1403b49a0: 95, others 36
    static unsigned int GetHoursToClearCorpses();   // 0x1403bc430: 1
    ImageSpaceBaseData const & GetImageSpaceBaseData();   // 0x1403b5280: 1
    ImageSpaceLUTData const * GetImageSpaceLUTData(ImageSpaceLUTData *);   // 0x1403b5300: 1
    IntSeenData * GetIntSeenSection(char,char,bool);   // 0x1403c19d0: 2
    TESObjectLAND * GetLand();   // 0x1403b1530: 16
    static bool GetLoadingTempData();   // 0x1403be920: 1
    BGSLocation * GetLocation();   // 0x1403af4d0: 12
    TESObjectREFR * GetLootBag();   // 0x1403bd270: 1
    bool GetLowestProcessMiddleLow();   // 0x1403af760: 1
    bool GetMaxHeight(float &) const;   // 0x1403b6c80: 1
    bool GetMaxHeightAtPoint(NiPoint3 const &,float &) const;   // 0x1403b6930: 2
    BSMultiBoundNode * GetMultiBoundNode(BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5>>);   // 0x1403e2bd0: 3
    BSTHashMap<BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5>>,NiPointer<BSMultiBoundNode>,BSTDefaultScatterTable> * GetMultiboundRefMap();   // 0x1403c2c10: 2
    BGSMusicType * GetMusicType();   // 0x1403b50f0: 1
    NavMeshArray * GetNavMeshArray();   // 0x1403b1690: 10
    float GetNorthRotation();   // 0x1403c0960: 3
    bool GetOffLimits();   // 0x1403b5660: 2
    static void GetOverlappedCells(NiPoint3 const &,NiPoint3 const &,BSTObjectArena<TESObjectCELL *,BSTObjectArenaScrapAlloc,32> &);   // 0x1403afb80: 2
    TESForm * GetOwner() const;   // 0x1403b3220: 12
    int GetOwnershipRank();   // 0x1403b32a0: 1
    bool GetPersistentCell() const;   // 0x1403af4a0: 6
    BSPortalGraph * GetPortalGraph() const;   // 0x1403c2980: 7
    bool GetPublicState();   // 0x1403b55c0: 1
    BSTHashMap<BSMultiBoundNode *,BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5>>,BSTDefaultScatterTable> * GetRefMultiboundMap();   // 0x1403c2c40: 1
    TESRegionList * GetRegionList(bool);   // 0x1403b4bb0: 2
    static int GetSeenValue(NiPoint3 const &);   // 0x1403c1b20: 1
    unsigned int GetTempDataOffset(TESFile *);   // 0x1403bb8f0: 1
    BGSTerrainVisibilityData * GetVisibilityData();   // 0x1403c2d00: 1
    void GetVisibilityFilename(char *,unsigned int) const;   // 0x1403be490: 1
    bool GetWaterHeight(NiPoint3 const &,float &,BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5>> *);   // 0x1403b4d90: 8
    bool GetWaterHeightForLoadedData(LOADED_CELL_DATA *,bhkWorld *,NiPoint3 const &,float &,BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5>> *) const;   // 0x1403c33d0: 2
    TESWaterForm * GetWaterType() const;   // 0x1403b53d0: 3
    TESWorldSpace * GetWorldSpace() const;   // 0x140008880: 4
    void GetWorldXandY(float &,float &) const;   // 0x1403b10f0: 11
    void HandleExpiredReferences();   // 0x1403bbb30: 3
    bool HasAttachedCombinedObjects() const;   // 0x1403b3870: 2
    bool HasLoadedCombinedObjects() const;   // 0x1403b3820: 1
    void IncCriticalQueuedRefCount();   // 0x1403c21f0: 1
    void IncQueuedDistantRefCount(TESObjectREFR *);   // 0x1403c2290: 1
    void IncQueuedRefCount();   // 0x1403c2150: 1
    void InitHavok();   // 0x1403c0770: 1
    void InitItem(BGSLoadFormBuffer &);   // 0x1403add60: 1
    static void InitQueuedAttachSystem();   // 0x1403e3ba0: 1
    static void InitStatics();   // 0x1403c5080: 1
    bool IsActorBaseCellOwner(TESActorBase *);   // 0x1403af8e0: 1
    bool IsActorCellOwner(TESObjectREFR *);   // 0x1403af7b0: 5
    bool IsActorTrespassing(TESObjectREFR *);   // 0x1403af860: 2
    bool IsCombinedObjectRef(TESObjectREFR const &) const;   // 0x1403b34c0: 3, others 1
    static TESObjectREFR * IsCombinedObjectRef(unsigned int);   // 0x1403b3590: 1
    static bool IsFormCellChild(FORM *);   // 0x1403bcf20: 2
    bool IsLastLockListActorLeaving(Actor &);   // 0x1403b39a0: 3
    bool IsPointInCellExterior(NiPoint3 const &);   // 0x1403bce30: 5
    bool IsRefListLocked();   // 0x1403c1ff0: 4
    static void KillQueuedAttachSystem();   // 0x1403e3c00: 1
    void KillRefVelocities(TESObjectREFR &);   // 0x1403e18e0: 2
    NiNode * LightMarkerNode() const;   // 0x1403bfbc0: 1
    bool LoadAllTempData();   // 0x1403bd6a0: 3
    void LoadAndAttachVisibilityData();   // 0x1403be5f0: 1
    bool LoadGrassData();   // 0x1403c2fc0: 1
    bool LoadTempDataFromFile(TESFile *);   // 0x1403bd910: 2
    void LoadedVisibleDistantRef(TESObjectREFR *);   // 0x1403be700: 1
    static void MoveExteriorWorld(NiPoint3 const &);   // 0x1403c55d0: 1
    void PerformCellNodeAttach(TESObjectREFR *,NiNode *,bool);   // 0x1403e35c0: 2
    static void PerformQueuedChildAttaches();   // 0x1403e1150: 2
    NiAVObject * Pick(bhkPickData &);   // 0x1403b4aa0: 4
    static TESObjectREFR * PickRandomTeleportDoorInSpace(TESForm *,TESForm *,TESObjectREFR * *);   // 0x1403b8680: 2
    bool PlayerFollowersCantWarpHere() const;   // 0x1403b5780: 1
    void ProcessAddonNodesForRefs(bool);   // 0x1403c5840: 1
    static unsigned int QNonOccluderCombinedObjectBit();   // 0x1403b7b20: 1
    bool QReadyToHideLOD();   // 0x1403be750: 1
    static void QueueAnimatedRefOperation(TESObjectREFR *,bool);   // 0x1403e1210: 8
    static void QueueAttachChild(TESObjectREFR *,NiNode *,bool);   // 0x1403e1000: 6
    void QueueCombinedObjectArt();   // 0x1403b3b70: 3
    static void QueueMovingRefOperation(TESObjectREFR *,bool);   // 0x1403e14d0: 7
    void QueueReferences(bool);   // 0x1403b5b00: 4
    void QueueVisibilityData();   // 0x1403be530: 1
    void ReAddCombinedObjectRefs();   // 0x1403b3600: 2
    void RegisterCombinedObjectVisibility();   // 0x1403b46b0: 5
    void RemoveActivatingRef(BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5>>);   // 0x1403e2160: 2
    void RemoveAnimatedRef(BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5>>,TESObjectREFR &,bool);   // 0x1403e1790: 1
    void RemoveAutoWaterFromWaterCollisionManager();   // 0x1403b81d0: 1
    void RemoveDecalRef(BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5>>);   // 0x1403e2520: 1
    void RemoveEmittanceRef(BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5>>);   // 0x1403e1d70: 1
    bool RemoveNavmesh(BSTSmartPointer<NavMesh,BSTSmartPointerIntrusiveRefCount> const &);   // 0x1403b1930: 2
    void RemoveObstaclesAndDoors();   // 0x1403b8330: 3
    void RemoveReference(TESObjectREFR *);   // 0x1403b6420: 18
    void RemoveReference(BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5>>);   // 0x1403b6850: 2
    bool ReplaceNavmesh(BSTSmartPointer<NavMesh,BSTSmartPointerIntrusiveRefCount> const &,BSTSmartPointer<NavMesh,BSTSmartPointerIntrusiveRefCount> const &);   // 0x1403b1a00: 1
    bool ReplaceNavmeshByID(unsigned int,BSTSmartPointer<NavMesh,BSTSmartPointerIntrusiveRefCount> const &);   // 0x1403b17d0: 1
    void ResetSounds();   // 0x1403b88d0: 2
    void RunAnimations(RunAnimationsParams const &) const;   // 0x1403af060: 2
    void RunReferenceMovement(BSScrapArray<NiPointer<TESObjectREFR>> &);   // 0x1403aef00: 1
    void SetAddGrassTask(AddCellGrassTask *);   // 0x1403c30b0: 2
    void SetDataCoord(int,int);   // 0x1403b1120: 1
    void SetDetachTime(unsigned int,bool);   // 0x1403b32d0: 4
    void SetHasTempData(bool);   // 0x1403be470: 1
    void SetInterior(bool);   // 0x1403b5540: 3
    void SetLand(TESObjectLAND *);   // 0x1403b15f0: 2
    void SetLowestProcessToMiddleLow(bool);   // 0x1403af540: 1
    void SetNavMeshArray(NavMeshArray *);   // 0x1403b16a0: 4
    void SetWarnToLeave(bool);   // 0x1403b55f0: 3
    void SetWaterHeight(float);   // 0x1403b5070: 1
    void SetWaterObjectsDisabled(bool);   // 0x1403b8e10: 3
    void SetWorldSpace(TESWorldSpace *);   // 0x1403bb640: 3
    void SetupCellHfCollision();   // 0x1403b49c0: 4
    static void SkipVisibleDistantFadeForLoadedCells();   // 0x1403be790: 3
    NiNode * SoundMarkerNode() const;   // 0x1403bfc70: 2
    NiNode * StaticNode() const;   // 0x14024d650: 1
    void UnLoadAllTempData();   // 0x1403bdd10: 1
    static void UnqueueAttachChild(TESObjectREFR *);   // 0x1403e10d0: 1
    void UnregisterAllWaterRefs();   // 0x1403b8510: 1
    void UnregisterCombinedObjectVisibility();   // 0x1403b4830: 1
    void UpdateActivateParents();   // 0x1403b9e00: 2
    void UpdateAllRefsLoaded();   // 0x1403c2010: 1
    void UpdateFadeNodes();   // 0x1403b6160: 1
    void UpdateManagedNodes(float);   // 0x1403ae880: 2
    void UpdateReferences3DandProcess();   // 0x1403b95f0: 2
    void UpdateSeenData(NiPoint3 const &);   // 0x1403c13f0: 1
    void UpdateTrees();   // 0x1403b98c0: 1
};

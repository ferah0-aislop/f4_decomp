// ExtraDataList.h: ExtraDataList
// Written by FDecomp from 935 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 0 lines;
// "open": nobody knows.
#pragma once
#include "f4_common.h"
#include "BSReadWriteLock.h"
#include "BaseExtraList.h"

class Actor;
class ActorCause;
class ActorPackageData;
class AddCellGrassTask;
class AlchemyItem;
class BGSAcousticSpace;
class BGSDecalGroup;
class BGSEncounterZone;
class BGSGodRays;
class BGSKeyword;
class BGSLightingTemplate;
class BGSLoadFormBuffer;
class BGSLoadGameSubBuffer;
class BGSLocation;
class BGSLocationRefType;
class BGSMaterialSwap;
class BGSMessage;
class BGSMusicType;
class BGSObjectInstanceExtra;
class BGSOutfit;
class BGSPrimitive;
class BGSProjectile;
class BGSRefAlias;
class BGSSaveFormBuffer;
class BGSScene;
class BGSSoundCategory;
class BGSSoundOutput;
class BSExtraData;
class BSFixedString;
class BSInputEnableLayer;
class BSMultiBound;
class BSMultiBoundRoom;
class BSOcclusionShape;
class BSPortal;
class BSSoundHandle;
class BSTArrayHeapAllocator;
class CellHfCollision;
class Crime;
class DialogueItem;
class DoorTeleportData;
class EnchantmentItem;
class ExtraDataList;
class ExtraDismemberedLimbs;
class ExtraFactionChanges;
class ExtraFollower;
class ExtraFollowerSwimBreadcrumbs;
class ExtraLock;
class ExtraMapMarker;
class ExtraMissingRefIDs;
class ExtraNavMeshPortal;
class ExtraOutfitItem;
class ExtraRefractionProperty;
class ExtraSayToTopicInfo;
class ExtraStartingPosition;
class ExtraTeleport;
class ExtraTextDisplayData;
class IKeywordFormBase;
class MapMarkerData;
class MultiBoundMarkerData;
class NiAVObject;
class NiNode;
class NiPoint3;
class NiTransform;
class OcclusionPlaneLinkedRefData;
class QueuedFile;
class RagDollData;
class RefrInteraction;
class RoomRefData;
class SeenData;
class TBO_InstanceData;
class TESActorBase;
class TESBoundObject;
class TESCombatStyle;
class TESFaction;
class TESFile;
class TESForm;
class TESGlobal;
class TESImageSpace;
class TESLevItem;
class TESModel;
class TESNPC;
class TESObjectCELL;
class TESObjectREFR;
class TESPackage;
class TESQuest;
class TESRace;
class TESRegion;
class TESRegionList;
class TESTopic;
class TESTopicInfo;
class TESWaterForm;
class TESWorldSpace;
class TrespassPackage;
class bhkWorld;
struct BGSAwakeSoundData;
struct BSTObjectArenaScrapAlloc;
struct CellGrassData;
struct CollisionData;
struct ExtraLight;
struct ExtraLightDataStruct;
struct LinkedRefChildCollector;
struct PatrolRefData;
struct PortalLinkedRefData;
struct RADIO_DATA;
struct REFR_LIGHT;
struct REFR_LOCK;
struct REF_ACTIVATE_DATA;
struct SayOnceTopicInfos;
struct SubGraphData;
struct lambda_f072903c9f43c7a96682e3ea14407c08;
template<class T0, class T1, template<class, class> class T2> class BSTHashMap;
template<class T0, class T1, unsigned int T2> class BSTObjectArena;
template<class T0, class T1> class BSPointerHandle;
template<class T0, class T1> class BSTArray;
template<class T0, class T1> struct BSTDefaultScatterTable;
template<class T0, template<class> class T1> class BSTSmartPointer;
template<class T0> class BSScrapArray;
template<class T0> class NiPointer;
template<class T0> struct BSTSmartPointerIntrusiveRefCount;
template<int V0, int V1> class BSUntypedPointerHandle;

// size 0x28: 28 copies
class ExtraDataList
{
public:
    unsigned int uiRefCount;   // 0x0: 4 functions, 118 copies, 17 cite the PDB
    unsigned char unk_04[0x4];   // 0x4: 0 functions, 3 copies have `unsigned int alignment`; open
    BaseExtraList ExtraData;   // 0x8: 79 functions, 230 copies, 21 cite the PDB
    BSReadWriteLock ExtraRWLock;   // 0x20: 88 functions, 231 copies, 21 cite the PDB

    // Named by the units: address, units that write it so, and those that don't.
    void AddActivateParent(TESObjectREFR *);   // 0x14008ea30: 1
    void AddActivateRefChild(TESObjectREFR *);   // 0x14008f080: 2
    void AddAttachRefChild(BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5>>);   // 0x14008c8d0: 3
    void AddAttachedArrow3D(NiPointer<NiAVObject> &,BGSProjectile *);   // 0x140098140: 1
    void AddBadPositionExtra();   // 0x14008fbc0: 5
    void AddCrimeFaction(TESFaction *);   // 0x140096dd0: 2
    ExtraDismemberedLimbs * AddDismembermentExtra();   // 0x140097100: 2
    void AddDroppedItem(TESObjectREFR *);   // 0x14008cc80: 1
    void AddEnableStateChild(BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5>>);   // 0x14008c230: 2
    BSExtraData * AddExtra(BSExtraData *);   // 0x140042fa0: 118
    void AddExtraCopy(BSExtraData *);   // 0x140080c50: 2
    void AddExtraInvestedGold(unsigned int);   // 0x14009bb10: 1
    void AddFactionChangesExtra();   // 0x140096c10: 4
    void AddFactionChangesExtra(ExtraFactionChanges const &);   // 0x140096cc0: 1
    void AddFollower(BSPointerHandle<Actor,BSUntypedPointerHandle<21,5>>,float);   // 0x140088e30: 2
    void AddFollowersUnchecked(ExtraFollower *);   // 0x140088fe0: 1
    void AddGroupConstraint(int,BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5>>,BSFixedString const &,BSFixedString const &,NiPoint3 const &,NiPoint3 const &,unsigned int,float);   // 0x14009a590: 1
    void AddGuard(Actor *,unsigned __int64,bool);   // 0x1400975b0: 3
    void AddInteraction(BSTSmartPointer<RefrInteraction,BSTSmartPointerIntrusiveRefCount> const &);   // 0x1400997c0: 1
    void AddKeywordOverride(BGSKeyword const &,bool);   // 0x1400899e0: 3
    void AddLargeRefOwnerCell(TESObjectCELL *);   // 0x1400897f0: 2
    void AddLinkedRefChild(BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5>> &,BGSKeyword *);   // 0x14008dda0: 1
    void AddLocationRefType(BGSLocationRefType *);   // 0x14008d600: 4
    void AddPowerLink(TESObjectREFR &,unsigned int);   // 0x14008e4e0: 2
    void AddPromotedRefOwner(TESForm *);   // 0x140098cd0: 2
    void AddRoomLinkedRoomRef(BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5>>);   // 0x140091550: 2
    void AddScriptedAnimDependentRefr(TESObjectREFR &);   // 0x140085c90: 2
    void AddSoundOutputOverrideExtra(BGSSoundOutput *);   // 0x140097000: 1
    void AddToPlayerCrimeList(Crime *,float);   // 0x1400881a0: 3
    bool ApplyKeywordOverrides(BGSKeyword const &,bool) const;   // 0x140089c70: 2
    void ApplyKeywordOverrides(BSScrapArray<BGSKeyword const *> &) const;   // 0x140089d30: 1
    void CheckRemoveRunOnceDayPackage(char);   // 0x14008bc20: 2
    void CleanUpLinkedRefs(TESObjectREFR *,bool);   // 0x14008e2c0: 2
    void ClearGrassHandleArray();   // 0x1400992c0: 2
    void ClearMatchingTextData(BGSMessage *,TESQuest *,TESBoundObject *);   // 0x1400894f0: 2
    void ClearWaterCurrentActionArray();   // 0x14009a2b0: 1
    bool CompareList(ExtraDataList const &,bool (*)(BSExtraData const *)) const;   // 0x140082770: 3
    bool CompareListForContainer(ExtraDataList const &) const;   // 0x1400828b0: 1
    bool CompareListForUI(ExtraDataList const &) const;   // 0x1400828d0: 19
    void CopyList(ExtraDataList const *);   // 0x140082240: 5
    void CreateFurnitureEntryData(IKeywordFormBase const &,QueuedFile &);   // 0x14009bbc0: 1
    TBO_InstanceData * CreateInstanceData(TESBoundObject *,bool);   // 0x14008a260: 12
    void CreatePowerArmorExtraData();   // 0x140099a60: 1
    void DestroyPowerArmorExtraData();   // 0x140099b40: 1
    void DuplicateExtraListForContainer(ExtraDataList *);   // 0x140082310: 2
    void EndCreatureAwakeSound();   // 0x140087740: 2
    void FinishLoadGame(BGSLoadFormBuffer *);   // 0x1400a1300: 2
    void ForEachLinkedRefChildPair(LinkedRefChildCollector const &);   // 0x14141e210: 1
    void ForEachPowerLink(lambda_f072903c9f43c7a96682e3ea14407c08 &);   // 0x140227a60: 2
    void FreeGIDBuffer();   // 0x140099200: 1
    REF_ACTIVATE_DATA * GetActivateData(TESObjectREFR *);   // 0x14008e820: 2
    float GetActivateDelay(TESObjectREFR *);   // 0x14008ed20: 1
    void GetActivateLoopSound(BSSoundHandle &) const;   // 0x14008b580: 1
    ActorPackageData * GetActorPackageData();   // 0x140093c70: 2
    void GetAddGrassTask(NiPointer<AddCellGrassTask> &);   // 0x140099440: 1
    BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5>> GetAshPileRef();   // 0x14008db30: 8
    bool GetAttachNodeInitialTransform(NiTransform &) const;   // 0x14008c690: 1
    void GetAttachRef(NiPointer<TESObjectREFR> &) const;   // 0x14008c480: 5
    bool GetBendableSplineInfo(float *,float *,NiPoint3 *,bool *) const;   // 0x14009a740: 5
    BSTHashMap<BSFixedString,NiPoint3,BSTDefaultScatterTable> * GetBoneScaleMap() const;   // 0x14009be30: 1
    float GetCached3DScale();   // 0x14008b410: 1
    float GetCachedRefScale();   // 0x14008b440: 1
    bool GetCanExitPowerArmor() const;   // 0x140099cf0: 1
    NiNode * GetCell3D();   // 0x140094dc0: 1
    CellHfCollision * GetCellHfCollision() const;   // 0x140095130: 3
    CollisionData * GetCollisionData() const;   // 0x140091fe0: 1
    TESCombatStyle * GetCombatStyle() const;   // 0x140097380: 1
    BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5>> GetContainerReferenceHandle() const;   // 0x14008b660: 25
    short GetCount() const;   // 0x14008b350: 8
    bool GetCreatureAwakeSound(BGSAwakeSoundData &) const;   // 0x14008b4f0: 1
    float GetCurrentCharge() const;   // 0x14008b3b0: 3
    void GetDirectAtTarget(BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5>> &) const;   // 0x14009aec0: 1
    ExtraDismemberedLimbs * GetDismembermentExtra();   // 0x1400971c0: 4
    void GetDroppedShieldTorchStaff(NiPointer<TESObjectREFR> &);   // 0x14008d170: 3
    void GetDroppedWeapon(NiPointer<TESObjectREFR> &,TESBoundObject const *);   // 0x14008cf20: 4
    BGSLocation * GetEditorLocation() const;   // 0x140090470: 2
    BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5>> GetEnableStateParent() const;   // 0x14008bef0: 2
    EnchantmentItem * GetEnchantment() const;   // 0x140098fd0: 3
    BGSEncounterZone * GetEncounterZone() const;   // 0x1400901c0: 2
    BSExtraData * GetExtraData(unsigned char) const;   // 0x1400436a0: 72, others 66
    bool GetExtraFlag(int) const;   // 0x140098530: 1, others 7
    unsigned int GetExtraInvestedGold() const;   // 0x14009bae0: 2
    unsigned int GetExtraLevelItemFormID() const;   // 0x14008b800: 1
    DialogueItem * GetExtraSayToTopicDialogueItem();   // 0x140094080: 5
    TESTopicInfo * GetExtraSayToTopicInfo();   // 0x1400940b0: 1
    ExtraFactionChanges * GetFactionChangesExtra() const;   // 0x140096db0: 2
    ExtraFollower * GetFollowerExtra();   // 0x1400891b0: 6
    BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5>> GetForcedLandingMarker();   // 0x140097fc0: 1
    BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5>> GetForcedTarget();   // 0x140098100: 2
    bool GetGIDBuffer(unsigned char * &,unsigned int &);   // 0x1400991b0: 1
    BSTArray<CellGrassData *,BSTArrayHeapAllocator> * GetGrassHandleArray(bool);   // 0x140099210: 3
    BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5>> GetHeadTrackTargetExtra() const;   // 0x14008aa90: 2
    float GetHealth(TESBoundObject const *) const;   // 0x14008b2b0: 1
    float GetHealthPerc() const;   // 0x14008b320: 12
    BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5>> GetHorse() const;   // 0x140097e80: 1
    void GetInputEnableLayer(BSTSmartPointer<BSInputEnableLayer,BSTSmartPointerIntrusiveRefCount> &) const;   // 0x14009aca0: 2
    TBO_InstanceData * GetInstanceData() const;   // 0x14008a430: 103
    TESWorldSpace * GetInteriorLODWorldSpace() const;   // 0x14009b710: 4
    static bool GetIsPlayableDroppedWeapon(TESObjectREFR const &);   // 0x14008d110: 1
    BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5>> GetItemDropper() const;   // 0x14008cae0: 2
    bool GetKeywordOverride(BGSKeyword const &,bool &) const;   // 0x140089bc0: 2
    char const * GetLastFinishedSequence() const;   // 0x14008b890: 1
    TESActorBase * GetLevCreaOriginalBase() const;   // 0x14008f820: 16
    TESActorBase * GetLevCreaTemplate(unsigned int) const;   // 0x14008f850: 1
    TESLevItem * GetLeveledItemBase() const;   // 0x14008d920: 1
    bool GetLight(REFR_LIGHT &) const;   // 0x14008ae40: 2
    float GetLightEndDistanceCap() const;   // 0x140092890: 1
    TESObjectREFR * GetLinkedRef(BGSKeyword *,bool) const;   // 0x14008dc80: 17
    TESObjectREFR * GetLinkedRefChild(BGSKeyword *,TESObjectREFR *);   // 0x14008e480: 3
    BGSLocation * GetLocation() const;   // 0x140090360: 8
    BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5>> GetMasterRoom();   // 0x1400919e0: 2, others 1
    BGSMaterialSwap * GetMaterialSwap() const;   // 0x14009ab80: 2
    unsigned int GetModRank() const;   // 0x140089600: 4
    TESModel * GetModelSwap() const;   // 0x140095970: 2
    BSMultiBound * GetMultiBound();   // 0x140090920: 1
    MultiBoundMarkerData * GetMultiBoundData() const;   // 0x1400907f0: 1
    TESObjectREFR * GetMultiBoundRef() const;   // 0x1400906e0: 3
    ExtraNavMeshPortal * GetNavMeshPortal();   // 0x1400959b0: 1
    float GetNorthRotation();   // 0x1400944f0: 1
    float GetObjectHealth();   // 0x140096af0: 13
    BSOcclusionShape * GetOcclusionShape();   // 0x140090b10: 3
    BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5>> GetOpenCloseActivateRef();   // 0x14008f460: 4
    ExtraFollowerSwimBreadcrumbs * GetOrCreateExtraFollowerSwimBreadcrumbs();   // 0x1400943f0: 1
    ExtraMissingRefIDs * GetOrCreateMissingIDExtra();   // 0x14008da30: 1
    BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5>> GetOriginalReference() const;   // 0x14008acc0: 12
    BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5>> GetOriginalReferenceHandle() const;   // 0x14008b620: 23
    ExtraOutfitItem * GetOutfitItem() const;   // 0x14008b230: 4
    bool GetOwnedNoCrime() const;   // 0x14008b100: 6
    TESForm * GetOwner() const;   // 0x14008afa0: 9
    TESNPC * GetOwnerAsNPC() const;   // 0x14008b010: 1
    Actor * GetOwnerAsRef() const;   // 0x14008b090: 2
    TESPackage * GetPackageExtra() const;   // 0x14008b6a0: 8
    bool GetPackageExtraActivate();   // 0x14008b700: 1
    bool GetPackageExtraComplete();   // 0x14008b6d0: 1
    bool GetPackageExtraDoneOnce();   // 0x140088a50: 1
    int GetPackageExtraIndex();   // 0x14008b760: 3
    BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5>> GetPackageExtraTarget();   // 0x14008b790: 2
    bool GetPatrolRefCanBeUsedBy(TESObjectREFR const *);   // 0x140094320: 1
    TESObjectCELL * GetPersistentCell() const;   // 0x14008b830: 6
    BSPortal * GetPortal();   // 0x140090c80: 3
    PortalLinkedRefData * GetPortalLinkedRefData();   // 0x140091d70: 1
    BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5>> GetPortalLinkedRoomRef(int);   // 0x140091330: 1
    bool GetPowerArmorCollisionGroup(unsigned int &) const;   // 0x140099c00: 1
    bool GetPowerArmorHandle(BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5>> &) const;   // 0x140099b90: 8
    TESRace * GetPowerArmorRace() const;   // 0x140099c60: 2
    char GetPowerArmorState() const;   // 0x140099c90: 9
    BGSPrimitive * GetPrimitive() const;   // 0x140093a10: 22
    float GetProjectedDecalHeightScale() const;   // 0x14009af30: 1
    float GetProjectedDecalWidthScale() const;   // 0x14009af00: 1
    char GetQuickkeyIndex() const;   // 0x14008a700: 9
    float GetRadius() const;   // 0x140092210: 1
    RagDollData * GetRagDollData();   // 0x14008b860: 2
    int GetRank() const;   // 0x14008b190: 2
    ExtraRefractionProperty * GetRefractionPropertyExtra();   // 0x14008abc0: 1
    TESRegionList * GetRegionList();   // 0x1400952f0: 1
    bool GetRemoveEnchantmentOnUnequip() const;   // 0x140099030: 1
    BSMultiBoundRoom * GetRoom();   // 0x140090e70: 3
    TESImageSpace * GetRoomImageSpace() const;   // 0x140091ac0: 1
    bool GetRoomIsMaster();   // 0x140091970: 2
    BGSLightingTemplate * GetRoomLightingTemplate() const;   // 0x140091a90: 1
    RoomRefData * GetRoomLinkedRefData() const;   // 0x140091eb0: 1
    BGSLoadGameSubBuffer * GetSavedAnimation() const;   // 0x140095bb0: 3
    BGSLoadGameSubBuffer const & GetSavedHavokData() const;   // 0x140095d90: 3
    ExtraSayToTopicInfo * GetSayToExtra() const;   // 0x14008f5c0: 5
    BGSScene * GetSceneExtra() const;   // 0x14008fb90: 1
    SeenData * GetSeenData() const;   // 0x140094600: 3
    bool GetSound(BSSoundHandle &) const;   // 0x14008b4a0: 2
    bool GetSpellEffectLight(REFR_LIGHT &) const;   // 0x14008fe20: 1
    TESForm * GetStartingWorldOrCell();   // 0x140096380: 3
    DoorTeleportData * GetTeleport() const;   // 0x14008aee0: 4
    ExtraTextDisplayData * GetTextData() const;   // 0x1400892e0: 2
    unsigned int GetTransCellCount() const;   // 0x14008a130: 1
    TrespassPackage * GetTrespassPackage();   // 0x14008b730: 1
    void GetUniqueID(unsigned short &,unsigned int &) const;   // 0x140097c20: 32
    void GetWaterCurrentZoneAngularVelocity(NiPoint3 &) const;   // 0x14009a530: 1
    void GetWaterCurrentZoneLinearVelocity(NiPoint3 &) const;   // 0x14009a4d0: 1
    char const * GetWaterEnvMapName();   // 0x140099060: 1
    bhkWorld * GetbhkWorld() const;   // 0x140094f80: 8
    bool HasAlias() const;   // 0x140098a70: 2
    bool HasExtra(unsigned char) const;   // 0x140023f30: 17
    bool HasFollower(BSPointerHandle<Actor,BSUntypedPointerHandle<21,5>> const &) const;   // 0x140089110: 1
    bool HasKeyWordOnAlias(BGSKeyword const *) const;   // 0x1400988c0: 2
    bool HasLocationRefType(BGSLocationRefType const *) const;   // 0x14008d590: 3
    bool HasOwnerRef() const;   // 0x14008b0d0: 1
    bool HasQuestObjectAlias() const;   // 0x1400989a0: 19
    unsigned int IncTransCellCount();   // 0x140089f80: 1
    void InitItem(TESForm *);   // 0x140084700: 2
    void InitLoadGame(BGSLoadFormBuffer *);   // 0x1400a1000: 4
    bool IsActivateParentOnly() const;   // 0x14008ef30: 1
    bool IsBroken() const;   // 0x14008b240: 2
    static bool IsCopyableExtra(BSExtraData const *);   // 0x1400807b0: 1
    bool IsFavorite() const;   // 0x14008a6d0: 2
    bool IsInAlias(BGSRefAlias const *) const;   // 0x140098c20: 3
    bool IsInRunOnceDayPackageList(TESPackage *);   // 0x14008be50: 1
    bool IsPowerLink(unsigned int) const;   // 0x14008e780: 2
    bool IsUsingAnimPreloadData() const;   // 0x14009b8d0: 1
    void Load(TESFile *,TESForm *);   // 0x1400828f0: 2
    void LoadGame(BGSLoadFormBuffer *);   // 0x14009d540: 2
    void NotifyGuardsAboutActivation(TESObjectREFR *,TESObjectREFR *,bool);   // 0x1400977e0: 3
    void OverrideEssential(bool);   // 0x14009b980: 1
    bool QAttractionKeywordIgnored(BGSKeyword const *) const;   // 0x14009b560: 2
    void RemoveActivateParent(TESObjectREFR *);   // 0x14008ec40: 2
    void RemoveActivateRefChild(TESObjectREFR *);   // 0x14008f260: 2
    void RemoveActorPackageData();   // 0x140093ca0: 1
    void RemoveAddGrassTask();   // 0x140099510: 1
    void RemoveAllCopyableExtra(bool);   // 0x1400808d0: 2
    void RemoveAllLitWaterRefs();   // 0x1400937e0: 1
    void RemoveAllReflectedByRefs();   // 0x140093250: 1
    void RemoveCulledBonesForParent(BSFixedString const &);   // 0x140086040: 2
    void RemoveDismembermentExtra();   // 0x1400971d0: 1
    void RemoveDroppedItem(BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5>>);   // 0x14008cdf0: 2
    void RemoveDroppedItemList();   // 0x14008cc70: 1
    void RemoveEnableStateChild(BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5>>);   // 0x14008c390: 1
    bool RemoveExtra(unsigned char);   // 0x140043ea0: 83
    void RemoveExtra(BSExtraData *,bool);   // 0x140046150: 6
    void RemoveFollower(BSPointerHandle<Actor,BSUntypedPointerHandle<21,5>>);   // 0x1400891d0: 5
    void RemoveFollowerExtra();   // 0x1400891c0: 2
    void RemoveGuard(Actor *);   // 0x1400976f0: 1
    void RemoveInteractionByRider(BSPointerHandle<Actor,BSUntypedPointerHandle<21,5>> const &);   // 0x1400998b0: 1
    void RemoveKeywordOverride(BGSKeyword const &);   // 0x140089b00: 3
    void RemoveLargeRefOwnerCell(TESObjectCELL *);   // 0x140089910: 2
    void RemoveLightPtr();   // 0x140094810: 1
    void RemoveLinkedRefChild(BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5>>,BGSKeyword *);   // 0x14008df50: 1
    void RemoveLocationRefType(BGSLocationRefType const *);   // 0x14008d730: 1
    void RemoveNonPersistentCellData();   // 0x1400809d0: 2
    void RemoveOwnership();   // 0x140094860: 1
    void RemovePackageExtra();   // 0x140094a00: 1
    void RemovePackageStartLocation();   // 0x1400949e0: 1
    void RemovePlayerCrimeListExtra(Actor *);   // 0x140094a60: 2
    void RemovePowerLink(TESObjectREFR &);   // 0x14008e630: 1
    bool RemovePromotedRefOwner(TESForm *);   // 0x140098db0: 3
    void RemoveRoomLinkedRoomRef(BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5>>);   // 0x140091840: 1
    void RemoveRunOnceDayPackage(TESPackage *);   // 0x14008ba70: 1
    void RemoveSavedAnimation();   // 0x140095c80: 2
    void RemoveSavedHavokData();   // 0x140095e90: 4
    void RemoveSpellEffectLightPtr();   // 0x140094820: 1
    void RemoveTrespassPackage();   // 0x140094a10: 1
    bool RestoreSavedAnimation(TESObjectREFR *);   // 0x140095be0: 1
    bool RestoreSavedHavokData(TESObjectREFR *);   // 0x140095dc0: 1
    void Revert(BGSLoadFormBuffer *);   // 0x1400a15f0: 2
    void RevertUnsavedExtra(BGSLoadFormBuffer *);   // 0x1400a1b60: 1
    void SaveGame(BGSSaveFormBuffer *) const;   // 0x14009bfa0: 3
    void SetAcousticParent(BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5>>);   // 0x1400900d0: 2
    void SetAcousticSpace(BGSAcousticSpace *);   // 0x140095430: 1
    void SetActionRef(TESObjectREFR *);   // 0x1400968a0: 1
    void SetActivateDelay(TESObjectREFR *,float);   // 0x14008ed60: 1
    void SetActivateLoopSound(BSSoundHandle const &);   // 0x1400878f0: 1
    void SetActivateParentOnly(bool);   // 0x14008ef60: 1
    void SetActivateText(BGSMessage *);   // 0x1400896f0: 1
    void SetActorCauseExtra(ActorCause *);   // 0x1400971f0: 1
    void SetActorPackageData(ActorPackageData *);   // 0x140093b90: 2
    void SetAlphaCutoff(unsigned char,unsigned char);   // 0x140098260: 1
    void SetAmmoCount(unsigned int);   // 0x1400974c0: 2
    void SetAshPileRef(BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5>>);   // 0x14008db60: 2
    void SetAttachNodeInitialTransform(NiTransform const &);   // 0x14008c760: 2
    void SetAttachRef(BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5>>);   // 0x14008c560: 3
    void SetBendableSplineInfo(float const *,float const *,NiPoint3 const *,bool const *);   // 0x14009a800: 2
    void SetBoneScaleMap(BSTHashMap<BSFixedString,NiPoint3,BSTDefaultScatterTable> *);   // 0x14009be60: 3
    void SetCachedScale(float,float);   // 0x1400872f0: 3
    void SetCanExitPowerArmor(bool);   // 0x140099d20: 1
    void SetCanNotWear(bool);   // 0x140086d60: 2
    void SetCellHfCollision(CellHfCollision *);   // 0x140095030: 1
    void SetCollisionData(CollisionData *);   // 0x140092010: 2
    void SetContainerReferenceHandle(BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5>>);   // 0x140087dd0: 3
    void SetCount(short);   // 0x140086fb0: 6
    void SetCreatureAwakeSound(BGSAwakeSoundData const *);   // 0x1400875f0: 1
    void SetCurrentCharge(float);   // 0x140087160: 2
    void SetDecalGroup(BGSDecalGroup *);   // 0x14008d460: 2
    void SetDirectAtTarget(BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5>>);   // 0x14009add0: 1
    void SetDisplayNameFromInstanceData(BGSObjectInstanceExtra *,TESBoundObject *,BSTSmartPointer<TBO_InstanceData,BSTSmartPointerIntrusiveRefCount> const &);   // 0x140089dc0: 2
    void SetDistantDataNormal(NiPoint3 const &);   // 0x140088ab0: 2
    void SetEditorLocation(BGSLocation *);   // 0x1400904a0: 1
    void SetEmittanceSource(TESForm *);   // 0x140090600: 1
    void SetEnableStateParent(BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5>>);   // 0x14008bf90: 2, others 1
    void SetEnchantmentData(EnchantmentItem *,unsigned short,bool);   // 0x140098ec0: 1
    void SetEncounterZone(BGSEncounterZone *);   // 0x1400901f0: 2
    void SetExtraSayToTopicDialogueItem(DialogueItem *,BGSSoundOutput const *,BGSSoundCategory const *);   // 0x140093e30: 1
    void SetExtraSayToTopicOnExtra(TESTopic *);   // 0x140093f60: 1
    void SetExtraSayTopicInfoOnceADayExtra(SayOnceTopicInfos *);   // 0x140093cb0: 1
    void SetFXPickNodes(BSTObjectArena<NiAVObject *,BSTObjectArenaScrapAlloc,32> *);   // 0x1400a1cb0: 1
    void SetFavorCost(float);   // 0x140097af0: 2
    void SetFavorite(char);   // 0x14008a5e0: 5
    void SetForcedTarget(BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5>>);   // 0x140098000: 1
    void SetFromAlias(TESQuest *,unsigned int);   // 0x14008a750: 1
    void SetGhost(bool);   // 0x140086c90: 1
    void SetGlobal(TESGlobal *);   // 0x1400869d0: 3
    void SetGodRays(BGSGodRays *);   // 0x140095760: 1
    void SetHeadTrackTargetExtra(BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5>>);   // 0x14008a960: 1
    void SetHeadTrackingWeight(float);   // 0x1400979b0: 2
    void SetHealthPerc(float);   // 0x140086ec0: 3
    void SetIgnoredBySandbox(bool);   // 0x1400978b0: 2
    void SetImageSpace(TESImageSpace *);   // 0x140095650: 2
    void SetInputEnableLayer(BSTSmartPointer<BSInputEnableLayer,BSTSmartPointerIntrusiveRefCount> const &);   // 0x14009abb0: 2
    void SetInstanceData(TBO_InstanceData *,TESBoundObject const *);   // 0x14008a4c0: 3
    void SetInteraction(BSTSmartPointer<RefrInteraction,BSTSmartPointerIntrusiveRefCount> const &);   // 0x1400995b0: 6
    void SetInteriorLODWorldSpace(TESWorldSpace *);   // 0x14009b740: 1
    void SetItemDropper(BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5>>);   // 0x14008cb10: 2, others 1
    void SetLastFinishedSequence(char const *);   // 0x140088c80: 3
    void SetLevCreaModifier(int);   // 0x14008f660: 3
    void SetLeveledCreature(TESActorBase *,TESActorBase * *);   // 0x14008f880: 1
    void SetLeveledItem(unsigned int);   // 0x140088300: 3, others 1
    void SetLeveledItemBase(TESLevItem *);   // 0x14008d950: 1
    ExtraLight * SetLight(REFR_LIGHT const &);   // 0x1400861c0: 1
    void SetLightData(ExtraLightDataStruct const &);   // 0x1400884b0: 2
    void SetLightEndDistanceCap(float);   // 0x140092690: 1
    void SetLightFOV(float);   // 0x140092240: 1
    void SetLightFade(float);   // 0x140092460: 1
    void SetLightShadowDepthBias(float);   // 0x1400928c0: 1
    void SetLightSpotNearClip(float);   // 0x140092af0: 1
    void SetLightVolumetricIntensity(float);   // 0x140092d20: 1
    void SetLinkedPlaneRef(BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5>>,int);   // 0x1400910c0: 1
    void SetLinkedRefData(TESObjectREFR *,BGSKeyword *,bool);   // 0x14008e0d0: 1
    void SetLinkedRefsTransient(bool);   // 0x14008e1d0: 2
    void SetLitWaterRef(TESObjectREFR *,bool);   // 0x140093560: 2
    void SetLocation(BGSLocation *);   // 0x140090390: 6
    void SetLockList(TESForm *);   // 0x14008a180: 1
    ExtraLock * SetLockPtr(REFR_LOCK *);   // 0x1400862a0: 1
    ExtraMapMarker * SetMapMarkerPtr(MapMarkerData *);   // 0x140086500: 2
    void SetMaterialSwap(BGSMaterialSwap *);   // 0x14009aac0: 2
    void SetModRank(unsigned int);   // 0x140089630: 3
    void SetModelSwap(TESModel *,TESForm *);   // 0x140095870: 2
    void SetMultiBound(BSMultiBound *);   // 0x1400909d0: 1
    void SetMultiBoundData(MultiBoundMarkerData *);   // 0x140090820: 2
    void SetMultiBoundRef(TESObjectREFR *);   // 0x140090710: 3
    void SetMusicType(BGSMusicType *);   // 0x140095320: 2
    void SetNavMeshPortal(ExtraNavMeshPortal *);   // 0x1400959c0: 2
    void SetNorthRotation(float);   // 0x140094520: 1
    void SetObjectHealth(float);   // 0x140096b20: 2
    void SetOcclusionPlaneLinkedRefData(OcclusionPlaneLinkedRefData *);   // 0x140091220: 2
    void SetOcclusionShape(BSOcclusionShape *);   // 0x140090b40: 2
    void SetOpenCloseActivateRef(BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5>>);   // 0x14008f490: 3
    void SetOriginalReferenceExtra(BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5>>);   // 0x14008abd0: 2
    void SetOutfitItemExtra(BGSOutfit *);   // 0x140088d60: 2
    void SetOverrideName(char const *);   // 0x140089440: 9
    void SetOwnership(TESForm *,bool);   // 0x140086740: 8
    void SetOwnershipFormID(unsigned int,bool);   // 0x140086890: 2
    void SetPackageExtra(TESPackage *,int,BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5>>,bool,bool,bool);   // 0x140087ed0: 3
    void SetPackageStartLocation(TESWorldSpace *,TESObjectCELL *,NiPoint3 const &,float);   // 0x140087ab0: 2
    void SetPatrolRefData(PatrolRefData *);   // 0x140093a40: 2
    bool SetPatrolRefInUse(TESObjectREFR *);   // 0x1400941b0: 3
    void SetPersistentCell(TESObjectCELL *);   // 0x1400883d0: 8
    void SetPoison(AlchemyItem *,unsigned int);   // 0x14008fce0: 2
    void SetPortal(BSPortal *);   // 0x140090d30: 3
    void SetPortalLinkedRefData(PortalLinkedRefData *);   // 0x140091da0: 2
    void SetPortalLinkedRoomRef(int,BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5>>);   // 0x140091380: 2
    void SetPowerArmorCollisionGroup(unsigned int);   // 0x140099bd0: 2
    bool SetPowerArmorHandle(BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5>> const &);   // 0x140099b50: 1
    void SetPowerArmorRace(TESRace *);   // 0x140099c30: 1
    void SetPowerArmorState(char);   // 0x140099cc0: 3
    void SetPrimitive(BGSPrimitive *);   // 0x1400938f0: 2
    void SetProjectedDecalHeightScale(float);   // 0x14009b080: 1
    void SetProjectedDecalWidthScale(float);   // 0x14009af60: 1
    void SetRadioData(RADIO_DATA *);   // 0x140086640: 2
    void SetRadius(float);   // 0x140092110: 3
    void SetRagDollData(TESObjectREFR *);   // 0x1400886f0: 3
    void SetRandomTeleportMarker(TESObjectREFR *);   // 0x14008d840: 1
    void SetRank(int);   // 0x140086ab0: 3
    void SetReferenceHandles(BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5>>,BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5>>);   // 0x140087bd0: 1
    void SetReflectedByRef(BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5>>,bool);   // 0x140092fb0: 2
    void SetReflectsRef(BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5>>,bool);   // 0x140093100: 2
    void SetRegionList(TESRegionList *);   // 0x1400951e0: 2
    void SetRoom(BSMultiBoundRoom *);   // 0x140090f20: 4
    void SetRoomImageSpace(TESImageSpace *);   // 0x140091c30: 1
    void SetRoomLightingTemplate(BGSLightingTemplate *);   // 0x140091af0: 1
    void SetRoomLinkedRefData(RoomRefData *);   // 0x140091ee0: 2
    void SetRunOnceExtraPackage(TESPackage *,char);   // 0x140088970: 1
    void SetSavedAnimation(BGSLoadGameSubBuffer const &);   // 0x140095ab0: 3
    void SetSavedDynamicIdles(BSFixedString const &,BSTObjectArena<BSFixedString,BSTObjectArenaScrapAlloc,32> const &);   // 0x14009b1a0: 1
    void SetSavedHavokData(BGSLoadGameSubBuffer const &);   // 0x140095c90: 2
    void SetSavedUnrecoverableSubgraphs(BSTObjectArena<SubGraphData,BSTObjectArenaScrapAlloc,32> const &,BSTObjectArena<SubGraphData,BSTObjectArenaScrapAlloc,32> const &);   // 0x14009b2e0: 1
    void SetScale(float);   // 0x140087410: 1
    void SetSceneExtra(BGSScene *);   // 0x14008faa0: 3
    void SetSeedIndex(unsigned char);   // 0x1400879d0: 1
    void SetSeenData(SeenData *);   // 0x140094630: 3
    void SetShouldWear(bool);   // 0x140086b90: 1
    void SetSkyRegion(TESRegion *);   // 0x140095540: 2
    void SetSound(BSSoundHandle const &);   // 0x140087510: 1
    void SetSpawnContainer(BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5>>);   // 0x14008ff90: 2
    ExtraLight * SetSpellEffectLight(REFR_LIGHT const &);   // 0x14008fe60: 1
    NiPoint3 const & SetStartingLocation(TESObjectREFR *,NiPoint3 const &,NiPoint3 const &,BGSLocation *);   // 0x1400961b0: 1
    ExtraStartingPosition * SetStartingPositionPtr(TESObjectREFR *);   // 0x140085d70: 2
    void SetStartingWorldOrCell(TESForm *);   // 0x140096250: 1
    void SetStartingWorldOrCellForRef(TESObjectREFR *);   // 0x140096330: 2
    void SetTeleportNameMessage(BGSMessage *);   // 0x14008b960: 2
    ExtraTeleport * SetTeleportPtr(DoorTeleportData *);   // 0x1400863c0: 2
    void SetTextData(BGSMessage *,TESQuest *,unsigned int);   // 0x140089300: 1
    void SetTimeLeft(float);   // 0x140087090: 2
    void SetTrespassPackageExtra(TrespassPackage *);   // 0x1400880c0: 1
    void SetUniqueID(unsigned short,unsigned int);   // 0x140097c70: 3
    void SetWaterCurrentAngularVelocity(NiPoint3 const &);   // 0x140099fa0: 1
    void SetWaterCurrentLinearVelocity(NiPoint3 const &);   // 0x140099ec0: 1
    void SetWaterCurrentZoneAngularVelocity(NiPoint3 const &);   // 0x14009a400: 1
    void SetWaterCurrentZoneLinearVelocity(NiPoint3 const &);   // 0x14009a330: 1
    void SetWaterEnvMap(char const *);   // 0x1400990b0: 1
    void SetWaterLightRef(TESObjectREFR *,bool);   // 0x140093340: 1
    void SetWaterType(TESWaterForm *);   // 0x14008d350: 1
    bool ShouldPopInWhenEnabledByParent();   // 0x14008c0f0: 1
    bool ShouldPopOutWhenDisabledByParent();   // 0x14008c160: 1
    BSExtraData * UnlinkExtra(unsigned char);   // 0x1400b6a30: 1
};

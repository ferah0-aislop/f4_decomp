// src/f4staging/f4blk_1407d0000_f_f4.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#define NIREFOBJECT_SPECIAL_MEMBERS
#include "f4_common.h"
#include "NiPoint3.h"
#include "BSTArray.h"
#include "BSSpinLock.h"
#include <intrin.h>
#include "NiPointer.h"
#include "NiRefObject.h"
#include "NiAVObject.h"
#include "NiNode.h"
#include "NiPoint2.h"

// @f4 0x1407df1d0
namespace f4m_1407df1d0 {
class TESWaterObject; class TESWaterReflections; class TESWaterNormals; class TESWaterDisplacement;
class TESWaterForm; class TESObjectCELL; class TESWorldSpace; 
  class BSMultiBoundAABB;
class NiPlane {public:NiPoint3 m_kNormal;float m_fConstant;};


template<class T,class Allocator=BSTArrayHeapAllocator>class BSTArray:public Allocator,public BSTArrayBase
{
public:
 T& operator[](unsigned int index){return static_cast<T*>(this->data)[index];}
 const T& operator[](unsigned int index)const{return static_cast<const T*>(this->data)[index];}
 void DestructItems(unsigned int index,unsigned int count)
 {
  for(unsigned int i=0;i<count;++i)(*this)[index+i].~T();
 }
 void RemoveFast(unsigned int index,unsigned int count)
 {
  unsigned int numToMove=count;
  const unsigned int remaining=this->size-index-count;
  if(remaining<numToMove)numToMove=remaining;
  this->DestructItems(index,count);
  this->MoveItems(this->data,index,this->size-numToMove,numToMove,sizeof(T));
  this->size-=count;
 }
};
template<>void BSTArray<NiPointer<TESWaterDisplacement>,BSTArrayHeapAllocator>::RemoveFast(unsigned int,unsigned int);

class TESWaterReflections:public NiRefObject {};
class TESWaterNormals:public NiRefObject {};
class TESWaterDisplacement:public NiRefObject
{
public:
 void* spWaterMaterial;
 TESWaterForm* pWaterType;
 float fHeight;
 unsigned int uiStencilBit;
 unsigned char ucFlags;
 NiPointer<NiAVObject> spDisplacementGeometry;
};
class TESWaterObject:public NiRefObject
{
public:
 NiPlane kWaterPlane;
 NiPointer<NiAVObject> spWaterObject,spWaterRipplesObject;
 TESWaterForm* pWaterType;
 NiPointer<TESWaterReflections> spWaterReflections;
 NiPointer<TESWaterNormals> spWaterNormals;
 NiPointer<TESWaterDisplacement> spWaterDisplacement;
 BSTArray<NiPointer<BSMultiBoundAABB> > MultiBoundShapeA;
 unsigned char ucFlags;
};
class NiObjectGarbage
{
public:static bool Add(const NiPointer<NiRefObject>&);
};

template<class T>class BSTSingletonSDMOpStaticBuffer;
template<class T,template<class>class Op>class BSTSingletonSDM
{
public:unsigned char unk00;
};
class TESWaterSystem:public BSTSingletonSDM<TESWaterSystem,BSTSingletonSDMOpStaticBuffer>
{
public:
 BSFixedString* pTag;
 int iAccumulationCount,iGlobalGetWaterGeometryCount;
 BSTArray<NiPointer<TESWaterObject> > WaterObjects;
 BSTArray<NiPointer<TESWaterReflections> > WaterReflections;
 BSTArray<NiPointer<TESWaterNormals> > WaterNormals;
 BSTArray<NiPointer<TESWaterDisplacement> > WaterDisplacements;
 float fBlendTimer;
 NiPoint2 fLastDisplaceOffset;
 NiPointer<NiNode> spWaterRoot;
 TESWaterForm* pCurrentWaterType;
 unsigned int uiNumExteriorReflectionsAllowed,uiNumInteriorReflectionsAllowed;
 TESWorldSpace* pCustomWorldSpace;
 bool bWaterEnabled;
 int iLODWaterObjects;
 bool bUnderWater,bPartiallyUnderWater,bWaterVisible;
 unsigned int iLastFrameCounter;
 float fCameraWaterHeight;
 bool bForceWaterUpdate,bDisplayWaterSoundPlacement,bForceWaterSettings,bWaterRipplesEnabled,bClearDisplacementSimulation;
 int iMaxActorDisplacement,iActiveWaterGroups;
 float fTimeSinceLastRipplePlaced;
 unsigned __int64 unk0d0,unk0d8,unk0e0,unk0e8;
 unsigned __int64 unk0f0,unk0f8,unk100;
 bool bSkipNextUpdate;
 TESObjectCELL* pLastWaterCell;
 BSSpinLock WaterLock;
 NiPointer<NiAVObject> spDefaultDisplacementWaterObject;
 bool RemoveWater(NiAVObject* apWaterObj);
};
extern bool DAT_14374a5c0;

// src: PC_PDB_2019 0x1407df1d0
bool TESWaterSystem::RemoveWater(NiAVObject* apWaterObj)
{
 if(bWaterEnabled && DAT_14374a5c0)
 {
 BSAutoLock<BSSpinLock> guard(WaterLock);
 for(unsigned int index=0;index<WaterObjects.size;++index)
 {
  TESWaterObject* water=WaterObjects[index].m_pObject;
  if(water->spWaterObject.m_pObject!=apWaterObj)continue;
  if(!(water->ucFlags&4))
  {
   for(unsigned int i=0;i<WaterDisplacements.size;++i)
   {
    if(water->spWaterDisplacement.m_pObject==WaterDisplacements[i].m_pObject)
    {
     water->spWaterDisplacement.reset();
     if(WaterDisplacements[i].m_pObject->m_uiRefCount==1)
     {
      WaterDisplacements[i].m_pObject->spDisplacementGeometry.m_pObject->SetAppCulled(true);
      NiObjectGarbage::Add(WaterDisplacements[i].m_pObject);
      WaterDisplacements.RemoveFast(i,1);
     }
    }
   }
  }
  if(!(water->ucFlags&2))
  {
   for(unsigned int i=0;i<WaterReflections.size;++i)
   {
    if(water->spWaterReflections.m_pObject==WaterReflections[i].m_pObject)
    {
     water->spWaterReflections.reset();
     if(WaterReflections[i].m_pObject->m_uiRefCount==1)
     {
      NiObjectGarbage::Add(WaterReflections[i].m_pObject);
      WaterReflections.RemoveFast(i,1);
     }
     break;
    }
   }
  }
  for(unsigned int i=0;i<WaterNormals.size;++i)
  {
   if(water->spWaterNormals.m_pObject==WaterNormals[i].m_pObject)
   {
    water->spWaterNormals.reset();
    if(WaterNormals[i].m_pObject->m_uiRefCount==1)
    {
     NiObjectGarbage::Add(WaterNormals[i].m_pObject);
     WaterNormals.RemoveFast(i,1);
    }
    break;
   }
  }
  if(water->spWaterRipplesObject.m_pObject)spWaterRoot.m_pObject->DetachChild(water->spWaterRipplesObject.m_pObject);
  water->spWaterRipplesObject.reset();
  NiObjectGarbage::Add(WaterObjects[index].m_pObject);
  WaterObjects.RemoveFast(index,1);
  return true;
 }
 }
 return false;
}
static_assert(sizeof(BSTArray<NiPointer<TESWaterObject> >)==24,"Water array size");
static_assert(sizeof(TESWaterObject)==112,"Water object size");
static_assert(sizeof(TESWaterDisplacement)==56,"Displacement record size");
static_assert(sizeof(TESWaterSystem)==296,"Water system size");
static_assert(offsetof(TESWaterSystem,WaterLock)==280,"Water lock offset");
}   // namespace f4m_1407df1d0

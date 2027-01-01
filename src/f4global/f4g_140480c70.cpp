// Source: disassembly of 0x140480c70 (and of the two members it inlines, 0x140480c40 and 0x140480d80) + shared headers
// TESForm.h, OBJ_REFR.h, BSTArray.h and the TESObjectREFR.h / BSReadWriteLock.h layouts (flag-only, Q5 debt);
// BGSForcedLocRefType, ExtraLocationRefType, BSExtraData, BaseExtraList, ExtraDataList and BSIntrusiveRefCounted
// layouts from the PC_PDB_2019 class facts.
#define BSTARRAYHEAP_SPECIAL_MEMBERS
#include "f4_common.h"
#include "BSTArray.h"
#include "BSTArray_inst.h"
#include "ActorValueOwner.h"
#include "BSHandleRefObject.h"
#include "BSTEventSink.h"
#include "BSTEventSource.h"
#include "BSTSmartPointer_ExtraDataList_BSTSmartPointerIntrusiveRefCoun_02fcbc.h"
#include "IAnimationGraphManagerHolder.h"
#include "IKeywordFormBase.h"
#include "OBJ_REFR.h"
#include "TESForm.h"
#include "BaseExtraList.h"
#include "BSAutoReadLock.h"
#include "BSExtraData.h"
#include "BSIntrusiveRefCounted.h"
#include "BSReadWriteLock.h"

namespace ActorValueEvents {
    struct ActorValueChangedEvent;
}
struct BSActiveGraphIfInactiveEvent;
struct BSAnimationGraphEvent;
struct LOADED_REF_DATA;
class TESObjectCELL;
class BGSInventoryList;
class BGSLocationRefType;
namespace BGSInventoryListEvent {
    struct Event;
}

// src: PC_PDB_2019 TESBoundObject (a TESForm)
class TESBoundObject : public TESForm {
};





// src: PC_PDB_2019 ExtraLocationRefType (size 0x30)
class ExtraLocationRefType : public BSExtraData {
public:
    BSTArray<BGSLocationRefType*, BSTArrayHeapAllocator> LocRefTypeA;   // 0x18
};


// src: PC_PDB_2019 ExtraDataList (size 0x28)
class ExtraDataList : public BSIntrusiveRefCounted {
public:
    // src: PC_PDB_2019 ExtraDataList::GetByType (map 0x1400436a0); body from the disassembly of 0x140480d80
    BSExtraData* GetByType(unsigned char aucType) {   // src: reasoned (local/parameter name)
        BSAutoReadLock lock(&ExtraRWLock);   // src: reasoned (local name)
        return ExtraData.GetExtraData(aucType);
    }
    BaseExtraList ExtraData;   // 0x8
    BSReadWriteLock ExtraRWLock;   // 0x20
};

// src: PC_PDB_2019 BGSForcedLocRefType (size 0x10)
class BGSForcedLocRefType : public BaseFormComponent {
public:
    static const unsigned int uiComponentType = 0x524c4643;   // src: PC_PDB_2019 static member; value from the disassembly
    BGSLocationRefType* pForcedType;   // 0x8
};

// src: PC_PDB_2019 TESForm::GetFormComponent (0x140154b60, private, not in the map)
BaseFormComponent* FUN_140154b60(TESForm* apForm, unsigned int auiComponentType);   // src: reasoned (local/parameter name)

enum {
    EXTRA_LOCATION_REF_TYPE = 0x8b   // src: reasoned (the extra type GetLocRefTypeArray asks for)
};

// TESObjectREFR.h layout plus the members this file uses (Q5 debt: flag-only).
class TESObjectREFR : public TESForm, public BSHandleRefObject, public BSTEventSink<BSActiveGraphIfInactiveEvent>, public BSTEventSink<BSAnimationGraphEvent>, public BSTEventSink<BGSInventoryListEvent::Event>, public IAnimationGraphManagerHolder, public IKeywordFormBase, public ActorValueOwner, public BSTEventSource<ActorValueEvents::ActorValueChangedEvent>
{
public:
    // src: PC_PDB_2019 TESObjectREFR::GetBaseLocationRefType (map 0x140480c40); body from its disassembly
    BGSLocationRefType* GetBaseLocationRefType() const {
        BGSLocationRefType* pType = 0;   // src: reasoned (local name); Q14: set before the lookup, as the game zeroes it before the call
        BGSForcedLocRefType* pForced = static_cast<BGSForcedLocRefType*>(FUN_140154b60(data.pObjectReference, BGSForcedLocRefType::uiComponentType));   // src: reasoned (local/parameter name)
        if (pForced)
            pType = pForced->pForcedType;
        return pType;
    }
    // src: PC_PDB_2019 TESObjectREFR::GetLocRefTypeArray (map 0x140480d80); body from its disassembly
    const BSTArray<BGSLocationRefType*, BSTArrayHeapAllocator>* GetLocRefTypeArray() const {
        ExtraLocationRefType* pExtra = static_cast<ExtraLocationRefType*>(spExtraList.pPtr->GetByType(EXTRA_LOCATION_REF_TYPE));   // src: reasoned (local/parameter name)
        return pExtra ? &pExtra->LocRefTypeA : 0;
    }
    BGSLocationRefType* GetFirstLocationRefType() const;

    TESObjectCELL* pParentCell;   // 0xb8
    OBJ_REFR data;   // 0xc0
    LOADED_REF_DATA* pLoadedData;   // 0xf0
    BGSInventoryList* pInventoryList;   // 0xf8
    BSTSmartPointer<ExtraDataList, ::BSTSmartPointerIntrusiveRefCount> spExtraList;   // 0x100
};

// src: PC_PDB_2019 0x140480c70
BGSLocationRefType* TESObjectREFR::GetFirstLocationRefType() const {
    BGSLocationRefType* pType = GetBaseLocationRefType();   // src: reasoned (local/parameter name)
    if (!pType) {
        const BSTArray<BGSLocationRefType*, BSTArrayHeapAllocator>* pArray = GetLocRefTypeArray();   // src: reasoned (local/parameter name)
        if (pArray)
            pType = static_cast<BGSLocationRefType* const*>(pArray->QBuffer())[0];
    }
    return pType;
}

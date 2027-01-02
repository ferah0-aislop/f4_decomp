// TESContainer.h: TESContainer
// Written by FDecomp from 125 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 3 lines;
// "open": nobody knows.
// Opt-in, as a declared one changes how the class is passed: #define one of these before the first #include.
// TESCONTAINER_CONSTRUCTOR_MEMBERS: 5 of 125 copies
#pragma once
#include "BaseFormComponent.h"
#include "f4_common.h"

class TESFile;
class TESForm;
class TESObject;
struct CONTAINER_OBJECT_FILE;
struct ContainerObject;
struct ContainerWalkFunc;
template<class T0> class BSScrapArray;

// size 0x18: the image, by TESActorBase
// base BaseFormComponent at 0x0: RTTI
class TESContainer : public BaseFormComponent
{
public:
    // overrides slots 0 1 2 3 4 6
    ContainerObject ** pContainerObjectsA;   // 0x8: 25 functions, 61 copies, 13 cite the PDB
    unsigned int uiNumContainerObjects;   // 0x10: 26 functions, 61 copies, 13 cite the PDB
    unsigned char unk_14[0x4];   // 0x14; open

#if defined(TESCONTAINER_CONSTRUCTOR_MEMBERS)
    TESContainer();   // shown, 5 copies; no body: 3 of 5 only declare it; by copies
#endif

    // By copies: how many write it so, of those that have it.
    __forceinline void Load(TESFile * apFile);   // 1 copies; no body: one copy has a body; by copies
    __forceinline void LoadContainerChunk(TESFile * apFile);   // 1 copies; no body: one copy has a body; by copies

    // Named by the units: address, units that write it so, and those that don't.
    void AddDuplicateObject(ContainerObject *);   // 0x14014ed70: 1
    ContainerObject * AddObject(CONTAINER_OBJECT_FILE *);   // 0x14014eba0: 2
    void AddToHead(ContainerObject *);   // 0x14014f430: 2
    void AllocateNewContainerArray(unsigned int);   // 0x140319620: 3
    static bool ContainerCanHoldForm(TESForm const *);   // 0x14014f2a0: 9
    unsigned int ForEachContainerObject(ContainerWalkFunc const &);   // 0x1409d9b10: 1
    void FreeObjectList();   // 0x14014e890: 3
    float GetContainerWeight() const;   // 0x14014f090: 1
    void GetFilteredObjects(BSScrapArray<ContainerObject *> &) const;   // 0x14014f340: 1
    int GetObjectCount(TESObject const *) const;   // 0x14014f110: 2
    bool HasObject(TESObject *) const;   // 0x14014eff0: 2
    static bool IsGold(TESObject const *);   // 0x14014f320: 8
    void RemoveContainerObject(ContainerObject *);   // 0x14014ee70: 1
    // Left out: ForEachContainerObject at 0x140120d30: 43 forms of enum BSContainer::ForEachResult in the copies
    // Left out: ForEachContainerObject at 0x14041e520: 43 forms of enum BSContainer::ForEachResult in the copies
    // Left out: ContainerCanHoldType at 0x14014f1f0: 86 forms of enum ENUM_FORM_ID in the copies
    // Left out: ForEachContainerObject at 0x141268480: 43 forms of enum BSContainer::ForEachResult in the copies
    // Left out: ForEachContainerObject at 0x1401afc60: 43 forms of enum BSContainer::ForEachResult in the copies
    // Left out: ForEachContainerObject at 0x1403557a0: 43 forms of enum BSContainer::ForEachResult in the copies
    // Left out: ForEachContainerObject at 0x14041e7e0: 43 forms of enum BSContainer::ForEachResult in the copies
    // Left out: ForEachContainerObject at 0x14041e1a0: 43 forms of enum BSContainer::ForEachResult in the copies
    // Left out: ForEachContainerObject at 0x14041e040: 43 forms of enum BSContainer::ForEachResult in the copies
    // Left out: ForEachContainerObject at 0x14041e3a0: 43 forms of enum BSContainer::ForEachResult in the copies
    // Left out: ForEachContainerObject at 0x14041f160: 43 forms of enum BSContainer::ForEachResult in the copies
    // Left out: ForEachContainerObject at 0x1406cccc0: 43 forms of enum BSContainer::ForEachResult in the copies
    // Left out: ForEachContainerObject at 0x1409d9400: 43 forms of enum BSContainer::ForEachResult in the copies
    // Left out: ForEachContainerObject at 0x1409d9a50: 43 forms of enum BSContainer::ForEachResult in the copies
    // Left out: ForEachContainerObject at 0x140a983b0: 43 forms of enum BSContainer::ForEachResult in the copies
    // Left out: ForEachContainerObject at 0x140b83f50: 43 forms of enum BSContainer::ForEachResult in the copies
    // Left out: ForEachContainerObject at 0x140bcfe60: 43 forms of enum BSContainer::ForEachResult in the copies
    // Left out: ForEachContainerObject at 0x140bcffb0: 43 forms of enum BSContainer::ForEachResult in the copies
    // Left out: ForEachContainerObject at 0x140bcfef0: 43 forms of enum BSContainer::ForEachResult in the copies
    // Left out: ForEachContainerObject at 0x140c164b0: 43 forms of enum BSContainer::ForEachResult in the copies
    // Left out: ForEachContainerObject at 0x140dd6410: 43 forms of enum BSContainer::ForEachResult in the copies
    // Left out: ForEachContainerObject at 0x140dd6500: 43 forms of enum BSContainer::ForEachResult in the copies
    // Left out: ForEachContainerObject at 0x140e18280: 43 forms of enum BSContainer::ForEachResult in the copies
    // Left out: ForEachContainerObject at 0x140e1fbb0: 43 forms of enum BSContainer::ForEachResult in the copies
    // Left out: ForEachContainerObject at 0x140e8a2f0: 43 forms of enum BSContainer::ForEachResult in the copies
    // Left out: ForEachContainerObject at 0x1410d4820: 43 forms of enum BSContainer::ForEachResult in the copies
    // Left out: ForEachContainerObject at 0x1412c3730: 43 forms of enum BSContainer::ForEachResult in the copies
    // Left out: ForEachContainerObject at 0x1412e5e50: 43 forms of enum BSContainer::ForEachResult in the copies
    // Left out: ForEachContainerObject at 0x141393b40: 43 forms of enum BSContainer::ForEachResult in the copies
};

// TESModel.h: TESModel
// Written by FDecomp from 210 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 6 lines;
// "open": nobody knows.
// Opt-in, as a declared one changes how the class is passed: #define one of these before the first #include.
// TESMODEL_CONSTRUCTOR_MEMBERS: 9 of 210 copies
#pragma once
#include "BSFixedString.h"
#include "BaseFormComponent.h"
#include "f4_common.h"

class QueuedFile;
class TESFile;
class TESForm;
namespace BSResource { struct ID; }
struct BSTArrayHeapAllocator;
template<class T0, class T1> class BSTArray;

// size 0x30: the image, by BGSProjectile
// base BaseFormComponent at 0x0: RTTI
class TESModel : public BaseFormComponent
{
public:
    // overrides slots 0 2 3 6
    virtual const char * GetModel() const;   // slot 7: 0 functions, 30 copies; or `GetModelName`, 2 copies; or `GetName`, 1 copies; const in 13, not in 17; 3 copies of another class; by copies
    virtual void SetModel(char const *);   // slot 8: 4 functions, 7 copies
    virtual void unk_slot_09();   // slot 9: perhaps `GetAsModelMaterialSwap`, 0 functions, 4 copies; 2 signatures; `BGSModelMaterialSwap * GetAsModelMaterialSwap()`; `void * GetAsModelMaterialSwap()`; 1 copies of another class; open
    BSFixedString cModel;   // 0x8: 33 functions, 90 copies, 7 cite the PDB
    BSResource::ID * pTexturesA;   // 0x10: 3 functions, 58 copies, 6 cite the PDB; `void *` in 29; by copies
    BSResource::ID * pMaterialsA;   // 0x18: 2 functions, 57 copies, 6 cite the PDB; `void *` in 29; by copies
    unsigned int * pAddonsA;   // 0x20: 2 functions, 57 copies, 6 cite the PDB
    unsigned char uiNumTextures;   // 0x28: 3 functions, 44 copies, 5 cite the PDB
    unsigned char uiNumTexturesSRGB;   // 0x29: 3 functions, 44 copies, 5 cite the PDB
    unsigned char uiNumAddons;   // 0x2a: 2 functions, 42 copies, 3 cite the PDB
    unsigned char NumMaterials;   // 0x2b: 2 functions, 38 copies, 3 cite the PDB
    unsigned char cFlags;   // 0x2c: 5 functions, 40 copies, 3 cite the PDB
    unsigned char unk_2d[0x1];   // 0x2d; open
    unsigned char unk_2e[0x1];   // 0x2e: 0 functions, 3 copies have `unsigned char flags`; open
    unsigned char unk_2f[0x1];   // 0x2f; open

#if defined(TESMODEL_CONSTRUCTOR_MEMBERS)
    TESModel();   // shown, 9 copies; no body: no copy has a body; by copies
#endif

    // By copies: how many write it so, of those that have it.
    bool HasModel() const;   // 1 copies; no body: one copy has a body; by copies
    const char * QModel();   // 1 copies; no body: one copy has a body; by copies

    // Named by the units: address, units that write it so, and those that don't.
    bool GetFacebonesModelAvailability();   // 0x1401606d0: 1
    static unsigned int GetModelLength(TESForm *);   // 0x140160560: 2
    static void LoadFlags(TESModel *,TESFile *);   // 0x14015ffd0: 1
    static void LoadModelChildDataChunk(TESModel *,TESFile *);   // 0x1401601e0: 4
    static void LoadModelChildDataChunkIntoArrays(BSTArray<BSResource::ID,BSTArrayHeapAllocator> &,unsigned char &,BSTArray<unsigned int,BSTArrayHeapAllocator> &,BSTArray<BSResource::ID,BSTArrayHeapAllocator> &,TESFile *);   // 0x140160230: 1
    static void LoadModelChunk(TESModel *,TESFile *);   // 0x1401600f0: 9
    void QueueAddons(QueuedFile *,unsigned int) const;   // 0x140160810: 2
    void QueueChildData(QueuedFile *,unsigned int) const;   // 0x140160a20: 8
    // Left out: QueueTextures at 0x140160c40: no header has the template BSAutoQueuedResourceCollection
    // Left out: QueueMaterials at 0x140160b60: no header has the template BSAutoQueuedResourceCollection
};

// ModelLoader.h: ModelLoader
// Written by FDecomp from 55 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 5 lines;
// "open": nobody knows.
// Opt-in, as a declared one changes how the class is passed: #define one of these before the first #include.
// MODELLOADER_CONSTRUCTOR_MEMBERS: 2 of 55 copies
#pragma once
#include "BSReadWriteLock.h"
#include "f4_common.h"

class BackgroundProcessThread;
class NiBinaryStream;
class NiNode;
class QueuedReference;
class TESObjectCELL;
class TESObjectREFR;
template<class T0, class T1> class BSPointerHandle;
template<int V0, int V1> class BSUntypedPointerHandle;

// size 0x1380: code: `sizeof` asserts in 1 sources
class ModelLoader
{
public:
    unsigned char unk_00[0x8];   // 0x0: 0 functions, 1 copies have `void * singletonState`; open
    unsigned char QueuedReferences[0x30];   // 0x8: 2 functions, 4 copies; `BSTHashMap<BSPointerHandle<TESObjectREFR, BSUntypedPointerHandle<21, 5> >, NiPointer<QueuedReference>, BSTDefaultScatterTable>`: no header defines BSTHashMap; name only from private copies
    unsigned char DelayedQueue[0x30];   // 0x38: 3 functions, 4 copies; `BSTHashMap<BSPointerHandle<TESObjectREFR, BSUntypedPointerHandle<21, 5> >, NiPointer<QueuedReference>, BSTDefaultScatterTable>`: no header defines BSTHashMap; name only from private copies
    BSReadWriteLock LockReferences;   // 0x68: 3 functions, 4 copies; name only from private copies
    unsigned char unk_70[0x10];   // 0x70; open
    __declspec(align(128)) unsigned char AttachDistant3DTaskQueue[0x1];   // 0x80: 2 functions, 2 copies; `IOManager::ProcessQueue`: its header has another size; name only from private copies
    unsigned char unk_81[0xeb];   // 0x81; open
    unsigned char unk_16c[0x1];   // 0x16c: 1 functions, 1 copies have `unsigned char flags`; open
    unsigned char unk_16d[0x1193];   // 0x16d; open
    BackgroundProcessThread * pBackgroundProcessThread;   // 0x1300: 2 functions, 4 copies; name only from private copies
    unsigned char unk_1308[0x1];   // 0x1308: 1 functions, 2 copies have `bool bHasDelayedFree`; open
    unsigned char unk_1309[0x77];   // 0x1309; open

#if defined(MODELLOADER_CONSTRUCTOR_MEMBERS)
    ModelLoader();   // shown, 2 copies; no body: no copy has a body; by copies
#endif

    // By copies: how many write it so, of those that have it.
    int AllocationContext() const;   // 1 copies; no body: one copy has a body; by copies
    static ModelLoader * GetSingleton();   // 2 copies; no body: names DAT_1458cee90; by copies
    static ModelLoader * QInstance();   // 1 copies; no body: one copy has a body; by copies
    unsigned int RequestKind() const;   // 1 copies; no body: one copy has a body; by copies

    // Named by the units: address, units that write it so, and those that don't.
    void CancelAllFiles();   // 0x1400e51e0: 1
    void CancelReference(TESObjectREFR *);   // 0x1400e41f0: 2
    void CancelReferenceHelper(TESObjectREFR *,BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5>>,QueuedReference *);   // 0x1400e5880: 1
    void CancelReferencesForCell(TESObjectCELL *);   // 0x1400e4240: 1
    void ClearUnusedModels(bool);   // 0x1400e5580: 2
    bool IsFileQueuedForCell(TESObjectCELL *,bool);   // 0x1400e51a0: 5
    bool IsReferenceQueued(TESObjectREFR const *) const;   // 0x1400e4680: 6
    void LoadAddonNodes(TESObjectREFR *,NiNode *);   // 0x1400e5630: 1
    void LoadAddons(NiNode *);   // 0x1400e5690: 1
    void OutputModelMapContents(NiBinaryStream *,unsigned int);   // 0x1400e3b60: 1
    void RemoveReferenceFromMap(BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5>>);   // 0x1400e4d60: 1
    unsigned int SetTextureLoadLevel(unsigned int);   // 0x1400e4b20: 1
    void Shutdown();   // 0x1400e4c70: 1
    void UpdateQueuedReferencePriorities(TESObjectCELL *);   // 0x1400e46a0: 1
    bool UpdateReferencesToQueue();   // 0x1400e4810: 2
    // Left out: QueueReference at 0x1400e3d80: 55 forms of enum IO_TASK_PRIORITY in the copies
    // Left out: QueueHead at 0x1400e3b80: 55 forms of enum IO_TASK_PRIORITY in the copies
    // Left out: CopyFilenameList at 0x1400e5000: a type of it needs another header
};

// BGSObjectInstance.h: BGSObjectInstance
// Written by FDecomp from 564 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 0 lines;
// "open": nobody knows.
#pragma once
#include "f4_common.h"

class BGSLoadFormBuffer;
class BGSLoadGameBuffer;
class BGSSaveFormBuffer;
class BGSSaveGameBuffer;
class TBO_InstanceData;
class TESForm;
class TESObjectREFR;
template<class T0, class T1> class BSPointerHandle;
template<int V0, int V1> class BSUntypedPointerHandle;

// size 0x10: 48 copies
class BGSObjectInstance
{
public:
#if defined(BGSOBJECTINSTANCE_CONSTRUCTOR)
    BGSObjectInstance(TESForm *,TBO_InstanceData *);   // 0x1402f7b50: 257
#endif
#if defined(BGSOBJECTINSTANCE_COPY_MEMBERS)
    BGSObjectInstance(BGSObjectInstance const &);   // 0x1402f7bf0: 84
    BGSObjectInstance & operator=(BGSObjectInstance const &);   // 0x1402f7c20: 48
#endif
    TESForm * pObject;   // 0x0: 163 functions, 548 copies, 32 cite the PDB
    TBO_InstanceData * spInstanceData;   // 0x8: decided for now, most that cite the PDB have `BSTSmartPointer<TBO_InstanceData>`; 117 functions, 545 copies, 32 cite the PDB

    // Named by the units: address, units that write it so, and those that don't.
    void LoadGame(BGSLoadGameBuffer *,TESObjectREFR *);   // 0x1402f7f00: 1
    void LoadGame(BGSLoadFormBuffer *);   // 0x1402f8100: 7
    void SaveGame(BGSSaveGameBuffer *,BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5>>) const;   // 0x1402f7c70: 4
    void SaveGame(BGSSaveGameBuffer *,TESObjectREFR *,bool) const;   // 0x1402f7d70: 3
    void SaveGame(BGSSaveFormBuffer *) const;   // 0x1402f80c0: 2
};

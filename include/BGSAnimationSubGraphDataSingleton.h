// BGSAnimationSubGraphDataSingleton.h: BGSAnimationSubGraphDataSingleton
// Written by FDecomp from 44 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 2 lines;
// "open": nobody knows.
// Opt-in, as a declared one changes how the class is passed: #define one of these before the first #include.
// BGSANIMATIONSUBGRAPHDATASINGLETON_CONSTRUCTOR_MEMBERS: 2 of 44 copies
// BGSANIMATIONSUBGRAPHDATASINGLETON_DESTRUCTOR_MEMBERS: 1 of 44 copies
#pragma once
#include "BSReadWriteLock.h"
#include "BSTSingletonSDM.h"
#include "f4_common.h"

class BSFixedString;
class IRaceSubGraphDataFunctor;
struct BSTObjectArenaScrapAlloc;
struct SubGraphData;
struct SubgraphIdentifier;
template<class T0, class T1, unsigned int T2> class BSTObjectArena;
template<class T0> class BSScrapArray;
template<class T0> struct BSTSingletonSDMOpStaticBuffer;

// size 0x58: 9 copies
// base BSTSingletonSDM<BGSAnimationSubGraphDataSingleton, BSTSingletonSDMOpStaticBuffer> at 0x0: copies; open
class BGSAnimationSubGraphDataSingleton
{
public:
    enum Role : int
    {
        ROLE_0 = 0,          // 1 copy
        ROLE_1 = 1,          // 1 copy, 1 cites the PDB
        SGR_WEAPON = 1,      // also: 2 copies
        kFurniture = 2,      // 2 copies
        FurnitureRole = 2,   // also: 1 copy
        ROLE_FURNITURE = 2,  // also: 1 copy
        SGR_FURNITURE = 2,   // also: 1 copy
        kRole_Furniture = 2, // also: 1 copy
        SGR_IDLE = 3,        // 1 copy
        SGR_PIPBOY = 4,      // 1 copy
        kPipboy = 4,         // also: 1 copy
        SGR_COUNT = 5        // 1 copy
    };
    // maybe several enumerations: no name is in two of these groups of copies: 2, 2, 1, 1, 1, 1, 1, 1, ...
    // left out: R_DUMMY: another name of ROLE_0, and no source uses it
    // left out: SGR_MT: another name of ROLE_0, and no source uses it
    // left out: SGR_NONE: another name of ROLE_0, and no source uses it
    __declspec(align(8)) unsigned char unk_00[0x8];   // 0x0: 0 functions, 1 copies have `void * pSingletonPad`; open
    unsigned char RaceToSubGraphDataIndexMap[0x30];   // 0x8: 6 functions, 8 copies; `BSTHashMap<unsigned int, unsigned int, BSTDefaultScatterTable>`: no header defines BSTHashMap; name only from private copies
    unsigned char unk_38[0x18];   // 0x38: 5 functions, 6 copies have `BSTArray<RaceSubGraphData> RaceSubGraphDataA`; open
    BSReadWriteLock DataLock;   // 0x50: 7 functions, 9 copies; name only from private copies

#if defined(BGSANIMATIONSUBGRAPHDATASINGLETON_CONSTRUCTOR_MEMBERS)
    BGSAnimationSubGraphDataSingleton();   // shown, 2 copies; no body: no copy has a body; by copies
#endif

#if defined(BGSANIMATIONSUBGRAPHDATASINGLETON_DESTRUCTOR_MEMBERS)
    ~BGSAnimationSubGraphDataSingleton() throw();   // shown, 1 copies; no body: no copy has a body; by copies
#endif

    // Named by the units: address, units that write it so, and those that don't.
    bool AddMatchedRace(unsigned int,unsigned int);   // 0x140030420: 2
    void ClearSubGraphData(unsigned int);   // 0x140030600: 2
    void ForEachDataOfRace(unsigned int,IRaceSubGraphDataFunctor &) const;   // 0x140030c80: 3
    void ForEachDataOfRace(unsigned int,unsigned int,IRaceSubGraphDataFunctor &) const;   // 0x140030d50: 1
    unsigned int GetOrCreateSubGraphIndex(unsigned int,bool);   // 0x140030f00: 3
    void RemoveSubGraphData(unsigned int,unsigned int,SubGraphData const &);   // 0x140030320: 1
    bool RetrieveSubGraphData(unsigned int,SubgraphIdentifier const &,BSFixedString &,BSTObjectArena<BSFixedString,BSTObjectArenaScrapAlloc,32> &) const;   // 0x140030ab0: 3
    bool RetrieveSubGraphData(unsigned int,SubgraphIdentifier const &,BSFixedString &,BSScrapArray<BSFixedString> &) const;   // 0x140030b50: 2
    bool RetrieveSubGraphData(unsigned int,SubgraphIdentifier const &,SubGraphData &) const;   // 0x140030bf0: 4
    // Left out: AddSubGraphData at 0x1400301e0: 15 forms of enum BGSAnimationSubGraphDataSingleton::Role in the copies
    // Left out: HasSubgraphData at 0x1400308d0: 15 forms of enum BGSAnimationSubGraphDataSingleton::Role in the copies
    // Left out: HasSubgraphData at 0x1400309c0: 15 forms of enum BGSAnimationSubGraphDataSingleton::Role in the copies
    // Left out: ForEachDataOfRace at 0x140030e20: 15 forms of enum BGSAnimationSubGraphDataSingleton::Role in the copies
    // Left out: GetMatchedSubGraphData at 0x1400307b0: 15 forms of enum BGSAnimationSubGraphDataSingleton::Role in the copies
};

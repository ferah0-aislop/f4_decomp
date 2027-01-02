// CombatPathManager.h: CombatPathManager
// Written by FDecomp from 73 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 4 lines;
// "open": nobody knows.
// Opt-in, as a declared one changes how the class is passed: #define one of these before the first #include.
// COMBATPATHMANAGER_CONSTRUCTOR_MEMBERS: 2 of 73 copies
#pragma once
#include "BSReadWriteLock.h"
#include "BSTSingletonSDM.h"
#include "f4_common.h"

class BSPathingRequest;
class BSPathingSolution;
class CombatPath;
struct Object3_1411debe0;
struct Object_1411debe0;
template<class T0, template<class> class T1> class BSTSmartPointer;
template<class T0> struct BSTSingletonSDMOpStaticBuffer;
template<class T0> struct BSTSmartPointerIntrusiveRefCount;

// size 0x40: 8 copies
// base BSTSingletonSDM<CombatPathManager, BSTSingletonSDMOpStaticBuffer> at 0x0: copies; open
class CombatPathManager
{
public:
    struct QueuedPathData;
    __declspec(align(8)) unsigned char unk_00[0x8];   // 0x0: 0 functions, 4 copies have `unsigned long long singletonStorage`; open
    unsigned char PathMap[0x30];   // 0x8: `BSTHashMap<const CombatPath *, CombatPathManager::QueuedPathData, BSTDefaultScatterTable>`: no header defines it; by copies
    BSReadWriteLock Lock;   // 0x38: 3 functions, 7 copies, 1 cite the PDB

#if defined(COMBATPATHMANAGER_CONSTRUCTOR_MEMBERS)
    CombatPathManager() throw();   // shown, 2 copies; no body: no copy has a body; by copies
#endif

    // By copies: how many write it so, of those that have it.
    void RemoveQueuedPath(const CombatPath * apPath);   // 1 copies; no body: one copy has a body; by copies
    void SetPathData(const CombatPath * apPath, const QueuedPathData & arData);   // 3 copies; no body: no copy has a body; by copies

    // Named by the units: address, units that write it so, and those that don't.
    bool GetPath(CombatPath const *,BSTSmartPointer<BSPathingSolution,BSTSmartPointerIntrusiveRefCount> &);   // 0x1411decc0: 3
    bool GetPath(CombatPath const *,BSTSmartPointer<BSPathingRequest,BSTSmartPointerIntrusiveRefCount> &,BSTSmartPointer<BSPathingSolution,BSTSmartPointerIntrusiveRefCount> &);   // 0x1411ded10: 6
    bool QueueRequest(CombatPath const *,BSTSmartPointer<BSPathingRequest,BSTSmartPointerIntrusiveRefCount> const &);   // 0x1411de9e0: 49
    void RemovePath(CombatPath const *);   // 0x1411df190: 4
    bool SetPath(void *,Object_1411debe0 *,Object3_1411debe0 *);   // 0x1411debe0: 1, others 52
    // Left out: UpdatePath at 0x1411def60: 27 forms of enum CombatPath::STATE in the copies
    // Left out: SetPathData at 0x1411df200: a type of it needs another header
};

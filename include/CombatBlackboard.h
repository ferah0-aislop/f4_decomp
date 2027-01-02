// CombatBlackboard.h: CombatBlackboard
// Written by FDecomp from 90 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 7 lines;
// "open": nobody knows.
// Opt-in, as a declared one changes how the class is passed: #define one of these before the first #include.
// COMBATBLACKBOARD_DESTRUCTOR_MEMBERS: 3 of 90 copies
// COMBATBLACKBOARD_CONSTRUCTOR_MEMBERS: 2 of 90 copies
#pragma once
#include "BSReadWriteLock.h"
#include "CombatBehaviorStack.h"
#include "f4_common.h"

class BGSLoadGameBuffer;
class BGSSaveGameBuffer;
class CombatBlackboardFlag;
struct ActorHandle;
struct Entry;

// size 0x50: 24 copies
class CombatBlackboard
{
public:
    unsigned char Map[0x30];   // 0x0: 2 functions, 22 copies, 1 cite the PDB; `BlackboardMemberMap`: no header defines BlackboardMemberMap; 1 have a type without a name; by copies
    CombatBehaviorStack Stack;   // 0x30: 2 functions, 24 copies, 1 cite the PDB
    BSReadWriteLock Lock;   // 0x40: 2 functions, 27 copies, 1 cite the PDB
    unsigned int uiFlags;   // 0x48: 6 functions, 30 copies, 1 cite the PDB
    unsigned char unk_4c[0x4];   // 0x4c; open

#if defined(COMBATBLACKBOARD_CONSTRUCTOR_MEMBERS)
    CombatBlackboard();   // shown, 2 copies; no body: no copy has a body; by copies
#endif

#if defined(COMBATBLACKBOARD_DESTRUCTOR_MEMBERS)
    ~CombatBlackboard();   // shown, 3 copies; no body: no copy has a body; by copies
#endif

    // By copies: how many write it so, of those that have it.
    const Entry * Find(const void * key) const throw();   // 1 copies; no body: one copy has a body; by copies
    bool GetFlag(const CombatBlackboardFlag * apFlag) const;   // 1 copies; no body: one copy has a body; by copies
    __forceinline void record(const ActorHandle & h);   // 1 copies; no body: one copy has a body; by copies
    __forceinline bool recorded(const ActorHandle & h);   // 1 copies; no body: one copy has a body; by copies

    // Named by the units: address, units that write it so, and those that don't.
    void LoadGame(BGSLoadGameBuffer *);   // 0x1410017d0: 1
    void Merge(CombatBlackboard const &);   // 0x1410015c0: 1
    void SaveGame(BGSSaveGameBuffer *) const;   // 0x141001670: 2
    // Left out: Set at 0x1409bb070: no header has the template CombatBlackboardKey
    // Left out: Set at 0x141016840: no header has the template CombatBlackboardKey
    // Left out: Get at 0x141015f50: no header has the template CombatBlackboardKey
    // Left out: Remove at 0x1410166c0: no header has the template CombatBlackboardKey
    // Left out: Remove at 0x141186fe0: no header has the template CombatBlackboardKey
    // Left out: Set at 0x14088a670: no header has the template CombatBlackboardKey
    // Left out: GetValue at 0x14088a390: no header has the template CombatBlackboardKey
    // Left out: Set at 0x1409b82e0: no header has the template CombatBlackboardKey
    // Left out: Get at 0x1409b7820: no header has the template CombatBlackboardKey
    // Left out: Remove at 0x1409b8160: no header has the template CombatBlackboardKey
    // Left out: GetValue at 0x1409baf30: no header has the template CombatBlackboardKey
    // Left out: GetData at 0x140ffea50: no header has the template CombatBlackboardKey
    // Left out: GetValue at 0x1410162b0: no header has the template CombatBlackboardKey
    // Left out: HasData at 0x141016390: no header has the template CombatBlackboardKey
    // Left out: HasData at 0x141036d50: no header has the template CombatBlackboardKey
    // Left out: Get at 0x1410369d0: no header has the template CombatBlackboardKey
    // Left out: GetData at 0x141036af0: no header has the template CombatBlackboardKey
    // Left out: Set at 0x1410908f0: no header has the template CombatBlackboardKey
    // Left out: GetValue at 0x141142560: no header has the template CombatBlackboardKey
};

// CombatEventSource.h: CombatEventSource
// Written by FDecomp from 127 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 2 lines;
// "open": nobody knows.
// Opt-in, as a declared one changes how the class is passed: #define one of these before the first #include.
// COMBATEVENTSOURCE_CONSTRUCTOR_DESTRUCTOR_MEMBERS: 2 of 127 copies
// COMBATEVENTSOURCE_CONSTRUCTOR_MEMBERS: 1 of 127 copies
// COMBATEVENTSOURCE_DESTRUCTOR_MEMBERS: 1 of 127 copies
#pragma once
#include "BSSpinLock.h"
#include "f4_common.h"

class CombatActorHitEvent;
class CombatAnimationEvent;
class CombatAreaChangedEvent;
class CombatDelegateBase;
class CombatGroupMergedEvent;
class CombatMeleeAttackEvent;
class CombatMotionStateChangeEvent;
class CombatMovementEvent;
class CombatNewThreatEvent;
class CombatNonSupportContactEvent;
class CombatPathStartedEvent;
class CombatPathStateChangeEvent;
class CombatProjectileFiredEvent;
class CombatPtr;
class CombatUnreachableTargetAddedEvent;

// size 0x40: 2 copies
class CombatEventSource
{
public:
    __declspec(align(8)) unsigned char Map[0x30];   // 0x0: 2 functions, 66 copies, 1 cite the PDB; `BSTHashMap<unsigned int, BSTSmallArray<CombatDelegateBase, 2> *>`: no header defines BSTHashMap
    BSSpinLock Lock;   // 0x30: 5 functions, 76 copies, 3 cite the PDB
    unsigned int uiRegisteredEvents;   // 0x38: 2 functions, 56 copies, 2 cite the PDB
    unsigned int uiModifiedCount;   // 0x3c: 1 functions, 54 copies, 2 cite the PDB

#if defined(COMBATEVENTSOURCE_CONSTRUCTOR_DESTRUCTOR_MEMBERS) || defined(COMBATEVENTSOURCE_CONSTRUCTOR_MEMBERS)
    CombatEventSource();   // shown, 3 copies; no body: 2 of 3 only declare it; by copies
#endif

#if defined(COMBATEVENTSOURCE_CONSTRUCTOR_DESTRUCTOR_MEMBERS) || defined(COMBATEVENTSOURCE_DESTRUCTOR_MEMBERS)
    __forceinline ~CombatEventSource();   // shown, 3 copies; no body: 2 of 3 only declare it; by copies
#endif

    // Named by the units: address, units that write it so, and those that don't.
    bool NotifyInternal(CombatActorHitEvent const &);   // 0x1408a5b50: 1
    bool NotifyInternal(CombatAreaChangedEvent const &);   // 0x1408a5d40: 3
    bool NotifyInternal(CombatMeleeAttackEvent const &);   // 0x1408a5f30: 1
    bool NotifyInternal(CombatProjectileFiredEvent const &);   // 0x1408a6120: 1
    bool NotifyInternal(CombatAnimationEvent const &);   // 0x140ddba30: 1
    bool NotifyInternal(CombatNonSupportContactEvent const &);   // 0x140ddbc20: 1
    bool NotifyInternal(CombatPathStartedEvent const &);   // 0x140ddbe10: 1
    bool NotifyInternal(CombatMotionStateChangeEvent const &);   // 0x140f72280: 3
    bool NotifyInternal(CombatGroupMergedEvent const &);   // 0x141037580: 1
    bool NotifyInternal(CombatNewThreatEvent const &);   // 0x141090510: 1
    bool NotifyInternal(CombatUnreachableTargetAddedEvent const &);   // 0x141090700: 1
    bool NotifyInternal(CombatMovementEvent const &);   // 0x1411c8a20: 1
    bool NotifyInternal(CombatPathStateChangeEvent const &);   // 0x1411e0460: 8
    void Register(unsigned int,CombatDelegateBase const &);   // 0x14087a350: 8
    void Unregister(unsigned int,CombatPtr const &);   // 0x14087ecd0: 13
};

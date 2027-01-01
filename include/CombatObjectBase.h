// CombatObjectBase.h: CombatObjectBase
// Written by FDecomp from 383 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 4 lines;
// "open": nobody knows.
// Opt-in, as a declared one changes how the class is passed: #define one of these before the first #include.
// COMBATOBJECTBASE_CONSTRUCTOR_MEMBERS: 7 of 383 copies
// COMBATOBJECTBASE_CONSTRUCTOR_COPY_MEMBERS: 3 of 383 copies
#pragma once
#include "NiRefObject.h"
#include "f4_common.h"


// size 0x10: 8 copies
// base NiRefObject at 0x0: RTTI
class CombatObjectBase : public NiRefObject
{
public:
    // overrides slots 0
    virtual void unk_slot_02();   // slot 2: perhaps `GetObjectType`: 6 votes, 0 copies cite the PDB; or `GetClassType`: 3 votes, 1 copies cite the PDB

#if defined(COMBATOBJECTBASE_CONSTRUCTOR_MEMBERS) || defined(COMBATOBJECTBASE_CONSTRUCTOR_COPY_MEMBERS)
    CombatObjectBase() {}   // shown, 6 of 10 copies; by copies
#endif

#if defined(COMBATOBJECTBASE_CONSTRUCTOR_COPY_MEMBERS)
    CombatObjectBase(const CombatObjectBase &);   // shown, 3 copies; no body: no copy has a body; by copies
#endif

    // By copies: how many write it so, of those that have it.
    unsigned int DecRefCount();   // 1 copies; no body: one copy has a body; by copies
    void IncRefCount();   // 1 copies; no body: one copy has a body; by copies

    // Named by the units: address, units that write it so, and those that don't.
    static unsigned int GenerateClassType(char const *);   // 0x14108a550: 18
};

// TESCondition.h: TESCondition
// Written by FDecomp from 160 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 4 lines;
// "open": nobody knows.
// Opt-in, as a declared one changes how the class is passed: #define one of these before the first #include.
// TESCONDITION_CONSTRUCTOR_MEMBERS: 14 of 160 copies
// TESCONDITION_DESTRUCTOR_MEMBERS: 8 of 160 copies
// TESCONDITION_CONSTRUCTOR_DESTRUCTOR_MEMBERS: 7 of 160 copies
#pragma once
#include "f4_common.h"

class TESConditionItem;
class TESFile;
class TESForm;
class TESObjectREFR;
struct ConditionCheckParams;
struct ConditionItemIsTrue;

// size 0x8: 11 copies
class TESCondition
{
public:
    TESConditionItem * pHead;   // 0x0: 7 functions, 133 copies, 10 cite the PDB; `void *` in 89; by copies

#if defined(TESCONDITION_CONSTRUCTOR_MEMBERS) || defined(TESCONDITION_CONSTRUCTOR_DESTRUCTOR_MEMBERS)
    TESCondition();   // shown, 21 copies; no body: 19 of 21 only declare it; by copies
#endif

#if defined(TESCONDITION_DESTRUCTOR_MEMBERS) || defined(TESCONDITION_CONSTRUCTOR_DESTRUCTOR_MEMBERS)
    ~TESCondition();   // shown, 15 copies; no body: no copy has a body; by copies
#endif

    // By copies: how many write it so, of those that have it.
    bool IsEmpty() const;   // 2 copies; no body: one copy has a body; by copies

    // Named by the units: address, units that write it so, and those that don't.
    void ClearAllConditionItems();   // 0x14072aec0: 3
    void Copy(TESCondition const *,TESForm *);   // 0x14072ac20: 4
    void InitItem(TESForm *);   // 0x14072aae0: 10
    bool IsTrue(TESObjectREFR *,TESObjectREFR *) const;   // 0x14072af80: 17
    bool IsTrue(ConditionCheckParams &) const;   // 0x14072afe0: 24
    bool IsTrue(ConditionCheckParams &,ConditionItemIsTrue const &) const;   // 0x14072b6b0: 2
    bool IsTrueForAllButFunction(ConditionCheckParams &,unsigned int) const;   // 0x14072aff0: 8
    void Load(TESFile *);   // 0x14072aa30: 12
    void LoadCompact(TESFile *);   // 0x14072ab20: 4
    bool MoveConditionItem(TESConditionItem *,bool);   // 0x14072ae10: 1
};

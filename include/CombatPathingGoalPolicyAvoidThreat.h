// CombatPathingGoalPolicyAvoidThreat.h: CombatPathingGoalPolicyAvoidThreat
// Written by FDecomp from 85 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 5 lines;
// "open": nobody knows.
// Opt-in, as a declared one changes how the class is passed: #define one of these before the first #include.
// COMBATPATHINGGOALPOLICYAVOIDTHREAT_CONSTRUCTOR_MEMBERS: 6 of 85 copies
#pragma once
#include "CombatPathingGoalPolicy.h"
#include "f4_common.h"

class BGSLoadGameBuffer;
class CombatNavmeshSearch;
class CombatNavmeshSearchNode;
class NiPoint3;

// size 0x10: the image, by CombatNavmeshSearchT<CombatPathingGoalPolicyAvoidThreat,CombatPathingSearchPolicyStandard>
// base CombatPathingGoalPolicy at 0x0: RTTI
class CombatPathingGoalPolicyAvoidThreat : public CombatPathingGoalPolicy
{
public:
    unsigned char unk_08[0x8];   // 0x8: 0 functions, 59 copies have `void * threat`; open

#if defined(COMBATPATHINGGOALPOLICYAVOIDTHREAT_CONSTRUCTOR_MEMBERS)
    CombatPathingGoalPolicyAvoidThreat();   // shown, 6 copies; no body: the header has no member for pRequest; by copies
#endif

    // By copies: how many write it so, of those that have it.
    bool GetGoalLocation(NiPoint3 &) { return false; }   // 2 of 2 copies; by copies
    float GetHeuristic(const CombatNavmeshSearchNode & arNode) const { return 0.0f; }   // 2 of 2 copies; by copies
    void LoadGame(BGSLoadGameBuffer * apLoadGameBuffer);   // 4 copies, 3 cite the PDB; no body: it would take BGSLoadGameBuffer.h; by copies
    void Setup(CombatNavmeshSearch * apSearch);   // 1 copies; no body: one copy has a body; by copies
};

// CombatPathingGoalPolicy.h: CombatPathingGoalPolicy
// Written by FDecomp from 140 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 4 lines;
// "open": nobody knows.
// Opt-in, as a declared one changes how the class is passed: #define one of these before the first #include.
// COMBATPATHINGGOALPOLICY_CONSTRUCTOR_MEMBERS: 24 of 140 copies
// COMBATPATHINGGOALPOLICY_CONSTRUCTOR_COPY_MEMBERS: 1 of 140 copies
#pragma once
#include "f4_common.h"

class CombatNavmeshSearch;
class CombatNavmeshSearchNode;

// size 0x8: 2 copies
class CombatPathingGoalPolicy
{
public:
    enum RESULT : int
    {
        RESULT_NONE = 0,             // 15 copies
        kNotGoal = 0,                // also: 2 copies
        ContinueSearch = 0,          // also: 1 copy
        NONE = 0,                    // also: 1 copy
        RESULT_REJECT = 0,           // also: 1 copy
        kGoal = 1,                   // 2 copies
        GOAL = 1,                    // also: 1 copy
        Goal = 1,                    // also: 1 copy
        RESULT_DONE = 1,             // also: 1 copy
        RESULT_ALTERNATE = 2,        // 9 copies
        RESULT_PARTIAL_GOAL = 2,     // also: 5 copies
        RESULT_RETRY = 3,            // 9 copies
        RESULT_UPDATE_HEURISTIC = 3, // also: 5 copies
        Candidate = 3,               // also: 1 copy
        POTENTIAL_GOAL = 3,          // also: 1 copy
        kRequeue = 3,                // also: 1 copy
        RESULT_SKIP = 4,             // 9 copies
        SPLIT = 4,                   // also: 1 copy
        kAddedGoals = 4,             // also: 1 copy
        RESULT_WAYPOINT = 5          // 14 copies
    };
    // maybe several enumerations: no name is in two of these groups of copies: 16, 2, 1, 1, 1
    // left out: ALTERNATE_GOAL: another name of RESULT_ALTERNATE, and no source uses it
    // left out: RESULT_CONTINUE: 4 in 5, 1 in 1
    // left out: RESULT_Changed: another name of RESULT_ALTERNATE, and no source uses it
    // left out: RESULT_GOAL: 1 in 14, 2 in 1
    // left out: RESULT_None: another name of RESULT_NONE, and no source uses it
    // left out: RESULT_Unchanged: another name of kGoal, and no source uses it
    // left out: kPartialGoal: another name of RESULT_ALTERNATE, and no source uses it
    CombatNavmeshSearch * pSearch;   // 0x0: 11 functions, 117 copies, 22 cite the PDB

#if defined(COMBATPATHINGGOALPOLICY_CONSTRUCTOR_MEMBERS) || defined(COMBATPATHINGGOALPOLICY_CONSTRUCTOR_COPY_MEMBERS)
    __forceinline CombatPathingGoalPolicy() : pSearch(0) { }   // shown, 22 of 25 copies, 3 cite the PDB; by copies
#endif

#if defined(COMBATPATHINGGOALPOLICY_CONSTRUCTOR_COPY_MEMBERS)
    CombatPathingGoalPolicy(const CombatPathingGoalPolicy &);   // shown, 1 copies; no body: pSearch has another type there; by copies
#endif

    // By copies: how many write it so, of those that have it.
    __forceinline bool RetryGoal(CombatNavmeshSearchNode & arNode, float & arHeuristic) const;   // 3 copies; no body: CombatNavmeshSearchNode.h has no ucGoalIndex; by copies
    void Setup(CombatNavmeshSearch * search) { pSearch=search; }   // 7 of 7 copies; by copies
};

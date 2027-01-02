// CombatBehaviorThread.h: CombatBehaviorThread
// Written by FDecomp from 699 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 24 lines;
// "open": nobody knows.
// Opt-in, as a declared one changes how the class is passed: #define one of these before the first #include.
// COMBATBEHAVIORTHREAD_CONSTRUCTOR_MEMBERS: 4 of 699 copies
// COMBATBEHAVIORTHREAD_DESTRUCTOR_MEMBERS: 4 of 699 copies
#pragma once
#include "BSTSmallArray_SpellItem_1.h"
#include "CombatBehaviorStack.h"
#include "f4_common.h"

class BGSLoadFormBuffer;
class BGSSaveFormBuffer;
class CombatBehaviorController;
class CombatBehaviorTreeNode;
class CombatController;
class CombatState;
struct CombatBehaviorTree;
struct StackFrame;
struct State;
template<class T0, class T1> class BSTArray;
template<int V0> class BSTSmallArrayHeapAllocator;

// size 0x198: 2 copies
class CombatBehaviorThread
{
public:
    struct ObjectPtr;
    enum State : int
    {
        Normal = 0,  // 4 copies
        Failed = 1,  // 4 copies
        Aborted = 2  // 5 copies
    };
    enum STATUS : int
    {
        NORMAL = 0,         // 2 copies
        STATUS_NONE = 0,    // also: 1 copy
        FAILED = 1,         // 2 copies
        STATUS_ONE = 1,     // also: 1 copy
        kFailed = 1,        // also: 1 copy
        kStopTraversal = 1, // also: 1 copy
        ABORTED = 2,        // 2 copies
        kStatus2 = 2,       // also: 1 copy
        STATUS_COUNT = 3    // 2 copies
    };
    // maybe several enumerations: no name is in two of these groups of copies: 2, 1, 1, 1, 1
    // left out: STATUS_ZERO: another name of NORMAL, and no source uses it
    enum STATE : int
    {
        ASCENDING = 0,   // 1 copy
        UPDATING = 1,    // 1 copy
        DESCENDING = 2,  // 1 copy
        STATE_READY = 2, // also: 1 copy
        RESTARTING = 3   // 1 copy
    };
    // maybe several enumerations: no name is in two of these groups of copies: 1, 1
    // left out: STATE_NONE: another name of ASCENDING, and no source uses it
    CombatBehaviorStack Stack;   // 0x0: 130 functions, 354 copies, 28 cite the PDB; 1 have a type without a name
    unsigned char unk_10[0x110];   // 0x10: 13 functions, 150 copies, 28 cite the PDB have `BSTSmallArray<BSTTuple<const CombatBehaviorTreeNode *, unsigned int>, 16> StackFrameArray`; open
    unsigned int uiStackPosition;   // 0x120: 22 functions, 290 copies, 29 cite the PDB
    unsigned char unk_124[0x4];   // 0x124: 0 functions, 5 copies have `unsigned int uiReserved`; open
    unsigned char ContextPtr[0x10];   // 0x128: 55 functions, 267 copies, 24 cite the PDB; `ObjectPtr`: no header defines ObjectPtr
    const CombatBehaviorTreeNode * pCurrentNode;   // 0x138: 31 functions, 144 copies, 26 cite the PDB
    const CombatBehaviorTreeNode * pPreviousNode;   // 0x140: 2 functions, 85 copies, 26 cite the PDB
    unsigned int eStatus;   // 0x148: 37 functions, 152 copies, 29 cite the PDB; by copies
    int eState;   // 0x14c: 4 functions, 81 copies, 28 cite the PDB; 41 have `STATE`: no header defines STATE
    unsigned char Flags[0x4];   // 0x150: 15 functions, 93 copies, 28 cite the PDB; `CombatFlagsT<int>`: no header defines CombatFlagsT
    unsigned int uiThreadID;   // 0x154: 4 functions, 82 copies, 29 cite the PDB
    CombatBehaviorController * pController;   // 0x158: 195 functions, 342 copies, 36 cite the PDB
    CombatBehaviorThread * pParentThread;   // 0x160: 6 functions, 43 copies, 25 cite the PDB
    unsigned char ChildThreadArray[0x30];   // 0x168: 3 functions, 28 copies, 22 cite the PDB; `BSTSmallArray<CombatBehaviorThread *, 4>`: clang: implicit instantiation of undefined template 'BSTSmallArray<CombatBehaviorThread *, 4>'

#if defined(COMBATBEHAVIORTHREAD_CONSTRUCTOR_MEMBERS)
    CombatBehaviorThread(CombatBehaviorController *, CombatBehaviorThread *);   // shown, 4 copies; no body: no copy has a body; by copies
#endif

#if defined(COMBATBEHAVIORTHREAD_DESTRUCTOR_MEMBERS)
    ~CombatBehaviorThread();   // shown, 4 copies; no body: no copy has a body; by copies
#endif

    // By copies: how many write it so, of those that have it.
    static CombatBehaviorThread * Current();   // 41 copies; no body: no copy has a body; by copies
    void Fail() throw() { SetFailed(true); Ascend(); }   // 5 of 5 copies; by copies
    CombatBehaviorThread * GetChild(unsigned int index);   // 1 copies; no body: one copy has a body; by copies
    unsigned int GetChildCount();   // 1 copies; no body: one copy has a body; by copies
    CombatController * GetCombatController() const;   // 13 copies; no body: the bodies differ; by copies
    CombatState * GetCombatState() const;   // 1 copies; no body: one copy has a body; by copies
    __forceinline void * GetContext();   // 2 copies; no body: one copy has a body; by copies
    static CombatBehaviorThread * GetCurrentThread();   // 26 copies, 26 cite the PDB; no body: no copy has a body; by copies
    const StackFrame & GetFrame(unsigned int i) const;   // 5 copies; no body: unk_10 has another type there; by copies
    CombatBehaviorTreeNode * GetNode() const;   // 1 copies; no body: one copy has a body; by copies
    char * GetStackObject(unsigned int i) const;   // 5 copies; no body: CombatBehaviorStack.h has no pBuffer; by copies
    CombatBehaviorTree * GetTree() const;   // 1 copies; no body: one copy has a body; by copies
    bool IsFailed() const;   // 1 copies; no body: one copy has a body; by copies
    bool IsSucceeded() const;   // 3 copies; no body: eStatus has another type there; by copies
    unsigned int Priority() const;   // 1 copies; no body: one copy has a body; by copies
    const ObjectPtr & QContext() const;   // 1 copies; no body: one copy has a body; by copies
    CombatBehaviorController * QController() const;   // 1 copies; no body: one copy has a body; by copies
    bool QFlag(int aFlags) const;   // 1 copies; no body: one copy has a body; by copies
    StackFrame * QStackFrames();   // 1 copies; no body: one copy has a body; by copies
    CombatBehaviorThread * parent() { return *reinterpret_cast<CombatBehaviorThread**>(reinterpret_cast<char*>(this) + 0x160); }   // 4 of 4 copies; by copies
    // Left out: BSTArray<CombatBehaviorThread *, BSTSmallArrayHeapAllocator<4 * sizeof(CombatBehaviorThread *): clang: expected '>'
    State & state() { return *reinterpret_cast<State*>(reinterpret_cast<char*>(this) + 0x148); }   // 4 of 4 copies; by copies
    // open: Context() in 6 copies: `CombatBehaviorContextChargingMovement *` in 3 copies; or `CombatBehaviorContextGun *`, 3 copies

    // Named by the units: address, units that write it so, and those that don't.
    void Abort();   // 0x1410c7e40: 12
    void AddChildThread(CombatBehaviorThread *);   // 0x1410c8f20: 1
    void Ascend();   // 0x1410c7be0: 165
    bool CheckParent(CombatBehaviorThread const *) const;   // 0x1410c7d50: 3
    bool CheckRelated(CombatBehaviorThread const *) const;   // 0x1410c7d80: 1
    bool ContainsNode(CombatBehaviorTreeNode const *) const;   // 0x1410c7ff0: 1
    void Descend(unsigned int);   // 0x1410c7c40: 15
    void Descend(CombatBehaviorTreeNode const *);   // 0x1410c7c80: 2
    bool GetAscendingUpdate() const;   // 0x1410c7d20: 4
    bool GetInitialUpdate() const;   // 0x1410c7cf0: 6
    static void Load(BGSLoadFormBuffer *,CombatBehaviorThread *);   // 0x1410c80b0: 3
    void LoadGame(BGSLoadFormBuffer *);   // 0x1410c83c0: 1
    void Restart();   // 0x1410c7cb0: 6
    void Resume();   // 0x1410c7de0: 5
    static void Save(BGSSaveFormBuffer *,CombatBehaviorThread *);   // 0x1410c8050: 2
    void SaveGame(BGSSaveFormBuffer *);   // 0x1410c8200: 1
    void SetAborted();   // 0x1410c8190: 1
    void SetFailed(bool);   // 0x1410c7fd0: 122
    bool StartUpdate();   // 0x1410c7930: 2
    void Suspend();   // 0x1410c7ec0: 1
    void Unsuspend();   // 0x1410c7f30: 1
    bool Update();   // 0x1410c79f0: 2
};

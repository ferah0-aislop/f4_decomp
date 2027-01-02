// BSScript::Stack.h: BSScript::Stack
// Written by FDecomp from 115 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 12 lines;
// "open": nobody knows.
// Opt-in, as a declared one changes how the class is passed: #define one of these before the first #include.
// BSSCRIPT_STACK_DESTRUCTOR_MEMBERS: 28 of 115 copies
// BSSCRIPT_STACK_COPY_DESTRUCTOR_MEMBERS: 1 of 115 copies
#pragma once
#include "BSIntrusiveRefCounted.h"
#include "BSScript_Variable.h"
#include "BSTSmartPointer_ActiveEffect_BSTSmartPointerIntrusiveRefCount.h"
#include "f4_common.h"

class BSFixedString;
class BSStorage;
namespace BSScript { class ErrorLogger; }
namespace BSScript { class IProfilePolicy; }
namespace BSScript { class IStackCallbackFunctor; }
namespace BSScript { class IStackCallbackSaveInterface; }
namespace BSScript { class IVMSaveLoadInterface; }
namespace BSScript { class IVirtualMachine; }
namespace BSScript { class Variable; }
namespace BSScript { namespace Internal { class CodeTasklet; } }
namespace BSScript { namespace Internal { class IFuncCallQuery; } }
namespace BSScript { struct IMemoryPagePolicy; }
namespace BSScript { struct MemoryPage; }
namespace BSScript { struct StackFrame; }
struct BSTObjectArenaScrapAlloc;
struct Object;
template<class T0, class T1, unsigned int T2> class BSTObjectArena;
template<class T0, template<class> class T1> class BSTSmartPointer;
template<class T0> struct BSTSmartPointerIntrusiveRefCount;

namespace BSScript {
// size 0xa8: 3 copies
// base BSIntrusiveRefCounted at 0x0: copies; open
class Stack
{
public:
    enum State : int
    {
        kRunning = 0,                           // 3 copies
        Running = 0,                            // also: 2 copies
        STATE_RUNNING = 0,                      // also: 2 copies
        Finished = 1,                           // 2 copies
        STATE_WAITING_ON_MEMORY = 2,            // 2 copies
        WaitingOnMemory = 2,                    // also: 2 copies
        kWaitingOnMemory = 2,                   // also: 1 copy
        STATE_WAITING_ON_LATENT_FUNCTION = 3,   // 2 copies
        WaitingForCall = 4,                     // 2 copies
        kWaitingInOtherStackForCall = 4,        // also: 1 copy
        WaitingForReturn = 5,                   // 2 copies
        kWaitingInOtherStackForReturn = 5,      // also: 1 copy
        WaitingForReturnNoPop = 6,              // 2 copies
        kWaitingInOtherStackForReturnNoPop = 6, // also: 1 copy
        STATE_RETRY_RETURN_NO_POP = 7,          // 1 copy
        kRetryReturnNoPop = 7,                  // also: 1 copy
        RetryCall = 8,                          // 1 copy
        kRetryCall = 8,                         // also: 1 copy
        STATE_MAX = 9                           // 1 copy
    };
    // maybe several enumerations: no name is in two of these groups of copies: 3, 2, 2, 1, 1
    // left out: STATE_FINISHED: another name of Finished, and no source uses it
    // left out: STATE_RETRY_CALL: another name of RetryCall, and no source uses it
    // left out: STATE_WAITING_ON_OTHER_STACK_FOR_CALL: another name of WaitingForCall, and no source uses it
    // left out: STATE_WAITING_ON_OTHER_STACK_FOR_RETURN: another name of WaitingForReturn, and no source uses it
    // left out: STATE_WAITING_ON_OTHER_STACK_FOR_RETURN_NO_POP: another name of WaitingForReturnNoPop, and no source uses it
    // left out: WaitingOnLatentFunction: another name of STATE_WAITING_ON_LATENT_FUNCTION, and no source uses it
    // left out: WaitingOnRetry: another name of STATE_RETRY_RETURN_NO_POP, and no source uses it
    // left out: kFinished: another name of Finished, and no source uses it
    // left out: kState0: another name of kRunning, and no source uses it
    // left out: kStateNone: another name of kRunning, and no source uses it
    // left out: kWaitingOnLatentFunction: another name of STATE_WAITING_ON_LATENT_FUNCTION, and no source uses it
    enum StackType : int
    {
        Normal = 0,       // 3 copies
        kNormal = 0,      // also: 2 copies
        TYPE_NORMAL = 0,  // also: 1 copy
        kDefault = 0,     // also: 1 copy
        PropertyInit = 1, // 3 copies
        kStackType1 = 1,  // also: 1 copy
        Init = 2,         // 3 copies
        TYPE_MAX = 3      // 1 copy
    };
    // maybe several enumerations: no name is in two of these groups of copies: 3, 2, 1, 1, 1, 1, 1, 1
    // left out: ST_EVENT: another name of Init, and no source uses it
    // left out: ST_REGULAR: another name of Normal, and no source uses it
    // left out: TYPE_INIT_EVENT: another name of Init, and no source uses it
    // left out: TYPE_PROPERTY_INIT: another name of PropertyInit, and no source uses it
    // left out: kType0: another name of Normal, and no source uses it
    // left out: kTypeNone: another name of Normal, and no source uses it
    enum PushResult : int
    {
        PR_OK = 0,        // 1 copy
        PUSH_SUCCESS = 0, // also: 1 copy
        kPushSuccess = 0, // also: 1 copy
        PR_FAILED = 1,    // 1 copy
        PUSH_FAIL = 1,    // also: 1 copy
        PushFailed = 1,   // also: 1 copy
        OutOfMemory = 2,  // 1 copy
        PUSH_WAIT = 2     // also: 1 copy
    };
    // maybe several enumerations: no name is in two of these groups of copies: 1, 1, 1, 1
    // left out: Pushed: another name of PR_OK, and no source uses it
    enum FreezeState : int
    {
        kUnfrozen = 0, // 2 copies
        kFreezing = 1  // 1 copy
    };
    // maybe several enumerations: no name is in two of these groups of copies: 2, 1, 1
    // left out: kFreeze0: another name of kUnfrozen, and no source uses it
    // left out: kFreezeNone: another name of kUnfrozen, and no source uses it
    unsigned char unk_00[0x4];   // 0x0: 0 functions, 19 copies have `long refCount`; open
    unsigned char unk_04[0x4];   // 0x4; open
    IMemoryPagePolicy & rkPolicy;   // 0x8: 2 functions, 19 copies, 1 cite the PDB
    IProfilePolicy * pProfilePolicy;   // 0x10: 2 functions, 18 copies, 1 cite the PDB
    unsigned char kPages[0x40];   // 0x18: 5 functions, 15 copies, 1 cite the PDB; `PageArray`: no header defines PageArray
    unsigned int uiFrames;   // 0x58: 8 functions, 20 copies, 1 cite the PDB
    unsigned char unk_5c[0x4];   // 0x5c; open
    StackFrame * pTop;   // 0x60: 13 functions, 26 copies, 1 cite the PDB
    State eState;   // 0x68: 4 functions, 21 copies, 1 cite the PDB
    FreezeState eFreezeState;   // 0x6c: 4 functions, 16 copies, 1 cite the PDB
    Variable kReturnValue;   // 0x70: 5 functions, 15 copies, 1 cite the PDB
    unsigned int uiStackID;   // 0x80: 7 functions, 24 copies, 1 cite the PDB
    StackType eStackType;   // 0x84: 4 functions, 7 copies; name only from private copies
    Internal::CodeTasklet * pOwningTasklet;   // 0x88: 5 functions, 11 copies; name only from private copies; by copies
    unsigned char kCallback[0x8];   // 0x90: 3 functions, 6 copies; name only from private copies; `BSTSmartPointer<IStackCallbackFunctor, BSTSmartPointerIntrusiveRefCount>`: clang: implicit instantiation of undefined template 'BSTSmartPointer<BSScript::IStackCallbackFunctor, BSTSmartPointerIntrusiveRefCount>'
    unsigned char kObjToUnbind[0x8];   // 0x98: 3 functions, 6 copies; name only from private copies; `BSTSmartPointer<Object, BSTSmartPointerIntrusiveRefCount>`: clang: implicit instantiation of undefined template 'BSTSmartPointer<BSScript::Object, BSTSmartPointerIntrusiveRefCount>'
    unsigned char kNextStack[0x8];   // 0xa0: 3 functions, 8 copies; name only from private copies; `BSTSmartPointer<Stack, BSTSmartPointerIntrusiveRefCount>`: clang: implicit instantiation of undefined template 'BSTSmartPointer<BSScript::Stack, BSTSmartPointerIntrusiveRefCount>'

#if defined(BSSCRIPT_STACK_COPY_DESTRUCTOR_MEMBERS)
    Stack(const Stack &);   // shown, 1 copies; no body: no copy has a body; by copies
#endif

#if defined(BSSCRIPT_STACK_DESTRUCTOR_MEMBERS) || defined(BSSCRIPT_STACK_COPY_DESTRUCTOR_MEMBERS)
    ~Stack();   // shown, 29 copies; no body: 28 of 29 only declare it; by copies
#endif

    // By copies: how many write it so, of those that have it.
    static __forceinline bool Contains(const MemoryPage * p, const StackFrame * f);   // 1 copies; no body: one copy has a body; by copies
    long DecRef();   // 4 copies; no body: names _InterlockedDecrement; or `void`, 1 copies; or `unsigned int`, 1 copies; by copies
    __forceinline void DestroySelf();   // 1 copies; no body: one copy has a body; by copies
    Variable & FrameVariable(const char * frame, unsigned int frameSize, unsigned int index, unsigned int & page) const;   // 1 copies; no body: one copy has a body; by copies
    unsigned int GetFrameCount() const;   // 1 copies; no body: one copy has a body; by copies
    StackFrame * GetTopFrame() const;   // 1 copies; no body: one copy has a body; by copies
    void IncRef();   // 10 copies; no body: names _InterlockedIncrement; by copies
    unsigned int QStackID() const { return uiStackID; }   // 2 of 2 copies; by copies
    StackFrame * QTopFrame() { return pTop; }   // 2 of 2 copies; by copies
    // open: QTopFrame() const in 2 copies: `const StackFrame *` in 1 copies; or `StackFrame *`, 1 copies
    // open: ReleaseRef() in 2 copies: `void` in 1 copies; or `long`, 1 copies
    // open: Stack(IMemoryPagePolicy & arkPagePolicy, IProfilePolicy * apProfilePolicy, unsigned int auiStackID, StackType aeStackType, const BSTSmartPointer<IStackCallbackFunctor> & akCallback, const BSTSmartPointer<Object> & akObjToUnbind) in 2 copies: where StackType stands isn't known
    // open: Stack(BSScript::IMemoryPagePolicy & arkPagePolicy, BSScript::IProfilePolicy * apProfilePolicy, unsigned int auiStackID, BSScript::Stack::StackType aeStackType, const BSTSmartPointer<BSScript::IStackCallbackFunctor, BSTSmartPointerIntrusiveRefCount> & akCallback, const BSTSmartPointer<BSScript::Object, BSTSmartPointerIntrusiveRefCount> & akObjToUnbind) in 1 copies: where BSScript::Stack::StackType stands isn't known
    // open: Stack(void * pPagePolicy, void * pHandlePolicy, unsigned int a2_uiStackID, StackType a3_eStackType, const BSTSmartPointer<IStackCallbackFunctor, BSTSmartPointerIntrusiveRefCount> & rCallback, const BSTSmartPointer<Object, BSTSmartPointerIntrusiveRefCount> & rObj) in 1 copies: where StackType stands isn't known

    // Named by the units: address, units that write it so, and those that don't.
    void CalculateVariablePosition(BSScript::StackFrame const *,unsigned int,unsigned int &,unsigned int &) const;   // 0x142705c00: 3
    void ConvertToStackTrace(BSTObjectArena<BSFixedString,BSTObjectArenaScrapAlloc,32> &) const;   // 0x142704120: 1
    void DumpBaseDebugInfo(BSScript::ErrorLogger &) const;   // 0x1427062f0: 1
    void DumpDebugInfo(BSScript::ErrorLogger &) const;   // 0x142705370: 2
    void DumpDebugInfo(BSTSmartPointer<BSScript::Internal::IFuncCallQuery,BSTSmartPointerIntrusiveRefCount> const &,BSScript::ErrorLogger &) const;   // 0x1427053e0: 4
    void DumpDebugInfo(unsigned int,BSScript::ErrorLogger &,bool) const;   // 0x142705790: 2
    void DumpFrameDebugInfo(BSScript::StackFrame const &,char const *,BSScript::ErrorLogger &,bool) const;   // 0x142706700: 1
    void DumpVarsPointingAtObjToLog(char const *,unsigned __int64,BSScript::ErrorLogger &) const;   // 0x142705860: 2
    unsigned int GetPageForFrame(BSScript::StackFrame const *) const;   // 0x142704000: 39
    BSScript::Variable & GetStackFrameVariable(BSScript::StackFrame const *,unsigned int,unsigned int);   // 0x142704060: 40
    BSScript::Variable const & GetStackFrameVariable(BSScript::StackFrame const *,unsigned int,unsigned int) const;   // 0x1427040c0: 1
    void GetStackTraceFrame(unsigned int,bool,BSFixedString &) const;   // 0x142704350: 1
    bool LoadStack(BSStorage const &,BSScript::IVMSaveLoadInterface &,BSScript::IVirtualMachine &,BSScript::IStackCallbackSaveInterface const &,bool &);   // 0x142704d40: 2
    bool PopFrame();   // 0x142703b30: 8
    void PreSave(BSScript::IVMSaveLoadInterface &,BSScript::IVirtualMachine const &) const;   // 0x142704440: 1
    static bool SaveEmptyStack(BSStorage &,BSScript::IVMSaveLoadInterface const &,BSScript::IStackCallbackSaveInterface const &);   // 0x142704a50: 1
    bool SaveStack(BSStorage &,BSScript::IVMSaveLoadInterface const &,BSScript::IVirtualMachine const &,BSScript::IStackCallbackSaveInterface const &) const;   // 0x142704500: 2
    void TranslateStackFrame(BSScript::StackFrame const &,BSFixedString &,bool) const;   // 0x142706c40: 2
    // Left out: SetState at 0x142703f00: 8 forms of enum BSScript::Stack::State in the copies
    // Left out: PushBlankFrame at 0x142705d40: 4 forms of enum BSScript::Stack::PushResult in the copies
    // Left out: PushFrame at 0x142703d70: 4 forms of enum BSScript::Stack::PushResult in the copies
};
}

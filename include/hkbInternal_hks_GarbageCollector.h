// hkbInternal::hks::GarbageCollector.h: hkbInternal::hks::GarbageCollector
// Written by FDecomp from 91 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 6 lines;
// "open": nobody knows.
#pragma once
#include "f4_common.h"
#include "hkbInternal_hks_HksGcWeights.h"

namespace hkbInternal { namespace hks { class GenericChunkHeader; } }
namespace hkbInternal { namespace hks { class InternString; } }
namespace hkbInternal { namespace hks { class MemoryManager; } }
namespace hkbInternal { namespace hks { class StructInst; } }
namespace hkbInternal { namespace hks { class StructProto; } }
namespace hkbInternal { namespace hks { class UpValue; } }
namespace hkbInternal { namespace hks { struct HashTable; } }
namespace hkbInternal { namespace hks { struct HksClosure; } }
namespace hkbInternal { namespace hks { struct HksGcWeights; } }
namespace hkbInternal { namespace hks { struct HksObject; } }
namespace hkbInternal { namespace hks { struct Method; } }
namespace hkbInternal { namespace hks { struct TObject; } }
namespace hkbInternal { namespace hks { struct UserData; } }
namespace hkbInternal { namespace hks { struct VisitData_CClosure; } }
namespace hkbInternal { namespace hks { struct VisitData_Closure; } }
namespace hkbInternal { namespace hks { struct VisitData_Header; } }
namespace hkbInternal { namespace hks { struct VisitData_State; } }
namespace hkbInternal { namespace hks { struct VisitData_StructInst; } }
namespace hkbInternal { namespace hks { struct VisitData_Table; } }
namespace hkbInternal { namespace hks { struct VisitData_Userdata; } }
namespace hkbInternal { namespace hks { struct cclosure; } }
namespace hkbInternal { namespace hks { union ResumeData_Entry; } }
namespace hkbInternal { struct HksObject; }
namespace hkbInternal { struct lua_State; }
struct _SETJMP_FLOAT128;

namespace hkbInternal {
namespace hks {
// size 0x150: 3 copies
class GarbageCollector
{
public:
    int m_target;   // 0x0: 14 functions, 29 copies; name only from private copies
    int m_stepsLeft;   // 0x4: 14 functions, 29 copies; name only from private copies
    int m_stepLimit;   // 0x8: 3 functions, 28 copies; name only from private copies
    HksGcWeights m_costs;   // 0xc: 10 functions, 24 copies; name only from private copies; 1 have a type without a name
    int m_unit;   // 0x3c: 3 functions, 23 copies; name only from private copies
    _SETJMP_FLOAT128 (*m_jumpPoint)[16];   // 0x40: 4 functions, 19 copies; name only from private copies
    lua_State * m_mainState;   // 0x48: 15 functions, 27 copies; name only from private copies
    hkbInternal::lua_State * m_finalizerState;   // 0x50: 3 functions, 19 copies; name only from private copies
    MemoryManager * m_memory;   // 0x58: 7 functions, 22 copies; name only from private copies
    int m_phase;   // 0x60: 13 functions, 36 copies, 2 cite the PDB
    unsigned char unk_64[0x4];   // 0x64; open
    unsigned char m_resumeStack[0x10];   // 0x68: 3 functions, 15 copies; `ResumeStack`: no header defines ResumeStack; name only from private copies; 1 have a type without a name
    unsigned char unk_78[0x18];   // 0x78: 1 functions, 13 copies have `hkbInternal::hks::GarbageCollector::GreyStack m_greyStack`; open
    unsigned char unk_90[0x18];   // 0x90: 1 functions, 13 copies have `hkbInternal::hks::GarbageCollector::RemarkStack m_remarkStack`; open
    unsigned char m_weakStack[0x10];   // 0xa8: 3 functions, 14 copies; `WeakStack`: no header defines WeakStack; name only from private copies
    int m_finalizing;   // 0xb8: 2 functions, 15 copies; name only from private copies
    unsigned char unk_bc[0x4];   // 0xbc; open
    unsigned char unk_c0[0x10];   // 0xc0: 1 functions, 14 copies have `hkbInternal::HksObject m_safeTableValue`; open
    hkbInternal::lua_State * m_startOfStateStackList;   // 0xd0: 2 functions, 14 copies; name only from private copies
    hkbInternal::lua_State * m_endOfStateStackList;   // 0xd8: 2 functions, 14 copies; name only from private copies
    hkbInternal::lua_State * m_currentState;   // 0xe0: 2 functions, 14 copies; name only from private copies
    unsigned char unk_e8[0x10];   // 0xe8: 1 functions, 13 copies have `hkbInternal::HksObject m_safeValue`; open
    unsigned char unk_f8[0x8];   // 0xf8: 1 functions, 13 copies have `CodeGenerator * m_compiler`; open
    unsigned char unk_100[0x8];   // 0x100: 1 functions, 13 copies have `BytecodeReader * m_bytecodeReader`; open
    unsigned char unk_108[0x8];   // 0x108: 1 functions, 13 copies have `BytecodeWriter * m_bytecodeWriter`; open
    int m_pauseMultiplier;   // 0x110: 2 functions, 14 copies; name only from private copies
    unsigned char unk_114[0x4];   // 0x114: 1 functions, 14 copies have `int m_stepMultiplier`; open
    bool m_stopped;   // 0x118: 2 functions, 14 copies; name only from private copies
    unsigned char unk_119[0x7];   // 0x119; open
    unsigned char unk_120[0x8];   // 0x120: 1 functions, 14 copies have `void * m_gcPolicy`; open
    unsigned char unk_128[0x8];   // 0x128: 1 functions, 12 copies have `unsigned long long m_pauseTriggerMemoryUsage`; open
    unsigned char unk_130[0x4];   // 0x130: 0 functions, 12 copies have `int m_stepTriggerCountdown`; open
    unsigned char unk_134[0x4];   // 0x134: 1 functions, 13 copies have `unsigned int m_stringTableIndex`; open
    unsigned char unk_138[0x4];   // 0x138: 1 functions, 13 copies have `unsigned int m_stringTableSize`; open
    unsigned char unk_13c[0x4];   // 0x13c; open
    UserData * m_lastBlackUD;   // 0x140: 4 functions, 14 copies; name only from private copies
    UserData * m_activeUD;   // 0x148: 4 functions, 15 copies; name only from private copies

    // By copies: how many write it so, of those that have it.
    void Resume();   // 1 copies; no body: no copy has a body; by copies
    void barrier(const GenericChunkHeader * apChunk, const HksObject * apObject);   // 1 copies, 1 cite the PDB; no body: one copy has a body; by copies
    bool isMarking() const;   // 3 copies; no body: m_phase has another type there; by copies
    bool isSweeping() const;   // 2 copies; no body: m_phase has another type there; by copies
    int state() const;   // 1 copies; no body: one copy has a body; by copies
    void writeBarrierNewObject(UpValue * _new);   // 3 copies; no body: no copy has a body; by copies

    // Named by the units: address, units that write it so, and those that don't.
    void checkDepth(unsigned __int64,hkbInternal::hks::VisitData_Header *);   // 0x141a0a770: 4
    void checkIncrement(hkbInternal::hks::VisitData_Header *);   // 0x141a4ce50: 1
    void checkLocalIncrement(int);   // 0x141a4ce80: 1
    void checkStep(hkbInternal::lua_State *,unsigned __int64);   // 0x141a0a410: 4
    void cleanWeakTables();   // 0x141a07ef0: 2
    void clearTableValue();   // 0x141a0a3b0: 1
    void createFinalizerState();   // 0x141a09cf0: 2
    void decrementCheckIncrement(int,hkbInternal::hks::VisitData_Header *);   // 0x141a4e660: 1
    int finalize(hkbInternal::lua_State *,hkbInternal::hks::UserData *);   // 0x141a081b0: 1
    void finalizeALLUserdataWorker(hkbInternal::lua_State *);   // 0x141a0a040: 1
    void finalizeUserdata(hkbInternal::lua_State *);   // 0x141a09d50: 2
    void finalizeUserdataWorker(hkbInternal::lua_State *);   // 0x141a09f30: 1
    void initVisitStack();   // 0x141a0a0f0: 1
    void initWeakStack(int);   // 0x141a0a180: 1
    void initialize(hkbInternal::lua_State *,int,int,int (*)(hkbInternal::lua_State *),int);   // 0x141a0a680: 1
    void markCClosure_common(hkbInternal::hks::cclosure *,hkbInternal::hks::VisitData_CClosure *,unsigned __int64);   // 0x141a088d0: 1
    void markCClosure_extend(hkbInternal::hks::cclosure *,hkbInternal::hks::VisitData_Header *,unsigned __int64);   // 0x141a08840: 2
    void markClosure_common(hkbInternal::hks::HksClosure *,hkbInternal::hks::VisitData_Closure *,unsigned __int64);   // 0x141a08fb0: 3
    void markClosure_extend(hkbInternal::hks::HksClosure *,hkbInternal::hks::VisitData_Header *,unsigned __int64);   // 0x141a08f20: 3
    void markClosure_resume(hkbInternal::hks::ResumeData_Entry *,unsigned __int64);   // 0x141a566d0: 1
    void markGreyStack(unsigned __int64);   // 0x141a08390: 1
    static int markInternString(hkbInternal::hks::InternString *);   // 0x141a084c0: 3
    static int markMethod(hkbInternal::hks::Method *);   // 0x141a08260: 2
    void markStateStacks(unsigned __int64);   // 0x141a096a0: 1
    void markState_common(hkbInternal::lua_State *,hkbInternal::hks::VisitData_State *,unsigned __int64);   // 0x141a086b0: 2
    void markState_extend(hkbInternal::lua_State *,hkbInternal::hks::VisitData_Header *,unsigned __int64);   // 0x141a085c0: 3
    void markState_resume(hkbInternal::hks::ResumeData_Entry *,unsigned __int64);   // 0x141a56750: 1
    void markStructProto(hkbInternal::hks::StructProto const *);   // 0x141a087f0: 1
    void markStruct_common(hkbInternal::hks::StructInst *,hkbInternal::hks::VisitData_StructInst *,unsigned __int64);   // 0x141a08de0: 3
    void markStruct_extend(hkbInternal::hks::StructInst *,hkbInternal::hks::VisitData_Header *,unsigned __int64);   // 0x141a08d50: 5
    void markStruct_resume(hkbInternal::hks::ResumeData_Entry *,unsigned __int64);   // 0x141a567a0: 1
    void markTObject(hkbInternal::hks::TObject *,hkbInternal::hks::VisitData_Header *,unsigned __int64);   // 0x141a093f0: 1, others 2
    void markTRegister(hkbInternal::HksObject,hkbInternal::hks::VisitData_Header *,unsigned __int64);   // 0x141a09520: 4
    void markTable_common(hkbInternal::hks::HashTable *,hkbInternal::hks::VisitData_Table *,unsigned __int64);   // 0x141a08ae0: 4
    void markTable_extend(hkbInternal::hks::HashTable *,hkbInternal::hks::VisitData_Header *,unsigned __int64);   // 0x141a08980: 8
    void markTable_resume(hkbInternal::hks::ResumeData_Entry *,unsigned __int64);   // 0x141a567e0: 1
    void markUserdata_common(hkbInternal::hks::UserData *,hkbInternal::hks::VisitData_Userdata *,unsigned __int64);   // 0x141a08590: 3
    void markUserdata_extend(hkbInternal::hks::UserData *,hkbInternal::hks::VisitData_Header *,unsigned __int64);   // 0x141a084f0: 3
    void markWeakTable(hkbInternal::hks::HashTable *,hkbInternal::hks::VisitData_Table *,unsigned __int64);   // 0x141a08bf0: 4
    void processAllCoroutines();   // 0x141a07e70: 1
    void processInternList();   // 0x141a080b0: 2
    void profileDumpAllocations() const;   // 0x141a0a3a0: 1
    void pushGreyStack(hkbInternal::HksObject const *);   // 0x141a09090: 2
    void pushTableRehashStack(hkbInternal::hks::HashTable *);   // 0x141a091b0: 1
    hkbInternal::hks::ResumeData_Entry * pushVisitStack(int);   // 0x141a5c4b0: 1
    void pushWeakTable(hkbInternal::hks::HashTable *,int);   // 0x141a092d0: 2
    void saveTableValue(hkbInternal::HksObject const *);   // 0x141a0a340: 1
    int setStepMul(int);   // 0x141a0a520: 1
    void setWeights(hkbInternal::hks::HksGcWeights const &);   // 0x141a0a7a0: 1
    void shutdown();   // 0x141a0a230: 1
    void tableRehashBarrier(hkbInternal::hks::HashTable *);   // 0x141a0a500: 2
    void writeBarrier(hkbInternal::hks::GenericChunkHeader const *,hkbInternal::HksObject const *);   // 0x141a0a4a0: 20
    void yield(hkbInternal::hks::VisitData_Header *);   // 0x141a0a810: 12
    // Left out: stepIncremental at 0x141a0a5f0: 2 forms of enum hkbInternal::hks::GC_Call_Type in the copies
    // Left out: stepNonIncremental at 0x141a0a570: 2 forms of enum hkbInternal::hks::GC_Call_Type in the copies
    // Left out: increment at 0x141a09780: 2 forms of enum hkbInternal::hks::GC_Call_Type in the copies
};
}
}

// hkbInternal_hks_AllocTypes.h: enum hkbInternal::hks::AllocTypes
// Written by FDecomp from 84 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace hkbInternal {
namespace hks {
enum AllocTypes : int
{
    ALLOC0 = 0,                          // 1 copy
    Alloc_Table_Hash = 1,                // 1 copy
    HashNodes = 1,                       // also: 1 copy
    Alloc_Table_Array = 2,               // 1 copy
    TableArray = 2,                      // also: 1 copy
    ALLOC_CCLOSURE = 3,                  // 1 copy
    Alloc_Closure = 4,                   // 1 copy
    HKS_ALLOC_CLOSURE = 4,               // also: 1 copy
    MethodAllocation = 5,                // 2 copies
    ALLOC_METHOD = 5,                    // also: 1 copy
    MethodChunk = 5,                     // also: 1 copy
    Alloc_IFunction_Constants = 6,       // 1 copy
    ConstantAllocation = 6,              // also: 1 copy
    Constants = 6,                       // also: 1 copy
    Alloc_IFunction_Debug_LineInfo = 7,  // 1 copy
    DebugData = 7,                       // also: 1 copy
    Alloc_IFunction_Debug_LocalInfo = 8, // 1 copy
    Alloc_IFunction_Debug_UpvalInfo = 9, // 1 copy
    InstructionAllocation = 10,          // 2 copies
    Instructions = 10,                   // also: 1 copy
    ChildAllocation = 11,                // 2 copies
    ChildMethods = 11,                   // also: 1 copy
    Alloc_ByteCodeReader_Data = 12,      // 1 copy
    Alloc_CharacterBuffer = 13,          // 1 copy
    ALLOC_TYPE_THREAD = 0xe,             // 1 copy
    Thread = 14,                         // also: 1 copy
    ALLOC_API_STACK = 0x0F,              // 1 copy
    StackValues = 15,                    // also: 1 copy
    Alloc_State_CallStack = 0x10,        // 1 copy
    StackRecords = 16,                   // also: 1 copy
    Alloc_State_Globals = 0x11,          // 1 copy
    Alloc_Upvalue = 0x12,                // 4 copies
    ALLOC_UPVALUE = 0x12,                // also: 1 copy
    Alloc_Struct_Proto_List = 0x13,      // 1 copy
    Alloc_Struct_Instance = 0x14,        // 1 copy
    Alloc_Serialize_MemBuffer = 0x15,    // 1 copy
    HKS_MEMCAT_BUFFER = 21,              // also: 1 copy
    Alloc_Serialize_StringReader = 0x16, // 1 copy
    HKS_MEMCAT_STRING_READER = 22,       // also: 1 copy
    ALLOC_RESUME_STACK = 23,             // 3 copies
    ALLOC_WEAK_STACK = 24,               // 1 copy
    HKS_MEMCAT_WEAKSTACK = 24,           // also: 1 copy
    ALLOC_GREY_STACK = 25,               // 1 copy
    ALLOC_REMARK_STACK = 26,             // 1 copy
    kAllocGCStack = 0x1A,                // also: 1 copy
    ALLOC_USERDATA = 0x1b,               // 2 copies
    ALLOC_STRING = 0x1c,                 // 1 copy
    HKS_ALLOC_STRING = 0x1c,             // also: 1 copy
    ALLOC_TYPE_29 = 0x1d,                // 1 copy
    Alloc_String_Pinner = 0x1e,          // 1 copy
    StringPinnerNode = 31,               // 2 copies
    Alloc_Script_Profiler = 0x20,        // 1 copy
    AllocType_VectorBlock = 0x21,        // 1 copy, 1 cites the PDB
    HKS_MEMTYPE_DYNAMICVECTOR = 0x21,    // also: 17 copies
    ALLOC_33 = 0x21,                     // also: 11 copies
    Alloc_Dynamic_Buffer = 0x21,         // also: 3 copies
    kAllocCodeGen = 0x21,                // also: 2 copies
    ALLOC_DYNAMIC_VECTOR = 0x21,         // also: 1 copy
    ALLOC_TYPE_CODEGEN = 0x21,           // also: 1 copy
    ALLOC_TYPE_VECTOR_NODE = 0x21,       // also: 1 copy
    AllocType_21 = 0x21,                 // also: 1 copy
    Alloc_Bytecode_Optimizer = 0x22,     // 1 copy
    instructionProperties = 34,          // also: 1 copy
    ALLOC_STRIP_NAMES = 0x23,            // 1 copy
    ALLOC_COMPILER = 0x24,               // 1 copy
    Alloc_IFunction_DebugInfo = 0x25,    // 1 copy
    DebugAllocation = 37,                // also: 1 copy
    DebugInfoAllocation = 37             // also: 1 copy
};
// the type isn't sure: none in 82, unsigned int in 1, int in 1
// maybe several enumerations: no name is in two of these groups of copies: 17, 11, 6, 3, 2, 2, 2, 2, ...
// left out: AT_Dummy: another name of ALLOC0, and no source uses it
// left out: AT_None: another name of ALLOC0, and no source uses it
// left out: AllocTypes_Dummy: another name of ALLOC0, and no source uses it
// left out: Alloc_CClosure: another name of ALLOC_CCLOSURE, and no source uses it
// left out: Alloc_Compiler_Func_Object: another name of ALLOC_COMPILER, and no source uses it
// left out: Alloc_Compiler_Preprocessor: another name of ALLOC_STRIP_NAMES, and no source uses it
// left out: Alloc_GC_GreyStack: another name of ALLOC_GREY_STACK, and no source uses it
// left out: Alloc_GC_GreyStack_RemarkStack: another name of ALLOC_REMARK_STACK, and no source uses it
// left out: Alloc_GC_VisitStack: another name of ALLOC_RESUME_STACK, and no source uses it
// left out: Alloc_GC_WeakStack: another name of ALLOC_WEAK_STACK, and no source uses it
// left out: Alloc_IFunction_Children: another name of ChildAllocation, and no source uses it
// left out: Alloc_IFunction_Hdr: another name of MethodAllocation, and no source uses it
// left out: Alloc_IFunction_Instructions: another name of InstructionAllocation, and no source uses it
// left out: Alloc_State: another name of ALLOC_TYPE_THREAD, and no source uses it
// left out: Alloc_State_APIStack: another name of ALLOC_API_STACK, and no source uses it
// left out: Alloc_String: another name of ALLOC_STRING, and no source uses it
// left out: Alloc_String_Table: another name of ALLOC_TYPE_29, and no source uses it
// left out: Alloc_Table_Hdr: another name of ALLOC0, and no source uses it
// left out: Alloc_UserData: another name of ALLOC_USERDATA, and no source uses it
// left out: Table: hkbInternal::hks::Type has it
}
}

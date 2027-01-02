// hkbInternal_hks_Opcode.h: enum hkbInternal::hks::Opcode
// Written by FDecomp from 30 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace hkbInternal {
namespace hks {
enum Opcode : int
{
    HKS_OPCODE_GETFIELD = 0,                    // 6 copies, 2 cite the PDB
    HKS_OPCODE_TEST = 1,                        // 5 copies, 2 cite the PDB
    OP_A = 1,                                   // also: 1 copy
    kOpcode_Test1 = 1,                          // also: 1 copy
    HKS_OPCODE_CALL_I = 2,                      // 6 copies, 2 cite the PDB
    OpCall = 2,                                 // also: 1 copy
    HKS_OPCODE_CALL_C = 3,                      // 5 copies, 2 cite the PDB
    HKS_OPCODE_EQ = 4,                          // 4 copies, 1 cites the PDB
    OP_EQ = 4,                                  // also: 1 copy
    kOpcode_Test4 = 4,                          // also: 1 copy
    HKS_OPCODE_EQ_BK = 5,                       // 4 copies, 1 cites the PDB
    kOpcode_Test5 = 5,                          // also: 1 copy
    HKS_OPCODE_GETGLOBAL = 6,                   // 4 copies, 1 cites the PDB
    OP_GETGLOBAL = 6,                           // also: 1 copy
    HKS_OPCODE_MOVE = 7,                        // 4 copies, 1 cites the PDB
    OP_MOVE = 7,                                // also: 2 copies
    HKS_OPCODE_SELF = 8,                        // 4 copies, 1 cites the PDB
    SELF = 8,                                   // also: 1 copy
    HKS_OPCODE_RETURN = 9,                      // 5 copies, 2 cite the PDB
    OpReturn = 9,                               // also: 1 copy
    HKS_OPCODE_GETTABLE_S = 10,                 // 5 copies, 1 cites the PDB
    HKS_OPCODE_GETTABLE_N = 11,                 // 4 copies, 1 cites the PDB
    HKS_OPCODE_GETTABLE = 12,                   // 5 copies, 1 cites the PDB
    OP_GETTABLE = 12,                           // also: 1 copy
    HKS_OPCODE_LOADBOOL = 13,                   // 4 copies, 1 cites the PDB
    OPCODE_LOADBOOL = 13,                       // also: 1 copy
    HKS_OPCODE_TFORLOOP = 14,                   // 5 copies, 2 cite the PDB
    OP_FOR_LOOP_GENERIC = 0x0e,                 // also: 1 copy
    kOpcode_Test14 = 14,                        // also: 1 copy
    HKS_OPCODE_SETFIELD = 15,                   // 5 copies, 1 cites the PDB
    HKS_OPCODE_SETTABLE_S = 16,                 // 5 copies, 1 cites the PDB
    HKS_OPCODE_SETTABLE_S_BK = 17,              // 4 copies, 1 cites the PDB
    HKS_OPCODE_SETTABLE_N = 18,                 // 4 copies, 1 cites the PDB
    HKS_OPCODE_SETTABLE_N_BK = 19,              // 4 copies, 1 cites the PDB
    HKS_OPCODE_SETTABLE = 20,                   // 6 copies, 1 cites the PDB
    HKS_OPCODE_SETTABLE_BK = 21,                // 5 copies, 1 cites the PDB
    HKS_OPCODE_TAILCALL_I = 22,                 // 5 copies, 1 cites the PDB
    HKS_OPCODE_TAILCALL_C = 23,                 // 4 copies, 1 cites the PDB
    HKS_OPCODE_TAILCALL_M = 24,                 // 4 copies, 1 cites the PDB
    HKS_OPCODE_LOADK = 25,                      // 4 copies, 1 cites the PDB
    HKS_OPCODE_LOADNIL = 26,                    // 4 copies, 1 cites the PDB
    OP_LOADNIL = 26,                            // also: 1 copy
    HKS_OPCODE_SETGLOBAL = 27,                  // 4 copies, 1 cites the PDB
    HKS_OPCODE_JMP = 0x1c,                      // 5 copies, 2 cite the PDB
    HKS_OPCODE_CALL_M = 29,                     // 4 copies, 1 cites the PDB
    HKS_OPCODE_CALL = 30,                       // 6 copies, 2 cite the PDB
    HKS_OPCODE_INTRINSIC_INDEX = 31,            // 4 copies, 1 cites the PDB
    HKS_OPCODE_INTRINSIC_NEWINDEX = 32,         // 4 copies, 1 cites the PDB
    HKS_OPCODE_INTRINSIC_SELF = 33,             // 4 copies, 1 cites the PDB
    HKS_OPCODE_INTRINSIC_INDEX_LITERAL = 34,    // 4 copies, 1 cites the PDB
    HKS_OPCODE_INTRINSIC_NEWINDEX_LITERAL = 35, // 4 copies, 1 cites the PDB
    HKS_OPCODE_INTRINSIC_SELF_LITERAL = 36,     // 4 copies, 1 cites the PDB
    HKS_OPCODE_TAILCALL = 37,                   // 5 copies, 1 cites the PDB
    HKS_OPCODE_GETUPVAL = 38,                   // 4 copies, 1 cites the PDB
    OP_GETUPVAL = 38,                           // also: 1 copy
    HKS_OPCODE_SETUPVAL = 39,                   // 4 copies, 1 cites the PDB
    HKS_OPCODE_ADD = 40,                        // 4 copies, 1 cites the PDB
    OP_ADD = 0x28,                              // also: 2 copies
    Add = 0x28,                                 // also: 1 copy
    HKS_OPCODE_ADD_BK = 41,                     // 4 copies, 1 cites the PDB
    HKS_OPCODE_SUB = 42,                        // 4 copies, 1 cites the PDB
    OP_SUB = 0x2a,                              // also: 2 copies
    Subtract = 0x2a,                            // also: 1 copy
    HKS_OPCODE_SUB_BK = 43,                     // 4 copies, 1 cites the PDB
    HKS_OPCODE_MUL = 44,                        // 4 copies, 1 cites the PDB
    OP_MUL = 0x2c,                              // also: 2 copies
    Multiply = 0x2c,                            // also: 1 copy
    HKS_OPCODE_MUL_BK = 45,                     // 4 copies, 1 cites the PDB
    HKS_OPCODE_DIV = 46,                        // 4 copies, 1 cites the PDB
    OP_DIV = 0x2e,                              // also: 2 copies
    Divide = 0x2e,                              // also: 1 copy
    HKS_OPCODE_DIV_BK = 47,                     // 4 copies, 1 cites the PDB
    HKS_OPCODE_MOD = 48,                        // 4 copies, 1 cites the PDB
    OP_MOD = 0x30,                              // also: 2 copies
    Modulo = 0x30,                              // also: 1 copy
    HKS_OPCODE_MOD_BK = 49,                     // 4 copies, 1 cites the PDB
    HKS_OPCODE_POW = 50,                        // 4 copies, 1 cites the PDB
    OP_POW = 0x32,                              // also: 2 copies
    Power = 0x32,                               // also: 1 copy
    HKS_OPCODE_POW_BK = 51,                     // 4 copies, 1 cites the PDB
    HKS_OPCODE_NEWTABLE = 52,                   // 4 copies, 1 cites the PDB
    HKS_OPCODE_UNM = 53,                        // 4 copies, 1 cites the PDB
    OP_UNM = 0x35,                              // also: 2 copies
    Negate = 0x35,                              // also: 1 copy
    HKS_OPCODE_NOT = 54,                        // 4 copies, 1 cites the PDB
    OP_NOT = 0x36,                              // also: 1 copy
    HKS_OPCODE_LEN = 55,                        // 4 copies, 1 cites the PDB
    OP_LEN = 0x37,                              // also: 1 copy
    Unsupported37 = 0x37,                       // also: 1 copy
    HKS_OPCODE_LT = 56,                         // 4 copies, 1 cites the PDB
    OP_LT = 0x38,                               // also: 1 copy
    kOpcode_Test56 = 56,                        // also: 1 copy
    HKS_OPCODE_LT_BK = 57,                      // 4 copies, 1 cites the PDB
    kOpcode_Test57 = 57,                        // also: 1 copy
    HKS_OPCODE_LE = 58,                         // 4 copies, 1 cites the PDB
    OP_LE = 0x3a,                               // also: 1 copy
    kOpcode_Test58 = 58,                        // also: 1 copy
    HKS_OPCODE_LE_BK = 59,                      // 4 copies, 1 cites the PDB
    kOpcode_Test59 = 59,                        // also: 1 copy
    HKS_OPCODE_CONCAT = 60,                     // 4 copies, 1 cites the PDB
    OP_CONCAT = 0x3c,                           // also: 2 copies
    HKS_OPCODE_TESTSET = 61,                    // 4 copies, 1 cites the PDB
    OP_B = 0x3d,                                // also: 1 copy
    kOpcode_Test61 = 61,                        // also: 1 copy
    HKS_OPCODE_FORPREP = 62,                    // 6 copies, 2 cite the PDB
    HKS_OPCODE_FORLOOP = 0x3f,                  // 5 copies, 2 cite the PDB
    OP_FOR_LOOP_NUMERIC = 0x3f,                 // also: 1 copy
    HKS_OPCODE_SETLIST = 64,                    // 4 copies, 1 cites the PDB
    OP_SETLIST = 0x40,                          // also: 1 copy
    HKS_OPCODE_CLOSE = 65,                      // 4 copies, 1 cites the PDB
    OP_CLOSE = 65,                              // also: 1 copy
    HKS_OPCODE_CLOSURE = 66,                    // 4 copies, 1 cites the PDB
    OP_CLOSURE = 66,                            // also: 1 copy
    OpClosure = 66,                             // also: 1 copy
    HKS_OPCODE_VARARG = 67,                     // 4 copies, 1 cites the PDB
    OP_VARARG = 0x43,                           // also: 1 copy, 1 cites the PDB
    HKS_OPCODE_TAILCALL_I_R1 = 68,              // 4 copies, 1 cites the PDB
    HKS_OPCODE_CALL_I_R1 = 69,                  // 4 copies, 1 cites the PDB
    HKS_OPCODE_SETUPVAL_R1 = 70,                // 4 copies, 1 cites the PDB
    HKS_OPCODE_TEST_R1 = 71,                    // 4 copies, 1 cites the PDB
    HKS_OPCODE_NOT_R1 = 72,                     // 4 copies, 1 cites the PDB
    HKS_OPCODE_GETFIELD_R1 = 73,                // 4 copies, 1 cites the PDB
    HKS_OPCODE_SETFIELD_R1 = 74,                // 4 copies, 1 cites the PDB
    HKS_OPCODE_NEWSTRUCT = 75,                  // 5 copies, 1 cites the PDB
    HKS_OPCODE_DATA = 76,                       // 5 copies, 1 cites the PDB
    OP_DATA = 76,                               // also: 2 copies
    DATA = 76,                                  // also: 1 copy
    OP_EXTRAARG = 0x4c,                         // also: 1 copy
    HKS_OPCODE_SETSLOTN = 0x4d,                 // 5 copies, 1 cites the PDB
    HKS_OPCODE_SETSLOTI = 0x4e,                 // 5 copies, 1 cites the PDB
    HKS_OPCODE_SETSLOT = 0x4f,                  // 5 copies, 1 cites the PDB
    HKS_OPCODE_SETSLOTS = 80,                   // 6 copies, 1 cites the PDB
    HKS_OPCODE_SETSLOTMT = 81,                  // 5 copies, 1 cites the PDB
    HKS_OPCODE_CHECKTYPE = 82,                  // 4 copies, 1 cites the PDB
    HKS_OPCODE_CHECKTYPES = 83,                 // 5 copies, 1 cites the PDB
    HKS_OPCODE_GETSLOT = 84,                    // 4 copies, 1 cites the PDB
    OP_GETSLOT = 84,                            // also: 1 copy
    HKS_OPCODE_GETSLOTMT = 85,                  // 4 copies, 1 cites the PDB
    OP_GETSLOTCHAIN = 85,                       // also: 1 copy
    HKS_OPCODE_SELFSLOT = 86,                   // 4 copies, 1 cites the PDB
    SELFSLOT = 86,                              // also: 1 copy
    HKS_OPCODE_SELFSLOTMT = 87,                 // 4 copies, 1 cites the PDB
    SELFSLOTCHAIN = 87,                         // also: 1 copy
    HKS_OPCODE_GETFIELD_MM = 88,                // 4 copies, 1 cites the PDB
    HKS_OPCODE_CHECKTYPE_D = 89,                // 5 copies, 1 cites the PDB
    HKS_OPCODE_GETSLOT_D = 90,                  // 4 copies, 1 cites the PDB
    HKS_OPCODE_GETGLOBAL_MEM = 91,              // 4 copies, 1 cites the PDB
    OP_GETGLOBAL_MEMO = 91,                     // also: 1 copy
    HKS_OPCODE_MAX = 92                         // 5 copies, 1 cites the PDB
};
// maybe several enumerations: no name is in two of these groups of copies: 9, 3, 2, 2, 1, 1, 1, 1, ...
// left out: OP_DUMMY: another name of HKS_OPCODE_GETFIELD, and no source uses it
// left out: OP_UNM2: a wrong name of 55
// left out: OP_UNUSED: another name of HKS_OPCODE_GETFIELD, and no source uses it
// left out: kOpcode_Last: another name of HKS_OPCODE_TESTSET, and no source uses it
}
}

// hkbInternal_HksObjectType.h: enum hkbInternal::HksObjectType
// Written by FDecomp from 65 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace hkbInternal {
enum HksObjectType : int
{
    TANY = -2,                  // 21 copies, 4 cite the PDB
    TYPE_ANY = -2,              // also: 1 copy
    TNONE = -1,                 // 23 copies, 4 cite the PDB
    HKS_INVALID = -1,           // also: 1 copy
    HKS_TNONE = -1,             // also: 1 copy
    HKS_TYPE_NONE = -1,         // also: 1 copy
    TYPE_UNKNOWN = -1,          // also: 1 copy
    Unknown = -1,               // also: 1 copy
    TNIL = 0,                   // 30 copies, 5 cite the PDB
    HKS_NIL = 0x0,              // also: 1 copy, 1 cites the PDB
    HKS_TNIL = 0,               // also: 6 copies
    HKS_NONE = 0,               // also: 1 copy
    Nil = 0,                    // also: 1 copy
    TYPE_NIL = 0,               // also: 1 copy
    TBOOLEAN = 1,               // 18 copies, 4 cite the PDB
    HKS_TBOOLEAN = 1,           // also: 2 copies
    TLIGHTUSERDATA = 2,         // 20 copies, 5 cite the PDB
    TNUMBER = 3,                // 17 copies, 4 cite the PDB
    HKS_TNUMBER = 3,            // also: 6 copies
    HKS_OBJECT_TYPE_NUMBER = 3, // also: 1 copy
    TSTRING = 4,                // 17 copies, 2 cite the PDB
    HKS_TSTRING = 4,            // also: 2 copies
    HKS_OBJECT_STRING = 4,      // also: 1 copy
    HKS_TYPE_STRING = 4,        // also: 1 copy
    TTABLE = 5,                 // 20 copies, 2 cite the PDB
    HKS_TTABLE = 5,             // also: 4 copies
    TFUNCTION = 6,              // 15 copies, 2 cite the PDB
    TUSERDATA = 7,              // 17 copies, 3 cite the PDB
    HKS_TUSERDATA = 7,          // also: 2 copies
    TTHREAD = 8,                // 16 copies, 2 cite the PDB
    TIFUNCTION = 9,             // 18 copies, 2 cite the PDB
    HKS_TIFUNCTION = 9,         // also: 2 copies
    TCFUNCTION = 10,            // 17 copies, 2 cite the PDB
    HKS_TCFUNCTION = 10,        // also: 2 copies
    TUI64 = 11,                 // 15 copies, 2 cite the PDB
    TYPE_UI64 = 11,             // also: 1 copy
    TSTRUCT = 12,               // 21 copies, 2 cite the PDB
    HKS_STRUCT = 0xc,           // also: 1 copy, 1 cites the PDB
    HKS_TSTRUCT = 12,           // also: 3 copies
    HKS_TYPE_STRUCT = 12,       // also: 1 copy
    Struct = 12,                // also: 1 copy
    NUM_TYPE_OBJECTS = 14,      // 10 copies, 2 cite the PDB
    HKS_TYPE_MASK = 15          // 2 copies
};
// the type isn't sure: none in 63, int in 1, unsigned int in 1
// maybe several enumerations: no name is in two of these groups of copies: 37, 9, 3, 2, 2, 1, 1, 1, ...
// left out: HKS_NUMBER: a wrong name of 1
// left out: HKS_OBJECT_ANY: a wrong name of -1
// left out: HKS_OBJECT_TYPE_NONE: another name of TNIL, and no source uses it
// left out: HKS_TABLE: 5 in 1, 12 in 1
// left out: HKS_TFUNCTION: another name of TFUNCTION, and no source uses it
// left out: HKS_TINTEGER: a wrong name of 11
// left out: HKS_TLIGHTUSERDATA: another name of TLIGHTUSERDATA, and no source uses it
// left out: HKS_TPROTO: a wrong name of 9
// left out: HKS_TTHREAD: another name of TTHREAD, and no source uses it
// left out: HKS_TUPVAL: a wrong name of 10
// left out: HKS_TYPE_NIL: another name of TNIL, and no source uses it
// left out: TV_BOOLEAN: another name of TBOOLEAN, and no source uses it
// left out: TV_CFUNCTION: a wrong name of 6
// left out: TV_ENV: a wrong name of 12
// left out: TV_FUNCTION: a wrong name of 5
// left out: TV_LIGHTUSERDATA: a wrong name of 7
// left out: TV_NIL: another name of TNIL, and no source uses it
// left out: TV_NUMBER: a wrong name of 2
// left out: TV_SLOT: a wrong name of 10
// left out: TV_STRING: a wrong name of 3
// left out: TV_STRUCT: a wrong name of 4
// left out: TV_TABLE: a wrong name of 11
// left out: TV_USERDATA: a wrong name of 8
// left out: TV_VECTOR: a wrong name of 9
// left out: TYPE_NONE: another name of TNIL, and no source uses it
// left out: TYPE_STRUCT: 1 in 1, 12 in 1
}

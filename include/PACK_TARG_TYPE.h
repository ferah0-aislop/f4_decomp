// PACK_TARG_TYPE.h: enum PACK_TARG_TYPE
// Written by FDecomp from 51 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

enum PACK_TARG_TYPE : int
{
    PTT_NONE = -1,                    // 3 copies, 3 cite the PDB
    kTargetNone = -1,                 // also: 1 copy, 1 cites the PDB
    PTT_REFERENCE = 0,                // 5 copies, 3 cite the PDB
    PACK_TARG_REF = 0,                // also: 2 copies, 1 cites the PDB
    PACK_TARG_REFERENCE = 0,          // also: 9 copies
    PACK_TARG_TYPE_REF = 0,           // also: 3 copies
    kReferenceTarget = 0,             // also: 3 copies
    kReference = 0,                   // also: 2 copies
    PACK_TARG_SPECIFIC_REFERENCE = 0, // also: 1 copy
    PTT_REF = 0,                      // also: 1 copy
    TargetReference = 0,              // also: 1 copy
    kTargetReference = 0,             // also: 1 copy
    PTT_OBJECT = 1,                   // 4 copies, 3 cite the PDB
    PACK_TARG_OBJECT = 1,             // also: 3 copies, 1 cites the PDB
    PACK_TARG_TYPE_FORM = 1,          // also: 1 copy, 1 cites the PDB
    kTargetObject = 1,                // also: 1 copy, 1 cites the PDB
    PACK_TARG_TYPE_OBJECT = 1,        // also: 3 copies
    PACK_TARG_SPECIFIC_OBJECT = 1,    // also: 1 copy
    TargetObject = 1,                 // also: 1 copy
    PTT_TYPE = 2,                     // 3 copies, 3 cite the PDB
    PACK_TARG_TYPE_OBJECT_TYPE = 2,   // also: 2 copies, 1 cites the PDB
    PACK_TARG_TYPE_ID = 2,            // also: 1 copy, 1 cites the PDB
    kTargetObjectType = 2,            // also: 1 copy, 1 cites the PDB
    PACK_TARG_OBJECT_TYPE = 2,        // also: 1 copy
    PACK_TARG_OBJ_TYPE = 2,           // also: 1 copy
    PTT_OBJECT_TYPE = 2,              // also: 1 copy
    TargetType = 2,                   // also: 1 copy
    PTT_LINKEDREF = 3,                // 3 copies, 3 cite the PDB
    PACK_TARG_LINKED_REF = 3,         // also: 2 copies, 1 cites the PDB
    kTargetLinkedReference = 3,       // also: 1 copy, 1 cites the PDB
    PTT_LINKED_REFERENCE = 3,         // also: 1 copy
    kLinkedReferenceTarget = 3,       // also: 1 copy
    PTT_REF_ALIAS = 4,                // 3 copies, 3 cite the PDB
    PACK_TARG_REF_ALIAS = 4,          // also: 1 copy
    PACK_TARG_TYPE_UNKNOWN4 = 4,      // also: 1 copy
    PTT_INTERRUPT_DATA = 5,           // 3 copies, 3 cite the PDB
    PACK_TARG_TYPE_UNKNOWN5 = 5,      // also: 1 copy
    PTT_SELF = 6,                     // 3 copies, 3 cite the PDB
    PACK_TARG_SELF = 6,               // also: 1 copy
    PACK_TARG_TYPE_UNKNOWN6 = 6,      // also: 1 copy
    PTT_KEYWORD = 7,                  // 3 copies, 3 cite the PDB
    PACK_TARG_KEYWORD = 7,            // also: 2 copies
    PACK_TARG_TYPE_UNKNOWN7 = 7,      // also: 1 copy
    PTT_REF_COLLECTION = 8,           // 3 copies, 3 cite the PDB
    PACK_TARG_TYPE_UNKNOWN8 = 8,      // also: 1 copy
    PACK_TARG_UNKNOWN = 8             // also: 1 copy
};
// maybe several enumerations: no name is in two of these groups of copies: 9, 5, 5, 4, 3, 2, 2, 1, ...
// left out: PACK_TARG_INTERRUPT_DATA: another name of PTT_INTERRUPT_DATA, and no source uses it
// left out: PACK_TARG_TYPE_0: another name of PTT_REFERENCE, and no source uses it
// left out: PACK_TARG_TYPE_3: another name of PTT_LINKEDREF, and no source uses it
// left out: PACK_TARG_TYPE_ACTOR: a wrong name of 2
// left out: PACK_TARG_TYPE_ALIAS: a wrong name of 3
// left out: PACK_TARG_TYPE_LOCATION: a wrong name of 3
// left out: PACK_TARG_TYPE_NONE: a wrong name of 0
// left out: PACK_TARG_TYPE_SELF_FOOD: a wrong name of 6
// left out: TargetAlias: a wrong name of 3

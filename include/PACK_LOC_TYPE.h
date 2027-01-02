// PACK_LOC_TYPE.h: enum PACK_LOC_TYPE
// Written by FDecomp from 33 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

enum PACK_LOC_TYPE : int
{
    PLT_NONE = -1,                           // 2 copies, 2 cite the PDB
    PACK_LOC_NEAR_REFERENCE = 0,             // 9 copies, 7 cite the PDB
    PLT_REFERENCE = 0,                       // also: 2 copies, 2 cite the PDB
    nearReference = 0,                       // also: 1 copy
    PACK_LOC_IN_CELL = 1,                    // 7 copies, 7 cite the PDB
    PLT_CELL = 1,                            // also: 2 copies, 2 cite the PDB
    kInCell = 1,                             // also: 1 copy
    PLT_CURRLOC = 2,                         // 2 copies, 2 cite the PDB
    PACK_LOC_NEAR_PACKAGE_START = 2,         // also: 7 copies, 7 cite the PDB
    nearCurrentLocation = 2,                 // also: 1 copy
    PACK_LOC_NEAR_EDITOR_LOCATION = 3,       // 7 copies, 7 cite the PDB
    PLT_EDITORLOC = 3,                       // also: 2 copies, 2 cite the PDB
    PACK_LOC_TYPE_3 = 3,                     // also: 3 copies
    PACK_LOC_NEAR_EDITOR = 3,                // also: 1 copy
    kAtEditorLocation = 3,                   // also: 1 copy
    nearEditorLocation = 3,                  // also: 1 copy
    PACK_LOC_OBJECT_ID = 4,                  // 7 copies, 7 cite the PDB
    PLT_OBJECT = 4,                          // also: 2 copies, 2 cite the PDB
    kObject = 4,                             // also: 1 copy
    objectID = 4,                            // also: 1 copy
    PACK_LOC_OBJECT_TYPE = 5,                // 7 copies, 7 cite the PDB
    PLT_TYPE = 5,                            // also: 2 copies, 2 cite the PDB
    kObjectType = 5,                         // also: 1 copy
    objectType = 5,                          // also: 1 copy
    PACK_LOC_NEAR_LINKED_REFERENCE = 6,      // 7 copies, 7 cite the PDB
    PLT_LINKEDREF = 6,                       // also: 2 copies, 2 cite the PDB
    kLinkedReference = 6,                    // also: 2 copies
    linkedReference = 6,                     // also: 1 copy
    PACK_LOC_AT_PACKAGE_LOCATION = 7,        // 7 copies, 7 cite the PDB
    PLT_FIRSTLOC = 7,                        // also: 2 copies, 2 cite the PDB
    PACK_LOC_ALIAS_REFERENCE = 8,            // 7 copies, 7 cite the PDB
    PLT_REF_ALIAS = 8,                       // also: 2 copies, 2 cite the PDB
    referenceAlias = 8,                      // also: 1 copy
    PACK_LOC_ALIAS_LOCATION = 9,             // 7 copies, 7 cite the PDB
    PLT_LOC_ALIAS = 9,                       // also: 2 copies, 2 cite the PDB
    locationAlias = 9,                       // also: 1 copy
    PLT_INTERRUPT_DATA = 10,                 // 2 copies, 2 cite the PDB
    PLT_PACK_DATA_TARGET = 11,               // 2 copies, 2 cite the PDB
    PACK_LOC_NEAR_SELF = 12,                 // 7 copies, 7 cite the PDB
    PLT_SELF = 12,                           // also: 2 copies, 2 cite the PDB
    PLT_EDITOR_CELL = 13,                    // 2 copies, 2 cite the PDB
    PACK_LOC_NEAR_EDITOR_LOCATION_CELL = 13, // also: 7 copies, 7 cite the PDB
    kEditorLocation = 13,                    // also: 1 copy
    PACK_LOC_ALIAS_REF_COLLECTION = 14,      // 7 copies, 7 cite the PDB
    PLT_REF_COLLECTION = 14,                 // also: 2 copies, 2 cite the PDB
    collectionAlias = 14                     // also: 1 copy
};
// the type isn't sure: none in 32, signed char in 1
// maybe several enumerations: no name is in two of these groups of copies: 9, 3, 2, 2, 1, 1, 1, 1
// left out: PACK_LOC_TARGET: a wrong name of 10
// left out: PACK_LOC_TARGET_LOCATION: a wrong name of 11
// left out: PACK_LOC_TYPE_DUMMY: another name of PACK_LOC_NEAR_REFERENCE, and no source uses it
// left out: kNearSelf: a wrong name of 2
// left out: kReference: PACK_TARG_TYPE has it
// left out: nearSelf: a wrong name of 13

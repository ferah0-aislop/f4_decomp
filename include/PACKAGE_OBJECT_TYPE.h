// PACKAGE_OBJECT_TYPE.h: enum PACKAGE_OBJECT_TYPE
// Written by FDecomp from 49 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

enum PACKAGE_OBJECT_TYPE : int
{
    POTYPE_NONE = 0,                // 8 copies, 5 cite the PDB
    PACKAGE_OBJECT_TYPE_NONE = 0,   // also: 5 copies, 1 cites the PDB
    POT_NONE = 0,                   // also: 3 copies
    AnyPackageObject = 0,           // also: 1 copy
    NoPackageObjectType = 0,        // also: 1 copy
    PACKAGE_OBJECT_NONE = 0,        // also: 1 copy
    kAnyObject = 0,                 // also: 1 copy
    kNoObjectType = 0,              // also: 1 copy
    kObjectTypeNone = 0,            // also: 1 copy
    POTYPE_ACTI = 1,                // 3 copies, 2 cite the PDB
    kActivatorObject = 1,           // also: 1 copy
    POTYPE_ARMO = 2,                // 3 copies, 2 cite the PDB
    POTYPE_BOOK = 3,                // 3 copies, 2 cite the PDB
    POTYPE_CONT = 4,                // 3 copies, 2 cite the PDB
    POTYPE_DOOR = 5,                // 3 copies, 2 cite the PDB
    POTYPE_INGR = 6,                // 3 copies, 2 cite the PDB
    POTYPE_LIGH = 7,                // 3 copies, 2 cite the PDB
    kLightObject = 7,               // also: 1 copy
    POTYPE_MISC = 8,                // 3 copies, 2 cite the PDB
    POTYPE_FLOR = 9,                // 3 copies, 2 cite the PDB
    kFloraObject = 9,               // also: 1 copy
    POTYPE_FURN = 10,               // 3 copies, 2 cite the PDB
    kFurnitureObject = 10,          // also: 1 copy
    POTYPE_WEAP = 11,               // 4 copies, 3 cite the PDB
    kWeaponObject = 11,             // also: 1 copy
    POTYPE_AMMO = 12,               // 3 copies, 2 cite the PDB
    POTYPE_KEYM = 13,               // 3 copies, 2 cite the PDB
    POTYPE_ALCH = 14,               // 3 copies, 2 cite the PDB
    POTYPE_FOOD = 15,               // 3 copies, 2 cite the PDB
    PACKAGE_OBJECT_FOOD = 15,       // also: 1 copy
    POTYPE_CLOT = 0x10,             // 4 copies, 3 cite the PDB
    kFirstEquipmentObject = 16,     // also: 1 copy
    POTYPE_WEAR = 0x11,             // 3 copies, 2 cite the PDB
    PACKAGE_OBJECT_WORN_ITEMS = 17, // also: 1 copy
    kDefaultWornObject = 17,        // also: 1 copy
    POTYPE_WEAP_NONE = 0x12,        // 3 copies, 2 cite the PDB
    kEquipmentObject18 = 18,        // also: 1 copy
    POTYPE_WEAP_MELEE = 0x13,       // 3 copies, 2 cite the PDB
    POTYPE_WEAP_RANGED = 0x14,      // 4 copies, 3 cite the PDB
    kLastEquipmentObject = 20,      // also: 1 copy
    POTYPE_SPELL = 0x15,            // 4 copies, 3 cite the PDB
    kSpellObject = 21,              // also: 1 copy
    POTYPE_SPELL_RANGED = 0x16,     // 4 copies, 3 cite the PDB
    POTYPE_SPELL_TOUCH = 0x17,      // 4 copies, 3 cite the PDB
    POTYPE_SPELL_SELF = 0x18,       // 4 copies, 3 cite the PDB
    POTYPE_ACTOR = 0x19,            // 3 copies, 2 cite the PDB
    POTYPE_FURN_BED = 0x1a,         // 3 copies, 2 cite the PDB
    kObjectCategory26 = 26,         // also: 1 copy
    POTYPE_FURN_CHAIR = 0x1b,       // 3 copies, 2 cite the PDB
    kObjectCategory27 = 27,         // also: 1 copy
    POTYPE_SHOUT = 0x1c,            // 3 copies, 2 cite the PDB
    POTYPE_HEADTRACK = 0x1d,        // 2 copies, 2 cite the PDB
    POTYPE_COUNT = 0x1e             // 2 copies, 2 cite the PDB
};
// maybe several enumerations: no name is in two of these groups of copies: 10, 5, 3, 1, 1, 1, 1, 1, ...
// left out: kBookObject: a wrong name of 4
// left out: kContainerObject: a wrong name of 5
// left out: kMiscObject: a wrong name of 25
// left out: kNone: another name of POTYPE_NONE, and no source uses it

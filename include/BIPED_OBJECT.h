// BIPED_OBJECT.h: enum BIPED_OBJECT
// Written by FDecomp from 65 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

enum BIPED_OBJECT : int
{
    BO_NONE = -1,                    // 10 copies, 6 cite the PDB
    BIPED_OBJECT_NONE = -1,          // also: 9 copies, 1 cites the PDB
    BIPED_NONE = -1,                 // also: 2 copies
    kNoBipedObject = -1,             // also: 2 copies
    BIPED_OBJECT_0 = 0,              // 1 copy, 1 cites the PDB
    BO_WEAPON_HAND = 0x20,           // 3 copies, 3 cite the PDB
    BO_WEAPON_SWORD = 0x21,          // 1 copy, 1 cites the PDB
    BO_WEAPON_DAGGER = 0x22,         // 1 copy, 1 cites the PDB
    BO_WEAPON_AXE = 0x23,            // 1 copy, 1 cites the PDB
    BO_WEAPON_MACE = 0x24,           // 1 copy, 1 cites the PDB
    BO_WEAPON_TWO_HAND_MELEE = 0x25, // 1 copy, 1 cites the PDB
    BO_WEAPON_BOW = 0x26,            // 1 copy, 1 cites the PDB
    BO_WEAPON_STAFF = 0x27,          // 1 copy, 1 cites the PDB
    BO_QUIVER = 0x28,                // 3 copies, 3 cite the PDB
    BIPED_OBJECT_QUIVER = 40,        // also: 2 copies
    BIPED_OBJECT_AMMO = 40,          // also: 1 copy
    BO_WEAPON_GUN = 0x29,            // 2 copies, 2 cite the PDB
    BIPED_OBJECT_WEAPON = 0x29,      // also: 1 copy, 1 cites the PDB
    kWeapon = 41,                    // also: 2 copies
    BO_WEAPON_GRENADE = 0x2a,        // 1 copy, 1 cites the PDB
    BO_WEAPON_MINE = 0x2b,           // 1 copy, 1 cites the PDB
    BIPED_OBJECT_COUNT = 0x2c,       // 6 copies, 6 cite the PDB
    kBipedObjectCount = 44           // also: 2 copies
};
// maybe several enumerations: no name is in two of these groups of copies: 12, 10, 3, 2, 2, 2, 1, 1, ...
// left out: BIPED_OBJECT_EDITOR_COUNT: another name of BO_WEAPON_HAND, and no source uses it
// left out: BIPED_OBJECT_FIRST: another name of BIPED_OBJECT_0, and no source uses it
// left out: BIPED_OBJECT_FIRST_1401c4110: another name of BIPED_OBJECT_0, and no source uses it
// left out: kFirst: another name of BIPED_OBJECT_0, and no source uses it
// left out: kLast: another name of BO_WEAPON_MINE, and no source uses it
// left out: kSlotCount: a wrong name of 32

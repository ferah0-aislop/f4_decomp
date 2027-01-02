// COL_LAYER.h: enum COL_LAYER
// Written by FDecomp from 40 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

enum COL_LAYER : int
{
    L_UNIDENTIFIED = 0,            // 9 copies, 5 cite the PDB
    COL_LAYER_UNIDENTIFIED = 0,    // also: 5 copies
    L_NONE = 0,                    // also: 1 copy
    kColLayer_Unidentified = 0,    // also: 1 copy
    L_STATIC = 1,                  // 5 copies, 3 cite the PDB
    L_ANIMSTATIC = 2,              // 4 copies, 3 cite the PDB
    L_TRANSPARENT = 3,             // 4 copies, 3 cite the PDB
    L_CLUTTER = 4,                 // 4 copies, 3 cite the PDB
    COL_LAYER_CLUTTER = 4,         // also: 1 copy
    L_WEAPON = 5,                  // 4 copies, 3 cite the PDB
    COL_LAYER_WEAPON = 5,          // also: 1 copy
    L_PROJECTILE = 6,              // 4 copies, 3 cite the PDB
    COL_LAYER_PROJECTILE = 6,      // also: 1 copy
    L_SPELL = 7,                   // 4 copies, 3 cite the PDB
    L_BIPED = 8,                   // 9 copies, 6 cite the PDB
    kLayerBiped = 8,               // also: 2 copies
    COL_LAYER_BIPED = 8,           // also: 1 copy
    L_TREES = 9,                   // 2 copies, 2 cite the PDB
    L_PROPS = 10,                  // 2 copies, 2 cite the PDB
    COL_LAYER_PROPS = 10,          // also: 1 copy
    L_WATER = 11,                  // 4 copies, 4 cite the PDB
    kWater = 11,                   // also: 1 copy
    L_TRIGGER = 12,                // 4 copies, 2 cite the PDB
    COL_LAYER_TRIGGER = 12,        // also: 1 copy
    L_TERRAIN = 13,                // 3 copies, 2 cite the PDB
    COL_LAYER_TERRAIN = 13,        // also: 1 copy
    L_TRAP = 14,                   // 2 copies, 2 cite the PDB
    COL_LAYER_TRAP = 14,           // also: 1 copy
    L_NONCOLLIDABLE = 15,          // 3 copies, 2 cite the PDB
    L_CLOUDTRAP = 16,              // 2 copies, 2 cite the PDB
    L_GROUND = 17,                 // 2 copies, 2 cite the PDB
    COL_LAYER_GROUND = 17,         // also: 1 copy
    L_PORTAL = 18,                 // 2 copies, 2 cite the PDB
    L_DEBRIS_SMALL = 19,           // 2 copies, 2 cite the PDB
    L_DEBRIS_LARGE = 20,           // 2 copies, 2 cite the PDB
    L_ACOUSTIC_SPACE = 21,         // 2 copies, 2 cite the PDB
    L_ACTORZONE = 22,              // 3 copies, 2 cite the PDB
    L_PROJECTILEZONE = 23,         // 3 copies, 2 cite the PDB
    L_GASTRAP = 24,                // 3 copies, 2 cite the PDB
    L_SHELLCASING = 25,            // 2 copies, 2 cite the PDB
    L_TRANSPARENT_SMALL = 26,      // 2 copies, 2 cite the PDB
    L_INVISIBLE_WALL = 27,         // 2 copies, 2 cite the PDB
    L_TRANSPARENT_SMALL_ANIM = 28, // 2 copies, 2 cite the PDB
    L_CLUTTER_LARGE = 29,          // 2 copies, 2 cite the PDB
    COL_LAYER_CLUTTER_LARGE = 29,  // also: 1 copy
    L_CHARCONTROLLER = 30,         // 4 copies, 2 cite the PDB
    COL_LAYER_30 = 30,             // also: 1 copy
    kLayerCharController = 30,     // also: 1 copy
    L_STAIRHELPER = 31,            // 2 copies, 2 cite the PDB
    L_DEADBIP = 0x20,              // 5 copies, 4 cite the PDB
    L_BIPED_NO_CC = 0x21,          // 5 copies, 4 cite the PDB
    COL_LAYER_33 = 33,             // also: 3 copies
    COL_LAYER_BIPED_NO_CC = 33,    // also: 1 copy
    kLayerBipedNoCC = 33,          // also: 1 copy
    L_AVOIDBOX = 34,               // 2 copies, 2 cite the PDB
    L_COLLISIONBOX = 35,           // 2 copies, 2 cite the PDB
    L_CAMERASPHERE = 36,           // 2 copies, 2 cite the PDB
    COL_LAYER_CAMERASPHERE = 36,   // also: 1 copy
    L_DOORDETECTION = 37,          // 2 copies, 2 cite the PDB
    L_CONEPROJECTILE = 38,         // 2 copies, 2 cite the PDB
    L_CAMERA = 39,                 // 2 copies, 2 cite the PDB
    L_ITEMPICKER = 40,             // 2 copies, 2 cite the PDB
    L_LOS = 41,                    // 3 copies, 3 cite the PDB
    L_PATHINGPICK = 42,            // 2 copies, 2 cite the PDB
    L_UNUSED_0 = 43,               // 2 copies, 2 cite the PDB
    L_UNUSED_1 = 44,               // 2 copies, 2 cite the PDB
    L_SPELLEXPLOSION = 45,         // 2 copies, 2 cite the PDB
    L_DROPPINGPICK = 46,           // 2 copies, 2 cite the PDB
    DATADEFINEDLAYERSBEGIN = 47,   // 2 copies, 2 cite the PDB
    L_DATADEFINED_1 = 48,          // 2 copies, 2 cite the PDB
    MAXLAYERSIZE = 64,             // 2 copies, 2 cite the PDB
    L_COUNT = 0x40                 // also: 1 copy, 1 cites the PDB
};
// the type isn't sure: none in 39, unsigned int in 1
// maybe several enumerations: no name is in two of these groups of copies: 16, 7, 3, 3, 2, 1, 1, 1, ...
// left out: COL_LAYER_CHARCONTROLLER: 30 in 2, 33 in 1
// left out: COL_LAYER_DEADBIP: 30 in 1, 32 in 1
// left out: COL_LAYER_DEAD_BIP: a wrong name of 8
// left out: COL_LAYER_PASSENGER: a wrong name of 33
// left out: COL_LAYER_TRANSPARENT_WALL: a wrong name of 8
// left out: COL_LAYER_UNKNOWN000: another name of L_UNIDENTIFIED, and no source uses it
// left out: NUMFILTERLAYERS: another name of DATADEFINEDLAYERSBEGIN, and no source uses it
// left out: kTrigger: a wrong name of 8

// RESET_3D_FLAGS.h: enum RESET_3D_FLAGS
// Written by FDecomp from 37 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

enum RESET_3D_FLAGS : int
{
    RESET_3D_FLAGS_0 = 0,                // 1 copy
    RESET_3D_MODEL = 1,                  // 4 copies
    kResetModel = 0x01,                  // also: 2 copies
    kModel = 1,                          // also: 1 copy
    RESET_3D_SKIN = 4,                   // 1 copy
    kResetEquipment = 0x10,              // 1 copy
    RESET_3D_FLAG_20 = 0x20,             // 1 copy
    RESET_3D_SKELETON = 0x20,            // also: 1 copy
    kResetSharedPlayerAppearance = 0x3b, // 1 copy
    kUpdatePlacement3D = 0x41,           // 1 copy
    kResetSkin = 0x80,                   // 1 copy
    RESET_3D_FLAG_HEAD = 0x100,          // 1 copy
    RESET_3D_DONT_ADD_OUTFIT = 0x200,    // 1 copy
    RESET_3D_FLAG_WEAPON = 0x400,        // 1 copy
    RESET_3D_FLAGS_POWER_ARMOR = 0x520,  // 1 copy
    RESET_3D_HEAD = 0x800,               // 1 copy
    kResetDismemberment = 0x800          // also: 1 copy
};
// the type isn't sure: none in 36, unsigned int in 1
// maybe several enumerations: no name is in two of these groups of copies: 4, 2, 1, 1, 1, 1, 1, 1, ...
// left out: RESET_3D_FLAG_SKIN: another name of RESET_3D_FLAG_20, and no source uses it

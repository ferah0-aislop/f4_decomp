// ContainerMenuMode.h: enum ContainerMenuMode
// Written by FDecomp from 11 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

enum ContainerMenuMode : int
{
    LOOT = 0,                      // 3 copies, 3 cite the PDB
    kLoot = 0,                     // also: 2 copies, 2 cite the PDB
    CMM_LOOT = 0,                  // also: 2 copies, 1 cites the PDB
    STEALING_FROM_CONTAINER = 1,   // 3 copies, 3 cite the PDB
    kSteal = 1,                    // also: 2 copies, 2 cite the PDB
    PICKPOCKET = 2,                // 3 copies, 3 cite the PDB
    kPickpocket = 2,               // also: 2 copies, 2 cite the PDB
    TEAMMATE = 3,                  // 3 copies, 3 cite the PDB
    kTeammate = 3,                 // also: 1 copy, 1 cites the PDB
    POWER_ARMOR = 4,               // 3 copies, 3 cite the PDB
    kPowerArmor = 4,               // also: 1 copy, 1 cites the PDB
    JUNK_JET_RELOAD = 5,           // 3 copies, 3 cite the PDB
    WORKBENCH = 6,                 // 4 copies, 3 cite the PDB
    SYRINGER_RELOAD = 7,           // 3 copies, 3 cite the PDB
    STEALING_FROM_POWER_ARMOR = 8, // 3 copies, 3 cite the PDB
    kStealingPowerArmor = 8        // also: 1 copy, 1 cites the PDB
};
// maybe several enumerations: no name is in two of these groups of copies: 4, 2, 2, 1
// left out: CMM_CREATURE: a wrong name of 8
// left out: CMM_PICKPOCKET: another name of PICKPOCKET, and no source uses it
// left out: CMM_POWER_ARMOR: a wrong name of 3
// left out: CMM_STEAL: another name of STEALING_FROM_CONTAINER, and no source uses it
// left out: CMM_TEAMMATE: a wrong name of 1
// left out: CMM_TURRET: a wrong name of 4
// left out: CMM_WORKSHOP: a wrong name of 6
// left out: CONTAINER_NORMAL: another name of LOOT, and no source uses it

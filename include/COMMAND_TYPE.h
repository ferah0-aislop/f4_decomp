// COMMAND_TYPE.h: enum COMMAND_TYPE
// Written by FDecomp from 27 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

enum COMMAND_TYPE : int
{
    COMMAND_NONE = 0,          // 3 copies, 2 cite the PDB
    COMMAND_TYPE_NONE = 0,     // also: 3 copies
    kNoCommand = 0,            // also: 3 copies
    NoCommand = 0,             // also: 1 copy
    COMMAND_CALL = 1,          // 3 copies, 2 cite the PDB
    COMMAND_TYPE_CALL = 1,     // also: 1 copy
    CommandActor = 1,          // also: 1 copy
    COMMAND_FOLLOW = 2,        // 3 copies, 2 cite the PDB
    COMMAND_TYPE_FOLLOW = 2,   // also: 1 copy
    COMMAND_MOVE = 3,          // 3 copies, 2 cite the PDB
    CommandMove = 3,           // also: 1 copy
    COMMAND_ATTACK = 4,        // 3 copies, 2 cite the PDB
    CommandAttack = 4,         // also: 1 copy
    COMMAND_INSPECT = 5,       // 3 copies, 2 cite the PDB
    COMMAND_TYPE_ACTIVATE = 5, // also: 1 copy
    CommandActivate = 5,       // also: 1 copy
    COMMAND_RETRIEVE = 6,      // 3 copies, 2 cite the PDB
    CommandTake = 6,           // also: 1 copy
    kCommandType6 = 6,         // also: 1 copy
    kPickUpObject = 6,         // also: 1 copy
    COMMAND_STAY = 7,          // 3 copies, 2 cite the PDB
    COMMAND_RELEASE = 8,       // 2 copies, 2 cite the PDB
    COMMAND_HEAL = 9,          // 3 copies, 2 cite the PDB
    COMMAND_TYPE_HEAL = 9,     // also: 1 copy
    CommandHeal = 9,           // also: 1 copy
    kCommandHeal = 9,          // also: 1 copy
    COMMAND_ASSIGN = 10,       // 3 copies, 2 cite the PDB
    COMMAND_RIDE = 11,         // 4 copies, 2 cite the PDB
    CommandMount = 11,         // also: 1 copy
    COMMAND_ENTER = 12,        // 3 copies, 2 cite the PDB
    COMMAND_COUNT = 13         // 2 copies, 2 cite the PDB
};
// maybe several enumerations: no name is in two of these groups of copies: 5, 3, 3, 1, 1, 1, 1
// left out: COMMAND_TYPE_WORKSHOP: a wrong name of 10
// left out: COMMAND_TYPE_WORKSHOP_ASSIGN: a wrong name of 11
// left out: COMMAND_TYPE_WORKSHOP_RESOURCE: a wrong name of 12
// left out: CommandArmor: a wrong name of 12
// left out: CommandFollow: a wrong name of 7
// left out: CommandWait: a wrong name of 2
// left out: CommandWorkshop: a wrong name of 10
// left out: kPipboyCommand: a wrong name of 9

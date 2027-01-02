// DIALOGUE_TYPE.h: enum DIALOGUE_TYPE
// Written by FDecomp from 45 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

enum DIALOGUE_TYPE : int
{
    DIALOGUE_TYPE_TOPIC = 0,     // 2 copies, 2 cite the PDB
    DT_PLAYERDIALOGUE = 0,       // also: 2 copies, 1 cites the PDB
    DT_COMMANDDIALOGUE = 1,      // 1 copy, 1 cites the PDB
    DIALOGUE_TYPE_COMBAT = 3,    // 1 copy, 1 cites the PDB
    DIALOGUE_TYPE_3 = 3,         // also: 1 copy
    DT_FAVORS = 4,               // 1 copy, 1 cites the PDB
    DIALOGUE_TYPE_4 = 4,         // also: 1 copy
    kFavor = 4,                  // also: 1 copy
    DIALOGUE_TYPE_DETECTION = 5, // 1 copy, 1 cites the PDB
    DT_MISCELLANEOUS = 7,        // 4 copies, 3 cite the PDB
    DIALOGUE_TYPE_MISC = 7,      // also: 5 copies
    DIALOGUE_TYPE_7 = 7,         // also: 1 copy
    kMiscDialogue = 7,           // also: 1 copy
    kDialogueNone = 8            // 1 copy
};
// maybe several enumerations: no name is in two of these groups of copies: 7, 4, 2, 2, 2, 2, 1, 1, ...
// left out: CommandDialogue: a wrong name of 4
// left out: DIALOGUE_TYPE_0: another name of DIALOGUE_TYPE_TOPIC, and no source uses it
// left out: DIALOGUE_TYPE_NONE: 8 in 1, -1 in 1
// left out: kCommand: a wrong name of 4
// left out: kDialogueKeywordOverride: a wrong name of 7
// left out: kDialogue_Misc: a wrong name of 4

// WARNING_TYPES.h: enum WARNING_TYPES
// Written by FDecomp from 31 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

enum WARNING_TYPES : int
{
    WARN_DEFAULT = 0,               // 1 copy, 1 cites the PDB
    WARNING_NONE = 0,               // also: 1 copy, 1 cites the PDB
    kWarningType6 = 6,              // 1 copy, 1 cites the PDB
    SaveLoadWarning = 6,            // also: 1 copy
    WARNING_SAVE_LOAD = 6,          // also: 1 copy
    WARN_MENUS = 0x14,              // 2 copies, 1 cites the PDB
    ChangedModsWarning = 20,        // also: 1 copy
    WARNING_TYPE_REPORT_MOD = 0x14, // also: 1 copy
    WARN_INGAME_MESSAGE = 0x1a,     // 2 copies, 1 cites the PDB
    kWarning_Barter = 0x1a,         // also: 1 copy, 1 cites the PDB
    BarterWarning = 26,             // also: 1 copy
    WARNING_SPECIAL_MENU = 0x1a,    // also: 1 copy
    WARNING_TYPES_DEFAULT = 0x1a,   // also: 1 copy
    WARNING_TYPE_26 = 0x1a,         // also: 1 copy
    kPriorityWarning = 26,          // also: 1 copy
    kReloadAfterDeath = 0x1a,       // also: 1 copy
    kScriptWarning = 26,            // also: 1 copy
    kWarningServeJailTime = 0x1a,   // also: 1 copy
    kNoWarning = 34                 // 1 copy
};
// maybe several enumerations: no name is in two of these groups of copies: 6, 2, 2, 1, 1, 1, 1, 1, ...
// left out: WARNING_TYPE_NONE: another name of WARN_DEFAULT, and no source uses it
// left out: kWarningDefault: another name of WARN_DEFAULT, and no source uses it
// left out: kWarning_ModManager: a wrong name of 20
// left out: unknownWarning: another name of WARN_INGAME_MESSAGE, and no source uses it

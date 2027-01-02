// UI_MESSAGE_RESULTS.h: enum UI_MESSAGE_RESULTS
// Written by FDecomp from 44 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

enum UI_MESSAGE_RESULTS : int
{
    UIMR_HANDLED = 0,              // 4 copies, 2 cite the PDB
    kMessageResult_Handled = 0,    // also: 15 copies, 15 cite the PDB
    UI_MESSAGE_RESULT_HANDLED = 0, // also: 2 copies, 1 cites the PDB
    kHandled = 0,                  // also: 9 copies
    UI_MESSAGE_HANDLED = 0,        // also: 2 copies
    UI_MESSAGE_RESULTS_0 = 0,      // also: 1 copy
    UIMR_IGNORE = 1,               // 4 copies, 2 cite the PDB
    kMessageResult_Ignore = 1,     // also: 9 copies, 9 cite the PDB
    kIgnore = 1,                   // also: 6 copies
    UI_MESSAGE_IGNORE = 1,         // also: 2 copies
    UIR_IGNORE = 1,                // also: 1 copy
    UIMR_PASS_ON = 2,              // 4 copies, 2 cite the PDB
    kMessageResult_PassOn = 2,     // also: 8 copies, 8 cite the PDB
    kPassOn = 2,                   // also: 7 copies
    UIR_PASS_ON = 2,               // also: 1 copy
    UI_MESSAGE_PASS = 2,           // also: 1 copy
    UI_MESSAGE_RESULT_PASS = 2     // also: 1 copy
};
// maybe several enumerations: no name is in two of these groups of copies: 17, 9, 4, 2, 2, 1, 1
// left out: UIR_HANDLED: another name of UIMR_HANDLED, and no source uses it
// left out: UI_MESSAGE_PASS_ON: another name of UIMR_PASS_ON, and no source uses it
// left out: UI_MESSAGE_RESULT_IGNORE: another name of UIMR_IGNORE, and no source uses it

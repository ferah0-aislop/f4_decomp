// UserEvents_INPUT_CONTEXT_ID.h: enum UserEvents::INPUT_CONTEXT_ID
// Written by FDecomp from 41 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace UserEvents {
enum INPUT_CONTEXT_ID : int
{
    ICI_MAIN_GAMEPLAY = 0,              // 2 copies
    kContext_MainGameplay = 0,          // also: 1 copy, 1 cites the PDB
    ICID_MAIN_GAMEPLAY = 0,             // also: 2 copies
    kGameplay = 0,                      // also: 1 copy
    kBasicMenuNav = 1,                  // 1 copy
    kThumbNav = 2,                      // 1 copy
    kContext_Menu = 3,                  // 5 copies, 5 cite the PDB
    ICID_TERMINAL = 3,                  // also: 1 copy
    ICI_MENU_MODE = 3,                  // also: 1 copy
    kContext_Cursor = 4,                // 1 copy, 1 cites the PDB
    kContextPipboy = 5,                 // 1 copy
    ICID_CONSOLE = 6,                   // 1 copy
    kLooksMenu = 10,                    // 1 copy
    ICI_10 = 10,                        // also: 1 copy
    kVATS = 0xd,                        // 1 copy
    kVATSPlayback = 0xe,                // 1 copy
    kContext_MultiActivate = 15,        // 1 copy, 1 cites the PDB
    ICI_WORKSHOP_ADDENDUM = 20,         // 1 copy
    kWorkshopPower = 0x14,              // also: 1 copy
    kContext_PauseMenu = 21,            // 1 copy, 1 cites the PDB
    kLevelupMenu = 22,                  // 1 copy
    kLevelupMenuPrevNext = 23,          // 1 copy
    kQuickContainer = 0x19,             // 1 copy
    kQuickContainerAlternate = 0x1c,    // 1 copy
    kContext_PlayBinkMenu = 30,         // 1 copy, 1 cites the PDB
    kContext_StreamingInstallMenu = 30, // also: 1 copy, 1 cites the PDB
    ICID_31 = 31,                       // 1 copy
    ICID_COUNT = 0x21,                  // 1 copy
    kContext_None = 34,                 // 1 copy, 1 cites the PDB
    CONTEXT_NONE = 0x22                 // also: 1 copy
};
// maybe several enumerations: no name is in two of these groups of copies: 5, 2, 2, 2, 1, 1, 1, 1, ...
// left out: ICI_CONSOLE: a wrong name of 1
// left out: ICI_ITEM_MENU: a wrong name of 2
// left out: ICx: another name of ICI_MAIN_GAMEPLAY, and no source uses it
// left out: INPUT_CONTEXT_NONE: a wrong name of 0
// left out: kContext_Console: a wrong name of 2
// left out: kContext_Gameplay: a wrong name of 1
// left out: kInputContextNone: a wrong name of 0
}

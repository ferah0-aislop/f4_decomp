// HUDColorTypes.h: enum HUDColorTypes
// Written by FDecomp from 69 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

enum HUDColorTypes : int
{
    NO_COLOR_MULTIPLIER = 0,      // 2 copies, 2 cite the PDB
    kNoColorMultiplier = 0,       // also: 52 copies, 31 cite the PDB
    HUDColorTypes_0 = 0,          // also: 3 copies, 2 cite the PDB
    kNoHUDColor = 0,              // also: 4 copies
    MENU_NO_COLOR_BACKGROUND = 1, // 2 copies, 2 cite the PDB
    kMenuNoColorBackground = 1,   // also: 52 copies, 31 cite the PDB
    GAMEPLAY_HUD_COLOR = 2,       // 2 copies, 2 cite the PDB
    kGameplayHUDColor = 2,        // also: 52 copies, 31 cite the PDB
    HUDColorTypes_2 = 2,          // also: 2 copies, 2 cite the PDB
    kHUDColor_Cursor = 2,         // also: 1 copy, 1 cites the PDB
    kHUDColor_Menu = 2,           // also: 1 copy, 1 cites the PDB
    HCT_BUTTON_BAR = 2,           // also: 1 copy
    HUD_COLOR_TYPE_STANDARD = 2,  // also: 1 copy
    kHUDColorGameplay = 2,        // also: 1 copy
    kMenuColor = 2,               // also: 1 copy
    kPlayerSetColor = 3,          // 21 copies
    HUDCT_3 = 3,                  // also: 1 copy
    kPowerArmorColorOnly = 4,     // 21 copies
    HUDColorTypes_5 = 5,          // 2 copies, 2 cite the PDB
    kWarningColor = 5,            // also: 21 copies
    HUD_COLOR_TYPE_WARNING = 5,   // also: 1 copy
    kAltWarningColor = 6,         // 21 copies
    kCustomColor = 7              // 21 copies
};
// maybe several enumerations: no name is in two of these groups of copies: 52, 4, 3, 2, 2, 1, 1, 1, ...
// left out: HUDCT_1: another name of MENU_NO_COLOR_BACKGROUND, and no source uses it
// left out: HUDCT_2: another name of GAMEPLAY_HUD_COLOR, and no source uses it
// left out: HUDCT_NONE: another name of NO_COLOR_MULTIPLIER, and no source uses it
// left out: HUDCT_NORMAL: another name of MENU_NO_COLOR_BACKGROUND, and no source uses it
// left out: HUDCT_PLAYER_SET: a wrong name of 2
// left out: HUDColorTypes_1: another name of MENU_NO_COLOR_BACKGROUND, and no source uses it
// left out: HUDColorTypes_3: another name of kPlayerSetColor, and no source uses it
// left out: HUDColorTypes_4: a wrong name of 4
// left out: kHUDColor3: a wrong name of 3
// left out: kHUDColorWarning: a wrong name of 6

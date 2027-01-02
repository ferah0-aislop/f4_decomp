// BackgroundColorTypes.h: enum BackgroundColorTypes
// Written by FDecomp from 57 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

enum BackgroundColorTypes : int
{
    kBackgroundColor_Normal = 0,  // 28 copies, 28 cite the PDB
    kNoBackgroundColor = 0,       // also: 4 copies
    kBackgroundColor_HUD = 1,     // 28 copies, 28 cite the PDB
    kBackgroundColorStandard = 1, // also: 24 copies
    kShadedBackground = 1         // also: 4 copies
};
// maybe several enumerations: no name is in two of these groups of copies: 28, 24, 4, 1
// left out: BCT_NONE: another name of kBackgroundColor_Normal, and no source uses it
// left out: BCT_NORMAL: a wrong name of 1
// left out: kBackgroundColorDefault: another name of kBackgroundColor_Normal, and no source uses it

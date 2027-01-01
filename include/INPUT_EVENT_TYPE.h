// INPUT_EVENT_TYPE.h: enum INPUT_EVENT_TYPE
// Written by FDecomp from 11 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

enum INPUT_EVENT_TYPE : int
{
    IET_BUTTON = 0,              // 5 copies, 3 cite the PDB
    INPUT_EVENT_TYPE_BUTTON = 0, // also: 3 copies
    BUTTON_EVENT = 0,            // also: 1 copy
    IET_MOUSE_MOVE = 1,          // 4 copies, 3 cite the PDB
    IET_CURSOR_MOVE = 2,         // 4 copies, 3 cite the PDB
    IET_CHAR = 3,                // 4 copies, 3 cite the PDB
    IET_THUMBSTICK = 4,          // 4 copies, 3 cite the PDB
    IET_DEVICE_CONNECT = 5,      // 4 copies, 3 cite the PDB
    IET_KINECT = 6,              // 4 copies, 3 cite the PDB
    IET_NONE = 7,                // 5 copies, 3 cite the PDB
    INPUT_EVENT_TYPE_NONE = 7    // also: 1 copy
};
// maybe several enumerations: no name is in two of these groups of copies: 5, 3, 1

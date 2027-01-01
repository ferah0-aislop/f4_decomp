// INPUT_DEVICE.h: enum INPUT_DEVICE
// Written by FDecomp from 23 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

enum INPUT_DEVICE : int
{
    ID_NONE = -1,              // 3 copies, 3 cite the PDB
    INPUT_DEVICE_NONE = -1,    // also: 2 copies
    UnknownDevice = -1,        // also: 1 copy
    ID_KEYBOARD = 0,           // 4 copies, 4 cite the PDB
    INPUT_DEVICE_KEYBOARD = 0, // also: 5 copies, 1 cites the PDB
    ID_MOUSE = 1,              // 3 copies, 3 cite the PDB
    ID_GAMEPAD = 2,            // 3 copies, 3 cite the PDB
    INPUT_DEVICE_GAMEPAD = 2,  // also: 3 copies, 1 cites the PDB
    GamepadDevice = 2,         // also: 1 copy
    ID_KINECT = 3,             // 2 copies, 2 cite the PDB
    ID_VIRTUAL_KEYBOARD = 4,   // 2 copies, 2 cite the PDB
    kInputDevice_Total = 4     // also: 1 copy
};
// maybe several enumerations: no name is in two of these groups of copies: 5, 4, 2, 1, 1
// left out: INPUT_DEVICE_MOUSE: another name of ID_MOUSE, and no source uses it
// left out: INPUT_DEVICE_VKEYBOARD: another name of ID_KINECT, and no source uses it
// left out: kInputDevice_Gamepad: another name of ID_GAMEPAD, and no source uses it
// left out: kInputDevice_Keyboard: another name of ID_KEYBOARD, and no source uses it
// left out: kInputDevice_Mouse: another name of ID_MOUSE, and no source uses it
// left out: kKeyboard: another name of ID_KEYBOARD, and no source uses it

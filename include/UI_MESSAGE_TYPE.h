// UI_MESSAGE_TYPE.h: enum UI_MESSAGE_TYPE
// Written by FDecomp from 151 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

enum UI_MESSAGE_TYPE : int
{
    UIMT_UPDATE = 0,                      // 4 copies, 2 cite the PDB
    kMessage_Update = 0,                  // also: 26 copies, 26 cite the PDB
    UI_MESSAGE_UPDATE = 0,                // also: 8 copies, 2 cite the PDB
    kUpdate = 0,                          // also: 22 copies
    UI_MESSAGE_TYPE_UPDATE = 0,           // also: 2 copies
    UI_MESSAGE_TYPE_ZERO = 0,             // also: 2 copies
    UIM_UPDATE = 0,                       // also: 1 copy
    kUIMessage_0 = 0,                     // also: 1 copy
    UIMT_SHOW = 1,                        // 5 copies, 3 cite the PDB
    kMessage_Show = 1,                    // also: 39 copies, 39 cite the PDB
    UI_MESSAGE_SHOW = 1,                  // also: 12 copies, 2 cite the PDB
    kShow = 1,                            // also: 26 copies
    UI_MESSAGE_TYPE_SHOW = 1,             // also: 7 copies
    Open = 1,                             // also: 1 copy
    UIM_SHOW = 1,                         // also: 1 copy
    UI_MESSAGE_1 = 1,                     // also: 1 copy
    UIMT_RESHOW = 2,                      // 3 copies, 1 cites the PDB
    kMessage_Reshow = 2,                  // also: 26 copies, 26 cite the PDB
    kReshow = 2,                          // also: 14 copies
    UIM_RESHOW = 2,                       // also: 1 copy
    UIMT_HIDE = 3,                        // 5 copies, 2 cite the PDB
    kMessage_Hide = 3,                    // also: 40 copies, 40 cite the PDB
    kHide = 3,                            // also: 27 copies, 4 cite the PDB
    UI_MESSAGE_HIDE = 3,                  // also: 12 copies, 2 cite the PDB
    UI_MESSAGE_TYPE_HIDE = 3,             // also: 3 copies
    Close = 3,                            // also: 1 copy
    HideMenu = 3,                         // also: 1 copy
    UIMSG_HIDE = 3,                       // also: 1 copy
    UIM_HIDE = 3,                         // also: 1 copy
    UI_MESSAGE_3 = 3,                     // also: 1 copy
    UI_MESSAGE_TYPE_3 = 3,                // also: 1 copy
    UMT_HIDE = 3,                         // also: 1 copy
    UIMT_FORCE_HIDE = 4,                  // 2 copies, 1 cites the PDB
    UIM_FORCE_HIDE = 4,                   // also: 1 copy
    UIMT_SCALEFORM_EVENT = 5,             // 3 copies, 1 cites the PDB
    kMessage_ScaleformEvent = 5,          // also: 3 copies, 3 cite the PDB
    kScaleformEvent = 5,                  // also: 5 copies
    UIMT_USER_EVENT = 6,                  // 1 copy
    kMessage_UserEvent = 6,               // also: 4 copies, 4 cite the PDB
    kUserEvent = 6,                       // also: 5 copies, 1 cites the PDB
    MESSAGE_TYPE_6 = 6,                   // also: 1 copy
    kMessage = 6,                         // also: 1 copy
    UIMT_INVENTORY_UPDATE = 7,            // 1 copy
    kMessage_InventoryUpdate = 7,         // also: 1 copy, 1 cites the PDB
    kInventoryUpdate = 7,                 // also: 3 copies
    kUserProfileChange = 8,               // 2 copies
    kMUStatusChange = 9,                  // 2 copies
    UIMT_RESUME_CACHING = 10,             // 1 copy
    kResumeCaching = 10,                  // also: 2 copies
    UIMT_UPDATE_CONTROLLER = 11,          // 1 copy
    UI_MESSAGE_TYPE_UPDATE_CONTROLS = 11, // also: 1 copy
    kUpdateController = 11,               // also: 1 copy
    UIMT_CHATTER_EVENT = 12,              // 1 copy
    UI_MESSAGE_TYPE_TERMINAL = 12,        // also: 1 copy
    UIMT_COUNT = 13                       // 1 copy
};
// maybe several enumerations: no name is in two of these groups of copies: 47, 38, 20, 9, 6, 2, 2, 1, ...
// left out: UIMT_MU_STATUS_CHANGE: another name of kMUStatusChange, and no source uses it
// left out: UIMT_USER_PROFILE_CHANGE: another name of kUserProfileChange, and no source uses it
// left out: UIM_SCALEFORM_EVENT: a wrong name of 7
// left out: UIM_USER_EVENT: a wrong name of 11
// left out: UI_MESSAGE_FORCE_HIDE: a wrong name of 10
// left out: UI_MESSAGE_NONE: another name of UIMT_UPDATE, and no source uses it
// left out: UI_MESSAGE_RESET: a wrong name of 2
// left out: UI_MESSAGE_RESHOW: another name of UIMT_RESHOW, and no source uses it
// left out: UI_MESSAGE_TYPE_SCALEFORM: a wrong name of 6
// left out: UI_MESSAGE_USER_EVENT: a wrong name of 7
// left out: UpdateMenu: a wrong name of 6
// left out: kDialogueUpdate: a wrong name of 6
// left out: kForceHide: another name of UIMT_FORCE_HIDE, and no source uses it
// left out: kUnknown: another name of UIMT_UPDATE, and no source uses it

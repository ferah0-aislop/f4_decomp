// DIALOGUE_SUBTYPE.h: enum DIALOGUE_SUBTYPE
// Written by FDecomp from 46 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

enum DIALOGUE_SUBTYPE : int
{
    DST_PLAYERDIALOGUE_CUSTOM = 0,               // 1 copy, 1 cites the PDB
    DIALOGUE_SUBTYPE_CUSTOM = 0,                 // also: 2 copies, 2 cite the PDB
    DST_PLAYERDIALOGUE_PLAYER_RUMOR = 2,         // 1 copy, 1 cites the PDB
    DST_COMMANDDIALOGUE_CALL = 4,                // 1 copy, 1 cites the PDB
    DST_COMMANDDIALOGUE_FOLLOW = 5,              // 1 copy, 1 cites the PDB
    DST_COMMANDDIALOGUE_MOVE = 6,                // 1 copy, 1 cites the PDB
    DST_COMMANDDIALOGUE_ATTACK = 7,              // 1 copy, 1 cites the PDB
    DST_COMMANDDIALOGUE_INSPECT = 8,             // 1 copy, 1 cites the PDB
    DST_COMMANDDIALOGUE_RETRIEVE = 9,            // 1 copy, 1 cites the PDB
    DST_COMMANDDIALOGUE_STAY = 10,               // 1 copy, 1 cites the PDB
    DST_COMMANDDIALOGUE_RELEASE = 11,            // 1 copy, 1 cites the PDB
    DST_COMMANDDIALOGUE_HEAL = 14,               // 1 copy, 1 cites the PDB
    DST_COMMANDDIALOGUE_ASSIGN = 15,             // 1 copy, 1 cites the PDB
    DST_COMMANDDIALOGUE_ENTER = 16,              // 1 copy, 1 cites the PDB
    DST_FAVOR_AGREE = 19,                        // 1 copy, 1 cites the PDB
    DST_FAVOR_REFUSE = 20,                       // 1 copy, 1 cites the PDB
    RefuseAction = 20,                           // also: 2 copies
    kFavorRefusal = 0x14,                        // also: 1 copy
    kSubtype_Refuse = 0x14,                      // also: 1 copy
    RefuseOwned = 22,                            // 1 copy
    kFavorMoralRefusal = 0x16,                   // also: 1 copy
    kSubtype_RefuseOwned = 0x16,                 // also: 1 copy
    DIALOGUE_SUBTYPE_18 = 0x18,                  // 1 copy
    DIALOGUE_SUBTYPE_MOVEMENT_BLOCKED = 0x18,    // also: 1 copy
    DIALOGUE_SUBTYPE_29 = 0x1d,                  // 1 copy
    DST_COMBAT_ORDER_FALLBACK = 0x25,            // 1 copy, 1 cites the PDB
    DST_COMBAT_ORDER_ADVANCE = 0x26,             // 1 copy, 1 cites the PDB
    DST_COMBAT_ORDER_FLANK = 0x27,               // 1 copy, 1 cites the PDB
    DST_COMBAT_ORDER_TAKE_COVER = 0x28,          // 1 copy, 1 cites the PDB
    DST_COMBAT_PROVIDE_SUPPORT = 0x2b,           // 1 copy, 1 cites the PDB
    kDialogueSubtype2E = 0x2e,                   // 1 copy
    DST_COMBAT_PICKPOCKET = 0x31,                // 1 copy, 1 cites the PDB
    DST_COMBAT_PICKPOCKET_NC = 0x36,             // 1 copy, 1 cites the PDB
    DST_COMBAT_STEAL_NC = 0x37,                  // 1 copy, 1 cites the PDB
    kDialogueSubtype37 = 0x37,                   // also: 1 copy
    DIALOGUE_SUBTYPE_OBSERVE_COMBAT = 0x54,      // 1 copy
    DIALOGUE_SUBTYPE_TRESPASS = 0x56,            // 1 copy
    DST_MISC_HELLO = 0x58,                       // 1 copy, 1 cites the PDB
    DIALOGUE_SUBTYPE_HELLO = 0x58,               // also: 1 copy
    DIALOGUE_SUBTYPE_PLAYER_GREETING = 0x58,     // also: 1 copy
    kDialogueSubtypeFirstKeyword = 0x58,         // also: 1 copy
    DIALOGUE_SUBTYPE_GOODBYE = 0x68,             // 1 copy
    DST_MISC_IDLE = 0x68,                        // also: 1 copy
    kDialogueSubtypeSecondKeyword = 0x68,        // also: 1 copy
    BreathLoop = 105,                            // 1 copy
    DST_MISC_BREATH_EXIT_BOW_ZOOM_SOUND = 0x6b,  // 1 copy, 1 cites the PDB
    DIALOGUE_SUBTYPE_BUMP = 0x6c,                // 1 copy
    BreathOut = 110,                             // 1 copy
    DST_MISC_OUT_OFF_BREATH_SOUND = 110,         // also: 1 copy
    DIALOGUE_SUBTYPE_LEAVE_WATER_BREATH = 0x70,  // 1 copy
    DIALOGUE_SUBTYPE_75 = 0x75,                  // 1 copy
    DST_MISC_GREETING = 0x76,                    // 1 copy, 1 cites the PDB
    DIALOGUE_SUBTYPE_GREETING = 0x76,            // also: 2 copies
    DST_MISC_PLAYER_ACTIVATE_DOOR = 0x77,        // 1 copy
    DIALOGUE_SUBTYPE_ACTIVATE = 122,             // 1 copy
    DST_MISC_PLAYER_AQUIRE_FEATURED_ITEM = 0x7c, // 1 copy, 1 cites the PDB
    DST_COUNT = 0x7d,                            // 1 copy, 1 cites the PDB
    kDialogueSubtypeNone = 0x7D                  // also: 1 copy
};
// maybe several enumerations: no name is in two of these groups of copies: 3, 2, 2, 1, 1, 1, 1, 1, ...
// left out: DIALOGUE_SUBTYPE_NONE: 125 in 1, -1 in 1
// left out: DIALOGUE_SUBTYPE_SCENE: a wrong name of 2
// left out: DS_PLACEHOLDER: another name of DST_PLAYERDIALOGUE_CUSTOM, and no source uses it

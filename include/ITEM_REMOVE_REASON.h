// ITEM_REMOVE_REASON.h: enum ITEM_REMOVE_REASON
// Written by FDecomp from 44 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

enum ITEM_REMOVE_REASON : int
{
    IRR_NONE = 0,                           // 16 copies, 10 cite the PDB
    kRemove = 0,                            // also: 3 copies, 1 cites the PDB
    ITEM_REMOVE_REASON_REMOVE = 0,          // also: 1 copy
    RemoveNone = 0,                         // also: 1 copy
    kRemoveForFarSkin = 0,                  // also: 1 copy
    kRemoveItem = 0,                        // also: 1 copy
    IRR_STEALING = 1,                       // 8 copies, 8 cite the PDB
    IRR_SELLING = 2,                        // 8 copies, 8 cite the PDB
    IRR_DROPPING = 3,                       // 8 copies, 8 cite the PDB
    DropInWorld = 3,                        // also: 1 copy
    ITEM_REMOVE_DROPPING = 3,               // also: 1 copy
    IRR_STORE_IN_CONTAINER = 4,             // 11 copies, 10 cite the PDB
    kItemRemoveReason_Unk4 = 4,             // also: 1 copy, 1 cites the PDB
    kStoreContainer = 4,                    // also: 1 copy, 1 cites the PDB
    kTransfer = 4,                          // also: 1 copy, 1 cites the PDB
    ITEM_REMOVE_REASON_STORE_CONTAINER = 4, // also: 1 copy
    MoveToContainer = 4,                    // also: 1 copy
    kRemoveMe = 4,                          // also: 1 copy
    IRR_STORE_IN_TEAMMATE = 5               // 8 copies, 8 cite the PDB
};
// maybe several enumerations: no name is in two of these groups of copies: 17, 3, 1, 1, 1, 1, 1, 1, ...
// left out: IRR_DROP: a wrong name of 1
// left out: IRR_SELL: a wrong name of 3
// left out: IRR_STEAL: a wrong name of 2

// hkVisualDebuggerProtocol_BidirectionalCommands.h: enum hkVisualDebuggerProtocol::BidirectionalCommands
// Written by FDecomp from 3 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace hkVisualDebuggerProtocol {
enum BidirectionalCommands : int
{
    HK_ADD_TOPLEVEL = 0x21,  // 2 copies
    HK_REMOVE_TOPLEVEL = 34, // 2 copies
    HK_REQUEST_OBJECT = 35,  // 2 copies
    HK_ADD_OBJECT = 36,      // 2 copies
    HK_UPDATE_MEMBER = 37,   // 2 copies
    HK_LIVE_OBJECT = 0x40    // 2 copies
};
}

// BSEventNotifyControl.h: enum BSEventNotifyControl
// Written by FDecomp from 466 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

enum BSEventNotifyControl : int
{
    BSEventNotifyControl_Continue = 0,  // 255 copies, 228 cite the PDB
    kContinue = 0,                      // also: 137 copies, 38 cite the PDB
    BSEventNotify_Continue = 0,         // also: 28 copies, 28 cite the PDB
    BSEVENT_CONTINUE = 0,               // also: 9 copies, 1 cites the PDB
    BSEventNotifyControl_kContinue = 0, // also: 7 copies, 1 cites the PDB
    kBSEventNotifyControl_Continue = 0, // also: 2 copies
    kControlContinue = 0,               // also: 2 copies
    BENC_CONTINUE = 0,                  // also: 1 copy
    BSEVENTNOTIFY_CONTINUE = 0,         // also: 1 copy
    kBSEventNotifyContinue = 0,         // also: 1 copy
    kEventContinue = 0,                 // also: 1 copy
    kEventNotifyContinue = 0,           // also: 1 copy
    kEventNotifyControl_Continue = 0,   // also: 1 copy
    kEvent_Notify_Continue = 0,         // also: 1 copy
    kNotifyContinue = 0,                // also: 1 copy
    BSEventNotifyControl_Stop = 1,      // 243 copies, 227 cite the PDB
    BSEventNotify_Stop = 1              // also: 28 copies, 28 cite the PDB
};
// maybe several enumerations: no name is in two of these groups of copies: 255, 137, 28, 17, 9, 7, 2, 2, ...
// left out: BENC_STOP: another name of Stop, and no source uses it
// left out: BSEVENTNOTIFY_STOP: another name of Stop, and no source uses it
// left out: BSEVENT_STOP: another name of Stop, and no source uses it
// left out: BSEventNotifyControl_kStop: another name of Stop, and no source uses it
// left out: BSEvent_Continue: another name of Continue, and no source uses it
// left out: Continue: VisitAction has it
// left out: Stop: VisitAction has it
// left out: kBSEventNotifyControl_Stop: another name of Stop, and no source uses it
// left out: kBSEventNotifyStop: another name of Stop, and no source uses it
// left out: kEventNotifyControl_Stop: another name of Stop, and no source uses it
// left out: kEventStop: another name of Stop, and no source uses it
// left out: kEvent_Notify_Handled: another name of Stop, and no source uses it
// left out: kNotifyStop: another name of Stop, and no source uses it
// left out: kStop: another name of Stop, and no source uses it
// left out: kStopSending: another name of Stop, and no source uses it

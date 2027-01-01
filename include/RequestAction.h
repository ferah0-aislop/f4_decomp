// RequestAction.h: enum RequestAction
// Written by FDecomp from 5 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

enum RequestAction : int
{
    NoAction = 0,        // 5 copies
    QueueToStreamer = 1, // 3 copies
    Create = 1,          // also: 1 copy
    Load = 1             // also: 1 copy
};

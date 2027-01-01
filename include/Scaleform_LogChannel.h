// Scaleform_LogChannel.h: enum Scaleform::LogChannel
// Written by FDecomp from 13 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace Scaleform {
enum LogChannel : int
{
    LogChannel_General = 0x1000,     // 13 copies
    LogChannel_Debug = 0x2000,       // 12 copies
    LogChannel_Render = 0x3000,      // 11 copies
    LogChannel_Script = 0x4000,      // 11 copies
    LogChannel_Parse = 0x5000,       // 11 copies
    LogChannel_Action = 0x6000,      // 11 copies
    LogChannel_Memory = 0x7000,      // 11 copies
    LogChannel_Performance = 0x8000, // 11 copies
    LogChannel_Mask = 0xF000         // 11 copies
};
}

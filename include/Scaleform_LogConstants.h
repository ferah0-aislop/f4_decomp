// Scaleform_LogConstants.h: enum Scaleform::LogConstants
// Written by FDecomp from 10 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace Scaleform {
enum LogConstants : int
{
    Log_Message = 4096,        // 7 copies
    Log_DebugMessage = 8192,   // 7 copies
    Log_Warning = 0x21000,     // 9 copies
    Log_DebugWarning = 139264, // 7 copies
    Log_Error = 200704,        // 8 copies
    Log_DebugError = 204800,   // 7 copies
    Log_DebugAssert = 270336   // 7 copies
};
}

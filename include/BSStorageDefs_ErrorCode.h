// BSStorageDefs_ErrorCode.h: enum BSStorageDefs::ErrorCode
// Written by FDecomp from 170 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace BSStorageDefs {
enum ErrorCode : int
{
    NONE = 0,                    // 11 copies, 2 cite the PDB
    kSuccess = 0,                // also: 94 copies, 15 cite the PDB
    kNoError = 0,                // also: 8 copies, 2 cite the PDB
    ERROR_NONE = 0,              // also: 2 copies, 1 cites the PDB
    kNone = 0,                   // also: 25 copies
    kErrorNone = 0,              // also: 12 copies
    Success = 0,                 // also: 3 copies
    kOK = 0,                     // also: 3 copies
    kErrorCode_None = 0,         // also: 2 copies
    kError_None = 0,             // also: 2 copies
    E_NO_ERROR = 0,              // also: 1 copy
    kError_OK = 0,               // also: 1 copy
    FAILED = 1,                  // 10 copies, 2 cite the PDB
    kError = 1,                  // also: 3 copies
    ERROR_FAILED = 1,            // also: 1 copy
    kErrorCode_InvalidState = 1, // also: 1 copy
    kNotEnoughSpace = 1,         // also: 1 copy
    NOTSUPPORTED = 2             // 13 copies, 4 cite the PDB
};
// maybe several enumerations: no name is in two of these groups of copies: 119, 14, 12, 8, 3, 3, 2, 2, ...
// left out: EndOfStream: a wrong name of 1
// left out: InsufficientSpace: a wrong name of 1
// left out: OK: another name of NONE, and no source uses it
// left out: PARAM_ERROR: a wrong name of 1
// left out: kBufferFull: another name of FAILED, and no source uses it
// left out: kFail: another name of FAILED, and no source uses it
// left out: kFailed: another name of FAILED, and no source uses it
// left out: kFailure: another name of FAILED, and no source uses it
// left out: kInvalidSeek: a wrong name of 1
// left out: kNoSpace: a wrong name of 1
// left out: kSucceeded: another name of NONE, and no source uses it
}

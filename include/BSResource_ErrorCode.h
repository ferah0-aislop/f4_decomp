// BSResource_ErrorCode.h: enum BSResource::ErrorCode
// Written by FDecomp from 259 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace BSResource {
enum ErrorCode : int
{
    EC_NONE = 0,                     // 38 copies, 18 cite the PDB
    kNone = 0,                       // also: 52 copies, 8 cite the PDB
    RC_OK = 0,                       // also: 27 copies, 8 cite the PDB
    kSuccess = 0,                    // also: 13 copies, 2 cite the PDB
    Success = 0,                     // also: 25 copies
    kErrorNone = 0,                  // also: 10 copies
    RESOURCE_NONE = 0,               // also: 6 copies
    kErrorCode_None = 0,             // also: 5 copies
    ERROR_NONE = 0,                  // also: 4 copies
    E_NONE = 0,                      // also: 4 copies
    E_ERROR_NONE = 0,                // also: 3 copies
    RE_NONE = 0,                     // also: 3 copies
    kError_None = 0,                 // also: 3 copies
    EC_OK = 0,                       // also: 2 copies
    ERR_NONE = 0,                    // also: 2 copies
    kErrorSuccess = 0,               // also: 2 copies
    ERROR_OK = 0,                    // also: 1 copy
    OK = 0,                          // also: 1 copy
    RC_NONE = 0,                     // also: 1 copy
    RESOURCE_ERROR_NONE = 0,         // also: 1 copy
    kOK = 0,                         // also: 1 copy
    EC_NOT_EXIST = 1,                // 19 copies, 14 cite the PDB
    kNotExist = 1,                   // also: 43 copies, 5 cite the PDB
    RC_INVALID_ID = 1,               // also: 2 copies, 2 cite the PDB
    NotFound = 1,                    // also: 10 copies
    NotExist = 1,                    // also: 7 copies
    RESOURCE_NOT_EXIST = 1,          // also: 5 copies
    kNotFound = 1,                   // also: 5 copies
    E_NOT_EXIST = 1,                 // also: 3 copies
    RC_NOT_EXIST = 1,                // also: 3 copies
    RC_NOT_FOUND = 1,                // also: 3 copies
    kError = 1,                      // also: 2 copies
    EC_NOT_FOUND = 1,                // also: 1 copy
    EC_QUEUE = 1,                    // also: 1 copy
    ERROR_NOT_EXIST = 1,             // also: 1 copy
    ERROR_ONE = 1,                   // also: 1 copy
    RESOURCE_ERROR_NOT_FOUND = 1,    // also: 1 copy
    kError1 = 1,                     // also: 1 copy
    kErrorNotExist = 1,              // also: 1 copy
    kError_FileNotFound = 1,         // also: 1 copy
    kError_Missing = 1,              // also: 1 copy
    kLoad = 1,                       // also: 1 copy
    kMissing = 1,                    // also: 1 copy
    EC_INVALID_PATH = 2,             // 17 copies, 13 cite the PDB
    kInvalidPath = 2,                // also: 10 copies, 2 cite the PDB
    RESOURCE_INVALID_PATH = 2,       // also: 5 copies
    RESOURCE_ERROR_INVALID_PATH = 2, // also: 1 copy
    kBadPath = 2,                    // also: 1 copy
    kError2 = 2,                     // also: 1 copy
    kErrorInvalidPath = 2,           // also: 1 copy
    kError_PathNotFound = 2,         // also: 1 copy
    EC_FILE_ERROR = 3,               // 20 copies, 16 cite the PDB
    kFileError = 3,                  // also: 7 copies
    RESOURCE_FILE_ERROR = 3,         // also: 5 copies
    CopyFailed = 3,                  // also: 2 copies
    kFailed = 3,                     // also: 2 copies
    FileError = 3,                   // also: 1 copy
    RC_FILE_ERROR = 3,               // also: 1 copy
    RESOURCE_ERROR_FILE_ERROR = 3,   // also: 1 copy
    kError3 = 3,                     // also: 1 copy
    kError_Generic = 3,              // also: 1 copy
    EC_INVALID_TYPE = 4,             // 17 copies, 13 cite the PDB
    EC_MEMORY_ERROR = 5,             // 17 copies, 13 cite the PDB
    RESOURCE_MEMORY_ERROR = 5,       // also: 1 copy
    EC_BUSY = 6,                     // 19 copies, 14 cite the PDB
    RC_QUEUED = 6,                   // also: 2 copies, 2 cite the PDB
    kBusy = 6,                       // also: 6 copies, 1 cites the PDB
    kAsyncPending = 6,               // also: 1 copy, 1 cites the PDB
    Busy = 6,                        // also: 12 copies
    ERROR_BUSY = 6,                  // also: 2 copies
    RC_PENDING = 6,                  // also: 2 copies
    EC_PENDING = 6,                  // also: 1 copy
    ERROR_SIX = 6,                   // also: 1 copy
    ERR_PENDING = 6,                 // also: 1 copy
    E_ERROR_BUSY = 6,                // also: 1 copy
    Pending = 6,                     // also: 1 copy
    RESOURCE_BUSY = 6,               // also: 1 copy
    kErrorCode_Pending = 6,          // also: 1 copy
    kErrorInvalidParameter = 6,      // also: 1 copy
    kError_Busy = 6,                 // also: 1 copy
    kStreamed = 6,                   // also: 1 copy
    EC_INVALID_PARAM = 7,            // 18 copies, 14 cite the PDB
    EC_UNSUPPORTED = 8,              // 22 copies, 14 cite the PDB
    kUnsupported = 8,                // also: 37 copies, 2 cite the PDB
    Unsupported = 8,                 // also: 2 copies
    E_ERROR_UNSUPPORTED = 8,         // also: 1 copy
    RC_UNSUPPORTED = 8,              // also: 1 copy
    RE_UNSUPPORTED = 8,              // also: 1 copy
    Unavailable = 8,                 // also: 1 copy
    kErrorUnsupported = 8,           // also: 1 copy
    kWrongMode = 8                   // also: 1 copy
};
// the type isn't sure: none in 224, unsigned int in 31, int in 4
// maybe several enumerations: no name is in two of these groups of copies: 92, 40, 28, 26, 10, 6, 5, 4, ...
// left out: EC_INVALID: a wrong name of 8
// left out: ERROR_BAD_SIZE: another name of EC_MEMORY_ERROR, and no source uses it
// left out: ERROR_FLAG_NONE: another name of EC_NONE, and no source uses it
// left out: ERROR_INVALID: another name of EC_INVALID_PATH, and no source uses it
// left out: ERROR_IO: another name of EC_INVALID_TYPE, and no source uses it
// left out: ERROR_MEMORY: a wrong name of 3
// left out: ERROR_NOT_FOUND: another name of EC_NOT_EXIST, and no source uses it
// left out: ErrorCode_None: another name of EC_NONE, and no source uses it
// left out: ErrorCode_Success: another name of EC_NONE, and no source uses it
// left out: Fail: another name of EC_NOT_EXIST, and no source uses it
// left out: InvalidPath: another name of EC_INVALID_PATH, and no source uses it
// left out: None: another name of EC_NONE, and no source uses it
// left out: Okay: another name of EC_NONE, and no source uses it
// left out: RC_FAILED: 1 in 3, 6 in 2
// left out: RC_INVALID: a wrong name of 8
// left out: RC_INVALID_NAME: a wrong name of 7
// left out: RC_INVALID_PATH: a wrong name of 1
// left out: RC_INVALID_TYPE: a wrong name of 2
// left out: RESOURCE_INVALID_PARAM: a wrong name of 8
// left out: RESOURCE_INVALID_TYPE: another name of EC_INVALID_TYPE, and no source uses it
// left out: kErrorGeneric: another name of EC_NOT_EXIST, and no source uses it
// left out: kError_NotExist: another name of EC_NOT_EXIST, and no source uses it
// left out: kError_Success: a wrong name of 1
// left out: kError_Unknown: another name of EC_INVALID_TYPE, and no source uses it
// left out: kInvalid: a wrong name of 8
// left out: kInvalidParam: another name of EC_INVALID_PARAM, and no source uses it
// left out: kInvalidType: another name of EC_INVALID_TYPE, and no source uses it
// left out: kMemoryError: another name of EC_MEMORY_ERROR, and no source uses it
// left out: kUnknown: another name of EC_NOT_EXIST, and no source uses it
}

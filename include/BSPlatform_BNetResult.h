// BSPlatform_BNetResult.h: enum BSPlatform::BNetResult
// Written by FDecomp from 300 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace BSPlatform {
enum BNetResult : int
{
    BNET_SUCCESS = 0,                             // 8 copies, 3 cite the PDB
    kSuccess = 0,                                 // also: 8 copies, 2 cite the PDB
    kBNetResult_OK = 0,                           // also: 56 copies
    kBNetResult_Success = 0,                      // also: 23 copies
    BNETRESULT_OK = 0,                            // also: 18 copies
    BNET_RESULT_OK = 0,                           // also: 15 copies
    BNET_OK = 0,                                  // also: 5 copies
    Success = 0,                                  // also: 4 copies
    BNetResult_Success = 0,                       // also: 3 copies
    BNET_RESULT_SUCCESS = 0,                      // also: 2 copies
    kResultOk = 0,                                // also: 2 copies
    BNetResult_Unknown = 0,                       // also: 1 copy
    Ok = 0,                                       // also: 1 copy
    kBNetSuccess = 0,                             // also: 1 copy
    kNetOk = 0,                                   // also: 1 copy
    BNET_INVALID_REQUEST = 2,                     // 1 copy, 1 cites the PDB
    RequestRejected = 2,                          // also: 3 copies
    kError = 2,                                   // also: 3 copies
    BNetResult_Cancelled = 2,                     // also: 2 copies
    BNET_RESULT_PENDING = 4,                      // 4 copies, 2 cite the PDB
    BNET_REQUEST_NOT_FOUND = 4,                   // also: 1 copy, 1 cites the PDB
    BNET_UNKNOWN_ERROR = 4,                       // also: 4 copies
    RequestIncomplete = 4,                        // also: 3 copies
    kDefault = 4,                                 // also: 3 copies
    BNET_RESULT_INVALID_PARAMETER = 4,            // also: 1 copy
    BNET_RESULT_NOT_FOUND = 4,                    // also: 1 copy
    ImageError = 4,                               // also: 1 copy
    kBNetResult_Error = 4,                        // also: 1 copy
    BNET_RESULT_NOT_INITIALIZED = 6,              // 1 copy, 1 cites the PDB
    kNotInitialized = 6,                          // also: 1 copy
    BNET_RESULT_NOT_LOGGED_IN = 7,                // 3 copies, 1 cites the PDB
    LoginRequired = 7,                            // also: 3 copies
    BNETRESULT_FAILURE = 7,                       // also: 2 copies
    BNetResult_Failed = 7,                        // also: 2 copies
    kNotLoggedIn = 7,                             // also: 2 copies
    kBNetResult_NotLoggedIn = 7,                  // also: 1 copy
    ModNotFound = 13,                             // 1 copy
    BNET_CANCELLED = 15,                          // 1 copy
    DownloadCancelled = 15,                       // also: 1 copy
    ModRequestFailed = 16,                        // 1 copy
    AccountNotFound = 107,                        // 1 copy
    AccountNotLinked = 108,                       // 1 copy
    BNET_UNACCEPTED_LEGAL_DOCUMENT = 0x6e,        // 1 copy, 1 cites the PDB
    NeedsEULA = 110,                              // also: 1 copy
    BNET_BEAM_EMAIL_ADDRESS_ALREADY_TAKEN = 0x78, // 1 copy, 1 cites the PDB
    AccountAlreadyExists = 120,                   // also: 1 copy
    ReportAlreadySent = 179,                      // 1 copy
    ReportAccepted = 182,                         // 1 copy
    BNET_RESULT_WRONG_CURRENCY = 0x10d,           // 2 copies
    ModDeleted = 269,                             // also: 1 copy
    BNETRESULT_UGC_111 = 0x111,                   // 1 copy
    BNETRESULT_UGC_112 = 0x112,                   // 1 copy
    ModDownloadFailed = 276,                      // 1 copy
    kWriteFailed = 276,                           // also: 1 copy
    ImageUnavailable = 279,                       // 1 copy
    BNET_CONTENT_BUFFER_ERROR = 0x119,            // 1 copy
    kResultFailed = 0x142,                        // 2 copies, 2 cite the PDB
    kLoginRequestFailed = 0x142,                  // also: 1 copy, 1 cites the PDB
    BNET_RESULT_LOGIN_FAILED = 0x142,             // also: 1 copy
    kResultPending = 0x145,                       // 18 copies, 18 cite the PDB
    BNET_NONE = 0x145,                            // also: 2 copies, 1 cites the PDB
    InProgress = 325                              // also: 1 copy
};
// maybe several enumerations: no name is in two of these groups of copies: 56, 25, 23, 18, 18, 17, 17, 10, ...
// left out: BNETRESULT_FAIL: a wrong name of 1
// left out: BNET_INVALID_ARGUMENT: a wrong name of 3
// left out: BNET_INVALID_REQUEST_ID: another name of BNET_INVALID_REQUEST, and no source uses it
// left out: BNET_IN_PROGRESS: a wrong name of 1
// left out: BNET_NOT_ENABLED: a wrong name of 5
// left out: BNET_RESULT_ABORTED: another name of BNET_INVALID_REQUEST, and no source uses it
// left out: BNET_RESULT_FAILED: 1 in 2, 6 in 1
// left out: BNET_RESULT_INVALID_ARGUMENT: a wrong name of 5
// left out: BNET_RESULT_NONE: another name of BNET_SUCCESS, and no source uses it
// left out: BNET_RESULT_SERVICE_UNAVAILABLE: another name of BNET_RESULT_NOT_INITIALIZED, and no source uses it
// left out: BNET_RESULT_TIMED_OUT: a wrong name of 3
// left out: BNetResultNone: a wrong name of 0
// left out: BNetResult_Dummy: another name of BNET_SUCCESS, and no source uses it
// left out: BNetResult_Error: a wrong name of 1
// left out: BNetResult_None: a wrong name of 0
// left out: BNetSuccess: another name of BNET_SUCCESS, and no source uses it
// left out: Failure: a wrong name of 1
// left out: eNone: another name of BNET_SUCCESS, and no source uses it
// left out: kBNetResultNone: another name of BNET_SUCCESS, and no source uses it
// left out: kBNetResultUnknown: another name of BNET_SUCCESS, and no source uses it
// left out: kBNetResult_None: another name of BNET_SUCCESS, and no source uses it
// left out: kBNetResult_Ok: another name of BNET_SUCCESS, and no source uses it
// left out: kNetResult_Ok: another name of BNET_SUCCESS, and no source uses it
// left out: kOk: another name of BNET_SUCCESS, and no source uses it
// left out: kResultNone: another name of BNET_SUCCESS, and no source uses it
}

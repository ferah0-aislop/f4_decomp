// ModManager_ASYNC_REQUEST_TYPE.h: enum ModManager::ASYNC_REQUEST_TYPE
// Written by FDecomp from 25 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace ModManager {
enum ASYNC_REQUEST_TYPE : int
{
    kRequestNone = 0,            // 1 copy, 1 cites the PDB
    NoRequest = 0,               // also: 1 copy
    ART_DEV_LOGIN = 1,           // 1 copy
    Login = 1,                   // also: 1 copy
    kLoginSteam = 2,             // 1 copy, 1 cites the PDB
    CreateAccount = 2,           // also: 1 copy
    kLinkSteam = 3,              // 1 copy, 1 cites the PDB
    LinkedLogin = 3,             // also: 1 copy
    ART_LOGIN = 4,               // 1 copy
    StandardLogin = 4,           // also: 1 copy
    kSubscribe = 5,              // 4 copies, 4 cite the PDB
    Subscribe = 5,               // also: 1 copy
    kUnsubscribe = 6,            // 4 copies, 4 cite the PDB
    Unsubscribe = 6,             // also: 1 copy
    kFollow = 7,                 // 4 copies, 4 cite the PDB
    Follow = 7,                  // also: 1 copy
    kUnfollow = 8,               // 4 copies, 4 cite the PDB
    Unfollow = 8,                // also: 1 copy
    Rate = 9,                    // 1 copy
    kRateContent = 9,            // also: 1 copy
    ART_REPORT = 10,             // 1 copy, 1 cites the PDB
    Report = 10,                 // also: 1 copy
    kInstallMod = 0xb,           // 1 copy, 1 cites the PDB
    Download = 11,               // also: 1 copy
    kDownloadMod = 11,           // also: 1 copy
    Link = 12,                   // 1 copy
    Unlink = 13,                 // 1 copy
    kCreateQuickAccount = 14,    // 1 copy, 1 cites the PDB
    QuickAccount = 14,           // also: 1 copy
    kRequest14 = 14,             // also: 1 copy
    CategorySearch = 15,         // 1 copy
    SearchCategory = 15,         // also: 1 copy
    kCategorySearch = 15,        // also: 1 copy
    FetchSubscribed = 16,        // 1 copy
    kRequest16 = 16,             // also: 1 copy
    kGetDetails = 0x11,          // 1 copy, 1 cites the PDB
    FetchDetails = 17,           // also: 1 copy
    kRequest17 = 17,             // also: 1 copy
    FetchDependency = 18,        // 1 copy
    kLoadThumbnail = 0x13,       // 1 copy, 1 cites the PDB
    ART_DOWNLOAD_IMAGE = 0x13,   // also: 1 copy
    Thumbnail = 19,              // also: 1 copy
    kDownloadDetailedImage = 20, // 1 copy, 1 cites the PDB
    kLoadImage = 0x14,           // also: 1 copy, 1 cites the PDB
    DetailedImage = 20,          // also: 1 copy
    kGetLegalDocuments = 21,     // 1 copy, 1 cites the PDB
    GetEULA = 21,                // also: 1 copy
    kAcceptLegalDocument = 0x16, // 1 copy, 1 cites the PDB
    FetchLegalDocument = 22,     // also: 1 copy
    kRequest22 = 22,             // also: 1 copy
    FetchBlacklist = 23,         // 1 copy
    FetchEmail = 24,             // 1 copy
    kRequest24 = 24              // also: 1 copy
};
// the type isn't sure: none in 20, unsigned int in 5
// maybe several enumerations: no name is in two of these groups of copies: 4, 1, 1, 1, 1, 1, 1, 1, ...
}

// _NvAPI_Status.h: enum _NvAPI_Status
// Written by FDecomp from 548 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

enum _NvAPI_Status : int
{
    NVAPI_NO_IMPLEMENTATION = -3,   // 479 copies, 276 cite the PDB
    NVAPI_API_NOT_INITIALIZED = -3, // also: 1 copy
    NVAPI_ERROR = -1,               // 2 copies
    NVAPI_OK = 0                    // 487 copies, 276 cite the PDB
};

// _NVAPI_MODULE_ID.h: enum _NVAPI_MODULE_ID
// Written by FDecomp from 542 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

enum _NVAPI_MODULE_ID : int
{
    NVAPI_MODULE_ID_0 = 0,    // 276 copies, 223 cite the PDB
    NVAPI_MODULE_DEFAULT = 0, // also: 200 copies
    NvapiDefaultModule = 0,   // also: 4 copies
    NVAPI_MODULE_CORE = 0,    // also: 1 copy
    NVAPI_MODULE_GPU = 0      // also: 1 copy
};
// maybe several enumerations: no name is in two of these groups of copies: 276, 200, 4, 1, 1, 1
// left out: NVAPI_MODULE_ID_DEFAULT: another name of NVAPI_MODULE_ID_0, and no source uses it

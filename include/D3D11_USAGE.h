// D3D11_USAGE.h: enum D3D11_USAGE
// Written by FDecomp from 7 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

enum D3D11_USAGE : int
{
    D3D11_USAGE_DEFAULT = 0,   // 6 copies, 1 cites the PDB
    D3D11_USAGE_IMMUTABLE = 1, // 4 copies, 1 cites the PDB
    D3D11_USAGE_DYNAMIC = 2,   // 5 copies, 1 cites the PDB
    D3D11_USAGE_STAGING = 3    // 5 copies, 1 cites the PDB
};

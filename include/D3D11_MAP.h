// D3D11_MAP.h: enum D3D11_MAP
// Written by FDecomp from 8 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

enum D3D11_MAP : int
{
    D3D11_MAP_READ = 1,               // 2 copies
    D3D11_MAP_WRITE = 2,              // 3 copies
    D3D11_MAP_READ_WRITE = 3,         // 2 copies
    D3D11_MAP_WRITE_DISCARD = 4,      // 7 copies
    D3D11_MAP_WRITE_NO_OVERWRITE = 5  // 2 copies
};

// D3D11_CPU_ACCESS_FLAG.h: enum D3D11_CPU_ACCESS_FLAG
// Written by FDecomp from 3 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

enum D3D11_CPU_ACCESS_FLAG : int
{
    D3D11_CPU_ACCESS_WRITE = 0x10000, // 3 copies, 1 cites the PDB
    D3D11_CPU_ACCESS_READ = 0x20000   // 1 copy
};

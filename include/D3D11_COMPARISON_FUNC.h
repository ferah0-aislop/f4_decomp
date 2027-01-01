// D3D11_COMPARISON_FUNC.h: enum D3D11_COMPARISON_FUNC
// Written by FDecomp from 3 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

enum D3D11_COMPARISON_FUNC : int
{
    D3D11_COMPARISON_NEVER = 1,         // 3 copies
    D3D11_COMPARISON_LESS = 2,          // 2 copies
    D3D11_COMPARISON_EQUAL = 3,         // 1 copy
    D3D11_COMPARISON_LESS_EQUAL = 4,    // 1 copy
    D3D11_COMPARISON_GREATER = 5,       // 1 copy
    D3D11_COMPARISON_NOT_EQUAL = 6,     // 1 copy
    D3D11_COMPARISON_GREATER_EQUAL = 7, // 1 copy
    D3D11_COMPARISON_ALWAYS = 8         // 1 copy
};

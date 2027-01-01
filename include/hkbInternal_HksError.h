// hkbInternal_HksError.h: enum hkbInternal::HksError
// Written by FDecomp from 30 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace hkbInternal {
enum HksError : int
{
    HKS_THROWING_ERROR = -500, // 1 copy
    LUA_ERRERR = -300,         // 1 copy
    LUA_ERRMEM = -200,         // 1 copy
    HKS_ERRRUN = -100,         // 1 copy
    LUA_ERRFILE = -5,          // 1 copy
    HKS_ERRSYNTAX = -4,        // 2 copies
    HKS_NO_ERROR = 0,          // 1 copy
    HKS_GC_YIELD = 1           // 1 copy
};
// maybe several enumerations: no name is in two of these groups of copies: 2, 1, 1
// left out: LUA_ERRRUN: another name of HKS_ERRRUN, and no source uses it
// left out: LUA_ERRSYNTAX: another name of HKS_ERRSYNTAX, and no source uses it
}

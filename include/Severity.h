// Severity.h: enum Severity
// Written by FDecomp from 3 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

enum class Severity : int
{
    kInfo = 0,    // 1 copy
    kInvalid = 4  // 1 copy
};
// left out: kError: 1 in 2, 2 in 1
// left out: kFatal: 2 in 2, 3 in 1
// left out: kWarning: 0 in 2, 1 in 1

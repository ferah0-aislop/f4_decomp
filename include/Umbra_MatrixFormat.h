// Umbra_MatrixFormat.h: enum Umbra::MatrixFormat
// Written by FDecomp from 4 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace Umbra {
enum MatrixFormat : int
{
    MF_COLUMN_MAJOR = 0, // 4 copies
    MF_ROW_MAJOR = 1     // 4 copies
};
}

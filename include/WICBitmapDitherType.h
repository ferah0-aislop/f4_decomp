// WICBitmapDitherType.h: enum WICBitmapDitherType
// Written by FDecomp from 3 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

enum WICBitmapDitherType : int
{
    WICBitmapDitherTypeNone = 0,           // 3 copies
    WICBitmapDitherTypeOrdered4x4 = 1,     // 2 copies
    WICBitmapDitherTypeErrorDiffusion = 8  // 2 copies
};

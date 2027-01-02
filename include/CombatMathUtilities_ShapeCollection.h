// CombatMathUtilities::ShapeCollection.h: CombatMathUtilities::ShapeCollection
// Written by FDecomp from 8 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 1 lines;
// "open": nobody knows.
#pragma once
#include "f4_common.h"

namespace CombatMathUtilities { class Cone; }
namespace CombatMathUtilities { class Shape; }

namespace CombatMathUtilities {
// size 0x150: 6 copies
struct ShapeCollection
{
public:
    __declspec(align(8)) unsigned char ShapeArray[0x150];   // 0x0: 3 functions, 6 copies; `Unknown1408c9ee0Array`: no header defines Unknown1408c9ee0Array; name only from private copies

    // By copies: how many write it so, of those that have it.
    unsigned int FindShapeIndex(unsigned short ausID) const;   // 1 copies; no body: one copy has a body; by copies

    // Named by the units: address, units that write it so, and those that don't.
    void AddShape(CombatMathUtilities::Cone const &);   // 0x1408afe50: 1
    bool CheckIntersection(CombatMathUtilities::Shape const &) const;   // 0x1408c4be0: 1
    void RemoveShapes(unsigned short);   // 0x1408c4bb0: 1
    // Left out: AddShape at 0x1408afed0: no header has the template CombatFlagsT
};
}

// hkDisplayGeometryType.h: enum hkDisplayGeometryType
// Written by FDecomp from 10 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

enum hkDisplayGeometryType : int
{
    HK_DISPLAY_RECTANGLE = 0,        // 2 copies
    HK_DISPLAY_POINT = 1,            // 1 copy
    HK_DISPLAY_LINE = 2,             // 1 copy
    HK_DISPLAY_AABB = 3,             // 2 copies
    HK_DISPLAY_TRIANGLE = 3,         // also: 1 copy
    HK_DISPLAY_CONE = 4,             // 3 copies
    HK_DISPLAY_SEMICIRCLE = 5,       // 2 copies
    HK_DISPLAY_NODE = 5,             // also: 1 copy
    HK_DISPLAY_CONVEX = 6,           // 2 copies
    HK_DISPLAY_GEOMETRY = 6,         // also: 1 copy
    HK_DISPLAY_TAPERED_CAPSULE = 10, // 2 copies
    HK_DISPLAY_MESH = 11,            // 2 copies
    HK_DISPLAY_SPLINE = 12           // 1 copy
};
// left out: HK_DISPLAY_BOX: 2 in 2, 4 in 1, 1 in 1
// left out: HK_DISPLAY_CAPSULE: 8 in 2, 2 in 1
// left out: HK_DISPLAY_CYLINDER: 9 in 1, 10 in 1, 3 in 1
// left out: HK_DISPLAY_INVALID: another name of HK_DISPLAY_RECTANGLE, and no source uses it
// left out: HK_DISPLAY_PLANE: 7 in 1, 9 in 1
// left out: HK_DISPLAY_SPHERE: 1 in 2, 7 in 1, 0 in 1
// left out: HK_DISPLAY_WIREFRAME: another name of HK_DISPLAY_SPLINE, and no source uses it

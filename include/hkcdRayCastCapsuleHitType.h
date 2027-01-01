// hkcdRayCastCapsuleHitType.h: enum hkcdRayCastCapsuleHitType
// Written by FDecomp from 20 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

enum hkcdRayCastCapsuleHitType : int
{
    HK_CD_RAY_CAPSULE_NONE = 0,    // 20 copies, 3 cite the PDB
    HK_CD_RAY_CAPSULE_CAP0 = 1,    // 6 copies, 3 cite the PDB
    HK_CD_RAY_CAPSULE_SPHERE0 = 1, // also: 14 copies
    HK_CD_RAY_CAPSULE_CAP1 = 2,    // 6 copies, 3 cite the PDB
    HK_CD_RAY_CAPSULE_SPHERE1 = 2, // also: 14 copies
    HK_CD_RAY_CAPSULE_BODY = 3     // 20 copies, 3 cite the PDB
};

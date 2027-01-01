// src/f4staging/f4blk_1417b0000_0_o2_mhkdisablemathconstructors.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#define HK_DISABLE_MATH_CONSTRUCTORS
#include "f4_common.h"
#include "hknpSolverInfo.h"
#include "hkPlanarPrelude.h"

// @f4 0x1417b0170
#pragma push_macro("HK_DISABLE_MATH_CONSTRUCTORS")
namespace f4m_1417b0170 {
// src: PDB facts (Mathisto, PC_PDB_2019 dev build) via Geiger-1 hklayout
// target: ?
// unit:   -Zi -W4 -WX -Ox -Ob1 -Oi -Ot -GF -Gm- -MD -GS- -fp:fast -Zc:wchar_t -Zc:forScope -GR -YuPhysics/Internal/hknpInternal.h -Gd -TP
// source: Havok/Physics/Internal/Dynamics/Solver/Contact/Mx/hknpMxContactSolverSetup.cpp (submit form: comments, line map and layout checks left out; full header: hklayout.h)
#ifndef HK_DISABLE_MATH_CONSTRUCTORS
#define HK_DISABLE_MATH_CONSTRUCTORS   // as the unit was built
#endif
// src: PC_PDB_2019 0x1417b0170 (byte twin of 0x14191f7e0)
extern __declspec(align(16)) const hkUint32 DAT_143834030[4];
extern __declspec(align(16)) const hkUint32 DAT_143834040[4];

// src: PDB facts (Mathisto), local names; function name from the PDB line table (hknpmxcontactsolversetup.inl)
void FUN_1417b0170(const hkVector4f& velocities, const hkVector4f& distance, hkVector4f& distanceOffset,
                                     hkVector4f& prevFrameRhs, const hknpSolverInfo* solverInfo, int addToPrevFrameRhs)
{
    const hkVector4f& zero = hkVector4f::getConstant<HK_QUADREAL_0>();
    const hkVector4f unitScale = (const hkVector4f&)solverInfo->m_unitScale;
    const hkVector4f comp = (const hkVector4f&)solverInfo->m_deltaTime;
    hkVector4f secondOrderThreshold;
    secondOrderThreshold.setMul(unitScale, *(const hkVector4f*)&DAT_143834030);
    secondOrderThreshold.setMul(secondOrderThreshold, comp);
    hkVector4f RHS;
    hkVector4f linearRecoveryDist;
    if (addToPrevFrameRhs)
    {
        linearRecoveryDist.setMul(distanceOffset, *(const hkVector4f*)&DAT_143834040);
        RHS.setMul(velocities, comp);
        RHS.setAdd(RHS, prevFrameRhs);
        linearRecoveryDist.setMin(linearRecoveryDist, secondOrderThreshold);
    }
    else
    {
        hkVector4f t;
        t.setMul(distance, *(const hkVector4f*)&DAT_143834040);
        RHS.setZero();
        t.setMin(t, secondOrderThreshold);
        linearRecoveryDist.setMax(zero, t);
    }
    RHS.setMin(RHS, zero);
    hkVector4f dist;
    dist.setSub(distance, distanceOffset);
    hkVector4f cur = distanceOffset;
    distanceOffset.setAdd(cur, linearRecoveryDist);
    hkVector4f thr;
    thr.setMul(linearRecoveryDist, hkVector4f::getConstant<HK_QUADREAL_2>());
    RHS.setSub(RHS, dist);
    dist.setSub(dist, linearRecoveryDist);
    thr.setAdd(thr, secondOrderThreshold);
    hkVector4f sel;
    sel.setSelect(thr.less(RHS), RHS, zero);
    distanceOffset.setSub(distanceOffset, sel);
    dist.setAdd(dist, sel);
    hkVector4f dm;
    dm.setSub(distance, linearRecoveryDist);
    distanceOffset.setMax(distanceOffset, dm);
    hkVector4f negEps;
    negEps.setNeg<4>(hkVector4f::getConstant<HK_QUADREAL_EPS>());
    distanceOffset.setMin(distanceOffset, negEps);
    prevFrameRhs = dist;
}
}   // namespace f4m_1417b0170
#pragma pop_macro("HK_DISABLE_MATH_CONSTRUCTORS")

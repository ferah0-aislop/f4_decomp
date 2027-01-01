// src/f4staging/f4blk_142850000_b_f2_mnipoint3ops.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#define NIPOINT3OPS_SPECIAL_MEMBERS
#include "f4_common.h"
#include "BSFixedString.h"
#include "NiPoint3.h"
#include "NiPoint3A.h"
#include "NiRefObject.h"
#include <math.h>
#include <xmmintrin.h>
#include "NiObject.h"
#include "NiAVObject.h"
#include "NiBound.h"
#include "NiMatrix3.h"
#include "NiTransform.h"

// @f4 0x14285ba90
#pragma push_macro("NIPOINT3OPS_SPECIAL_MEMBERS")
namespace f4m_14285ba90 {
#define NIPOINT3OPS_SPECIAL_MEMBERS

class TESObjectREFR;

extern NiRTTI DAT_145c0a280;

struct BSGraphicsState
{
    uint64_t uiRenderStateBlock[96];
    NiPoint3 kEyePos;
};

extern BSGraphicsState* DAT_146721b70;




class NiColor
{
public:
    float r;
    float g;
    float b;
};




class NiLight : public NiAVObject
{
public:
    NiColor m_kAmb;
    NiColor m_kDiff;
    NiColor m_kSpec;
    float m_fDimmer;
    NiBound ModelBound;
    void* m_pvRendererData;
};

// src: PC_PDB_2019 0x14285ba90
class BSLight : public NiRefObject
{
public:
    bool BoundWithinLightRadius(const NiBound& apBound, NiLight* apLight, float afRadiusScale) const;

private:
    float fLODDimmer;
    float fLuminance;
    unsigned int usFrustumCull;
    __m128 kGoboProjection[4];
    NiMatrix3 kShapeRotation;
    NiPoint3A bPointPosition;
    union
    {
        float fCenterAndHalfExtents[6];
        float fRadius;
        float fSpotParam[2];
    };
    NiLight* spLight;
};

// src: PC_PDB_2019 0x14285ba90
bool BSLight::BoundWithinLightRadius(const NiBound& apBound, NiLight* apLight, float afRadiusScale) const
{
    if (!apLight)
    {
        apLight = spLight;
    }

    if (apLight->GetRTTI() == &DAT_145c0a280)
    {
        return true;
    }

    NiPoint3 kLightDelta = apLight->m_kWorld.m_Translate;
    kLightDelta -= apBound.m_kCenter;
    kLightDelta -= DAT_146721b70->kEyePos;
    float fDist = sqrtf(kLightDelta.x * kLightDelta.x + kLightDelta.y * kLightDelta.y + kLightDelta.z * kLightDelta.z);
    return (fDist - apBound.m_fRadius * afRadiusScale) < apLight->m_kSpec.r;
}
}   // namespace f4m_14285ba90
#pragma pop_macro("NIPOINT3OPS_SPECIAL_MEMBERS")

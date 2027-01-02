// src/f4staging/f4blk_142840000_1_o2_mnipoint3ops-nipoint3.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#define NIPOINT3OPS_SPECIAL_MEMBERS
#define NIPOINT3_SPECIAL_MEMBERS
#define NIUPDATEDATA_SPECIAL_MEMBERS
#include "f4_common.h"
#include "NiPoint3.h"
#include <xmmintrin.h>
#include "NiUpdateData.h"
#include "NiAVObject.h"
#include "NiNode.h"
#include "BSVisit_BSVisitControl.h"

// @f4 0x142841790
#pragma push_macro("NIPOINT3OPS_SPECIAL_MEMBERS")
#pragma push_macro("NIPOINT3_SPECIAL_MEMBERS")
namespace f4m_142841790 {
#define NIPOINT3_SPECIAL_MEMBERS
#define NIPOINT3OPS_SPECIAL_MEMBERS

class __declspec(align(16)) NiMatrix3
{
public:
    __m128 m_pEntry[3];
};

class NiTransform
{
public:
    NiTransform() {}
    // Q14: explicit assignment: rotation, then the scale default, then translation and scale as one 16-byte row
    NiTransform& operator=(NiTransform const& r) { m_Rotate = r.m_Rotate; m_fScale = 1.0f; _mm_store_ps(&m_Translate.x, _mm_load_ps(&r.m_Translate.x)); return *this; }

    NiMatrix3 m_Rotate;
    NiPoint3 m_Translate;
    float m_fScale;
};

class NiCamera;




namespace BSVisit
{
    using ::BSVisit::BSVisitControl;

    template <class T>
    BSVisitControl TraverseScenegraphGeometries(NiAVObject* apObject, T& arVisitor);
}

namespace BSMultiIndexTriShapeUtils
{
    class DoProcessMultiIndexProjection
    {
    public:
        DoProcessMultiIndexProjection(NiPoint3 const& arWorldDirection, NiTransform const& aObjectWorldTrans, NiAVObject* apRoot)
        {
            // Q14: component-wise copy of the direction
            m_WorldDirection.x = arWorldDirection.x; m_WorldDirection.y = arWorldDirection.y; m_WorldDirection.z = arWorldDirection.z;
            m_ObjectWorldTrans = aObjectWorldTrans;
            m_pRoot = apRoot;
        }

        NiPoint3 m_WorldDirection;
        NiTransform m_ObjectWorldTrans;
        NiAVObject* m_pRoot;
    };

    void ProcessMultiIndexProjection(NiNode* apNode, NiPoint3 const& arWorldDirection, NiTransform const& aObjectWorldTrans);
}

// src: PC_PDB_2019 0x142841790
void BSMultiIndexTriShapeUtils::ProcessMultiIndexProjection(NiNode* apNode, NiPoint3 const& arWorldDirection, NiTransform const& aObjectWorldTrans)
{
    NiPoint3 kDirection = -arWorldDirection; // Q14: negated before the update call
    NiUpdateData updatedata;
    apNode->UpdateTransformAndBounds(updatedata);
    DoProcessMultiIndexProjection processMultiIndexProjFunctor(kDirection, aObjectWorldTrans, apNode);
    BSVisit::TraverseScenegraphGeometries(apNode, processMultiIndexProjFunctor);
}
}   // namespace f4m_142841790
#pragma pop_macro("NIPOINT3OPS_SPECIAL_MEMBERS")
#pragma pop_macro("NIPOINT3_SPECIAL_MEMBERS")

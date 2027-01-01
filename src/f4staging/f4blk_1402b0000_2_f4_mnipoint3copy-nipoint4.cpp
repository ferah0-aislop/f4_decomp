// src/f4staging/f4blk_1402b0000_2_f4_mnipoint3copy-nipoint4.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#define NIPOINT3COPY_SPECIAL_MEMBERS
#define NIPOINT4_SPECIAL_MEMBERS
#define NIUPDATEDATA_SPECIAL_MEMBERS
#include "f4_common.h"
#include "NiPointer.h"
#include <xmmintrin.h>
#include "NiTransform.h"
#include "NiRefObject.h"
#include "BSFixedString.h"
#include "NiUpdateData.h"
#include "NiObjectNET.h"
#include "NiAVObject.h"
#include "NiNode.h"

// @f4 0x1402b27c0
#pragma push_macro("NIPOINT3COPY_SPECIAL_MEMBERS")
#pragma push_macro("NIPOINT4_SPECIAL_MEMBERS")
namespace f4m_1402b27c0 {
#define NIPOINT4_SPECIAL_MEMBERS
#define NIPOINT3COPY_SPECIAL_MEMBERS

extern const float DAT_142c48d60;
extern __declspec(align(16)) const float DAT_142c48f50[4];
extern const __m128 DAT_142c48f60;

static __forceinline __m128 Rotate(const NiMatrix3 &rotation, __m128 v) {
  __m128 y = _mm_mul_ps(_mm_load_ps(rotation.m_pEntry[1].m_pt), _mm_shuffle_ps(v, v, 0x55));
  __m128 x = _mm_mul_ps(_mm_load_ps(rotation.m_pEntry[0].m_pt), _mm_shuffle_ps(v, v, 0));
  __m128 z = _mm_mul_ps(_mm_load_ps(rotation.m_pEntry[2].m_pt), _mm_shuffle_ps(v, v, 0xaa));
  return _mm_add_ps(_mm_add_ps(x, y), z);
}

// The last lane of the translation vector holds the uniform scale.
static __forceinline void InvertTransform(NiTransform &dest, const NiTransform &world) {
  struct TransposePairs {
    __m128 abLow, abHigh, cdLow, cdHigh, translation;
  } pairs;
  const __m128 fourth = _mm_load_ps(DAT_142c48f50);
  __m128 a = _mm_load_ps(world.m_Rotate.m_pEntry[0].m_pt);
  __m128 b = _mm_load_ps(world.m_Rotate.m_pEntry[1].m_pt);
  __m128 c = _mm_load_ps(world.m_Rotate.m_pEntry[2].m_pt);
  pairs.abLow = _mm_shuffle_ps(a, b, 0x44);
  pairs.abHigh = _mm_shuffle_ps(a, b, 0xee);
  pairs.cdLow = _mm_shuffle_ps(c, fourth, 0x44);
  pairs.translation = _mm_load_ps(&world.m_Translate.x);
  pairs.cdHigh = _mm_shuffle_ps(c, fourth, 0xee);
  NiMatrix3 &rotation = dest.m_Rotate;
  __m128 negative = _mm_sub_ps(_mm_setzero_ps(), pairs.translation);
  _mm_store_ps(rotation.m_pEntry[0].m_pt, _mm_shuffle_ps(pairs.abLow, pairs.cdLow, 0x88));
  _mm_store_ps(rotation.m_pEntry[1].m_pt, _mm_shuffle_ps(pairs.abLow, pairs.cdLow, 0xdd));
  _mm_store_ps(rotation.m_pEntry[2].m_pt, _mm_shuffle_ps(pairs.abHigh, pairs.cdHigh, 0x88));
  __m128 reciprocal =
      _mm_div_ps(DAT_142c48f60, _mm_shuffle_ps(pairs.translation, pairs.translation, 0xff));
  __m128 offset = Rotate(rotation, negative);
  offset = _mm_mul_ps(offset, reciprocal);
  // Exchange x and w to insert the inverse scale in the low lane.
  offset = _mm_shuffle_ps(offset, offset, 0x27);
  offset = _mm_move_ss(offset, reciprocal);
  _mm_store_ps(&dest.m_Translate.x, _mm_shuffle_ps(offset, offset, 0x27));
}

extern BSFixedString DAT_1458e2a00;

class NiCamera;




class bhkNPCollisionObject : public NiRefObject {
public:
  NiAVObject *m_pkSceneObject;
};
namespace bhkUtilFunctions {
bhkNPCollisionObject *FindFirstCollisionObject(NiAVObject *apObject);
}

namespace {
// src: PC_PDB_2019 0x1402b27c0
void FixRootBoneCollision(NiPointer<NiNode> &arspRootBone) {
  bhkNPCollisionObject *collision = bhkUtilFunctions::FindFirstCollisionObject(arspRootBone);
  NiPointer<NiNode> node(collision && collision->m_pkSceneObject
                            ? collision->m_pkSceneObject->IsNode()
                            : nullptr);
  if (node != arspRootBone && node && node->m_pkParent) {
    NiUpdateData updateData;
    arspRootBone->Update(updateData);
    node->m_pkParent->DetachChild(node);

    NiTransform newRootTransfLS;
    {
      NiTransform colObjTransfInv;
      colObjTransfInv.m_fScale = DAT_142c48d60;
      InvertTransform(colObjTransfInv, node->m_kWorld);
      const NiTransform product = colObjTransfInv * arspRootBone->m_kWorld;
      newRootTransfLS = product;
    }
    arspRootBone->m_kLocal = newRootTransfLS;
    node->AttachChild(arspRootBone, true);

    if (arspRootBone) {
      NiExtraData *extra = arspRootBone->GetExtraData(DAT_1458e2a00);
      if (extra) {
        node->AddExtraData(extra);
        arspRootBone->RemoveExtraData(DAT_1458e2a00);
      }
    }
    arspRootBone = node;
  }
}
}
}   // namespace f4m_1402b27c0
#pragma pop_macro("NIPOINT3COPY_SPECIAL_MEMBERS")
#pragma pop_macro("NIPOINT4_SPECIAL_MEMBERS")

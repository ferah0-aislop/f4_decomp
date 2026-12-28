// src/f4staging/f4blk_141610000_d_o2_mnipoint3copy.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#define NIPOINT3COPY_SPECIAL_MEMBERS
#include "f4_common.h"
#include "NiPoint3.h"
#include "BSTArray.h"
#include "NiAVObject.h"

// @f4 0x14161d570
#pragma push_macro("NIPOINT3COPY_SPECIAL_MEMBERS")
namespace f4m_14161d570 {
#define NIPOINT3COPY_SPECIAL_MEMBERS

extern const float DAT_14382b4d0;

class NiTransform {
public:
    float rotate[12];
    NiPoint3 translate;
    float scale;
};
class BSFlattenedBoneRef {
public:
    void* object;
    const NiTransform& GetWorldTransform() const;
};
struct BSBoneLODSetting {
    float distanceSquared;
    unsigned short bones;
    bool footIK;
};
struct GraphSkeleton {
    char skeletonData[0x30];
    unsigned boneCount;
};
struct GraphSetup {
    char setupData[0x20];
    GraphSkeleton* skeleton;
};
template <class T>
struct BoneArray : BSTArrayHeapAllocator, BSTArrayBase {
    T& operator[](unsigned int i) const { return static_cast<T*>(data)[i]; }
};
class BShkbAnimationGraph {
    char characterData[0x240];
    GraphSetup* setup;
    char remainingCharacterData[0x58];
    BoneArray<BSFlattenedBoneRef> BoneMappingA;
    BoneArray<void*> NonTransControllerA;
    BoneArray<BSBoneLODSetting> BoneLODA;
    char eventAndProjectData[0xa0];
    NiAVObject* spSkeletonRoot;
public:
    unsigned short GetBoneLOD(const NiPoint3* apOptionalEyePosition, bool abVisible, bool& abFootIKEnabled, unsigned short ausMinBones);
};

// src: PC_PDB_2019 0x14161d570
unsigned short BShkbAnimationGraph::GetBoneLOD(const NiPoint3* apOptionalEyePosition, bool abVisible, bool& abFootIKEnabled, unsigned short ausMinBones) {
    unsigned totalMapped = BoneMappingA.size;
    unsigned totalAvailable = setup->skeleton->boneCount;
    abFootIKEnabled = false;
    unsigned short mapped = static_cast<unsigned short>(totalMapped);
    unsigned short available = static_cast<unsigned short>(totalAvailable);
    unsigned short minimum = ausMinBones < mapped ? ausMinBones : mapped;
    unsigned short count = minimum;
    NiAVObject* root = spSkeletonRoot;
    if (root && abVisible) {
        count = available < mapped ? available : mapped;
        abFootIKEnabled = true;
        if (apOptionalEyePosition) {
            float invScale = DAT_14382b4d0 / spSkeletonRoot->m_kLocal.m_fScale;
            float invScaleSquared = invScale * invScale;
            NiPoint3 delta;
            delta.x = spSkeletonRoot->m_kWorld.m_Translate.x - apOptionalEyePosition->x;
            delta.y = spSkeletonRoot->m_kWorld.m_Translate.y - apOptionalEyePosition->y;
            delta.z = spSkeletonRoot->m_kWorld.m_Translate.z - apOptionalEyePosition->z;
            float distance = invScaleSquared * (delta.y * delta.y + delta.x * delta.x);
            for (unsigned i = 0; i < BoneLODA.size; ++i) {
                const BSBoneLODSetting& setting = BoneLODA[i];
                if (!(distance > setting.distanceSquared)) break;
                count = setting.bones > minimum ? setting.bones : minimum;
                abFootIKEnabled = setting.footIK;
            }
        }
    } else if (!count && root && BoneMappingA.size > 0 && BoneMappingA[0].object) {
        NiPoint3 delta = BoneMappingA[0].GetWorldTransform().translate;
        delta.x -= root->m_kWorldBound.m_kCenter.x;
        delta.y -= root->m_kWorldBound.m_kCenter.y;
        delta.z -= root->m_kWorldBound.m_kCenter.z;
        if (delta.y * delta.y + delta.x * delta.x + delta.z * delta.z > root->m_kWorldBound.m_fRadius * root->m_kWorldBound.m_fRadius) count = 1;
    }
    return count;
}
}   // namespace f4m_14161d570
#pragma pop_macro("NIPOINT3COPY_SPECIAL_MEMBERS")

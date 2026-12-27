// src/f4staging/f4blk_1405b0000_1_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#define BSTARRAY_ITERATORS
#include "f4_common.h"
#include "BSTArray.h"
#include "NiObject.h"
#include "NiRefObject.h"
#include "BSFixedString.h"
#include "BSTArray_inst.h"

// @f4 0x1405b1810
namespace f4m_1405b1810 {
struct Object;
struct Target;

// Captures by reference.  src: reasoned name
struct Pack {
    Object* object;
    bool* flag;
};

void FUN_1405ca780(Target* target, Pack* pack);

// Runs the worker on the target with the object and flag.
void FUN_1405b1810(Object* object, Target* target, bool flag)
{
    Pack pack = { object, &flag };
    FUN_1405ca780(target, &pack);
}
}   // namespace f4m_1405b1810

// @f4 0x1405b1850
namespace f4m_1405b1850 {

class NiAVObject : public NiObject
{
public:
    BSFixedString m_kName;
};

const char* BSstristr(const char* apStr, const char* apSubStr);


namespace BSSkin
{
    class Instance : public NiObject
    {
    public:
        BSTArray<const NiAVObject*, BSTArrayHeapAllocator> BoneA;
    };
}

class TESNPC
{
public:
    void ScaleFaceBones(BSSkin::Instance* apSkin) const;

private:
    void MorphFaceBone(NiAVObject* apBone, bool abScale) const;
};

extern "C" const char DAT_142cbb030[];

// src: PC_PDB_2019 0x1405b1850
void TESNPC::ScaleFaceBones(BSSkin::Instance* apSkin) const
{
    for (const NiAVObject* pBone : apSkin->BoneA)
    {
        if (pBone)
        {
            const char* pName = pBone->m_kName.QString();
            if (pName && BSstristr(pName, DAT_142cbb030) == pName)
                MorphFaceBone(const_cast<NiAVObject*>(pBone), true);
        }
    }
}
}   // namespace f4m_1405b1850

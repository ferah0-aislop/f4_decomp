// src/f4staging/f4blk_140f50000_b_f4.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#define NIPOINTER_WITHOUT_POINTER_COPY_ASSIGNMENTS
#include "f4_common.h"
#include "NiPoint3.h"
#include "BSTArray.h"
#include <intrin.h>
#include "NiPointer.h"

// @f4 0x140f5b6a0
namespace f4m_140f5b6a0 {
class NiAVObject;
class NiNode {
public:
    struct VTable {
        void* inherited[61];
        void (*DetachChild)(NiNode*, NiAVObject*);
    };
    VTable* vtable;
};

class NiRefObject {
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();
    long m_uiRefCount;

    void DecRefCount() {
        const unsigned newRefCount = _InterlockedDecrement(&m_uiRefCount);
        if (newRefCount == 0)
            DeleteThis();
    }
};

class NiAVObject : public NiRefObject {
    unsigned char objectNETMembers[24];
public:
    NiNode* m_pkParent;
};


class SpectatorThreatInfo {
    unsigned hSource, hTarget;
    unsigned eThreatLevel;
    unsigned __int64 iLastPerceivedTime;
    float fRadius;
    NiPoint3 LastKnownPosSource, LastKnownPosTarget;
    bool bHasSource, bHasTarget;
    NiPointer<NiAVObject> spDebugGeometry;
public:
    ~SpectatorThreatInfo() {
        NiAVObject* geometry = spDebugGeometry.m_pObject;
        if (geometry) {
            NiNode* parent = geometry->m_pkParent;
            if (parent)
                parent->vtable->DetachChild(parent, geometry);
            spDebugGeometry.reset();
        }
    }
};

template<class T, class Allocator>
class BSTArray : public Allocator, public BSTArrayBase {
    void DestructItems(unsigned aiStartIndex, unsigned aiCount);
};

template<>
// src: PC_PDB_2019 0x140f5b6a0
void BSTArray<SpectatorThreatInfo, BSTArrayHeapAllocator>::DestructItems(
    unsigned aiStartIndex, unsigned aiCount)
{
    SpectatorThreatInfo* next = static_cast<SpectatorThreatInfo*>(data) + aiStartIndex;
    for (unsigned i = 0; i < aiCount; ++i, ++next)
        next->~SpectatorThreatInfo();
}
}   // namespace f4m_140f5b6a0

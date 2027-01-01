// src/f4staging/f4blk_140fc0000_f_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#define NIPOINTER_WITHOUT_SPECIAL_MEMBERS
#define NIPOINT3COPY_SPECIAL_MEMBERS
#include "f4_common.h"
#include "NiPointer.h"
#include "NiRTTI.h"
#include "NiObject.h"
#include "NiAVObject.h"
#include "NiNode.h"
#include "NiPoint3.h"
#include "NiTransform.h"


// @f4 0x140fcf5a0
namespace f4m_140fcf5a0 {
// src: PC_PDB_2019 0x140fcf5a0







template <class T>
class NiTObjectArray {
public:
	void* __vftable;
	T* m_pBase;
	unsigned short m_usAlloced;
	unsigned short m_usSize;
	unsigned short m_usGrowDelta;
	unsigned short _pad;
};





extern const NiRTTI g_146098ca8;

class Projectile {
public:
	bool FindBlastNodes(NiAVObject* apRoot, NiPoint3& arBlastPosition);
};

bool Projectile::FindBlastNodes(NiAVObject* apRoot, NiPoint3& arBlastPosition)
{
	if (!apRoot) {
		return false;
	}

	bool bblastNodeFound = false;
	const NiRTTI* pk = apRoot->GetRTTI();
	while (pk) {
		if (pk == &g_146098ca8) {
			bblastNodeFound = true;
			arBlastPosition.x = apRoot->m_kWorld.m_Translate.x;
			arBlastPosition.y = apRoot->m_kWorld.m_Translate.y;
			arBlastPosition.z = apRoot->m_kWorld.m_Translate.z;
			break;
		}
		pk = pk->m_pkBaseRTTI;
	}

	NiNode* pnode = apRoot->IsNode();
	if (pnode) {
		for (unsigned int i = 0; !bblastNodeFound && i < pnode->m_kChildren.m_usSize; ++i) {
			NiAVObject* pChild = pnode->m_kChildren.m_pBase[i].m_pObject;
			bblastNodeFound |= FindBlastNodes(pChild, arBlastPosition);
		}
	}

	return bblastNodeFound;
}
}   // namespace f4m_140fcf5a0

// @f4 0x140fcf7e0
namespace f4m_140fcf7e0 {
extern unsigned DAT_1467347b4;  // _tls_index  // src: PDB 1.10.155
extern unsigned DAT_1438cce04;  // BSUntypedPointerHandle::hNull.iBits

// Thread-local marker at .tls + 0x9c0.  // src: PDB 1.10.155
extern __declspec(thread) int DAT_146a8c9c0;

void FUN_140fa4060(void* self);  // Projectile::RemoveImpacts  // src: PDB 1.10.155
void FUN_140699cc0(void* cause);  // ActorCause::DecRefCount  // src: PDB 1.10.155

// src: PDB 1.10.155
struct Projectile
{
    char pad0[0x1a0];
    void* actorCause;       // 0x1a0
    unsigned shooter;       // 0x1a8
    unsigned desiredTarget; // 0x1ac
};

// Saves the thread-local marker on entry; the caller restores it when done.
struct Marker
{
    int saved;
    Marker() : saved(DAT_146a8c9c0) { DAT_146a8c9c0 = 0x6a; }
};

// Projectile::CleanUpPointersOnDisable  // src: PDB 1.10.155
void FUN_140fcf7e0(Projectile* self)
{
    Marker marker;

    FUN_140fa4060(self);

    void* cause = self->actorCause;
    if (cause)
    {
        self->actorCause = nullptr;
        FUN_140699cc0(cause);
    }

    self->desiredTarget = DAT_1438cce04;
    DAT_146a8c9c0 = marker.saved;
}
}   // namespace f4m_140fcf7e0

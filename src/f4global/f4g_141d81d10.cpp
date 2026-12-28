#define NIPOINTER_WITHOUT_SPECIAL_MEMBERS
#include "f4_common.h"
#include "NiObject.h"
#include "NiRefObject.h"
#include <DirectXMath.h>
#include "NiPoint3.h"
#include "NiTransform.h"
#include "hkPlanarPrelude.h"
#include <emmintrin.h>
#include "NiPointer.h"
#include "NiObjectNET.h"
#include "NiAVObject.h"


// src: PDB 1.10.155
class NiUpdateData;
// src: PDB 1.10.155
class bhkWorld;
// src: PDB 1.10.155
// src: PDB 1.10.155
class bhkNPCollisionObjectBase;
// src: PDB 1.10.155
class bhkNPCollisionObject;

// src: PDB 1.10.155
template <class T, class Owner>
struct NiTFlags {
	T Flags;
};



// src: PDB 1.10.155 (class, struct, member, method, parameter and enumeration names, bases, layouts, virtual slots
// and template arguments of the stand-in types; template parameter names (T0, I0, ...) are ours; bytes no
// member names are gaps named by their offset)
class BSDynamicTriShape;
class BSFadeNode;
class BSFixedString;
class BSGeometry;
class BSLines;
class BSMultiBoundNode;
class BSSegmentedTriShape;
class BSSubIndexTriShape;
class BSTriShape;
class NiAlphaProperty;
class NiBound;
class NiCloningProcess;
class NiControllerManager;
class NiCullingProcess;
class NiGeometry;
class NiLight;
class NiNode;
class NiObjectGroup;
class NiParticleSystem;
class NiParticles;
class NiRTTI;
class NiStream;
class NiSwitchNode;
class NiTriBasedGeom;
class NiTriShape;
class NiTriStrips;
class NiUpdateData;
class PerformOpFunc;
class bhkBlendCollisionObject;   // no PDB type record: the class key is not known
class bhkLimitedHingeConstraint;   // no PDB type record: the class key is not known
class bhkNPCollisionObject;
class bhkNiCollisionObject;   // no PDB type record: the class key is not known
class bhkRigidBody;   // no PDB type record: the class key is not known



// src: PDB 1.10.155
class NiCollisionObject {
public:
	virtual void UpdateWorldData(NiUpdateData& updateData) = 0;
	unsigned char unknown008[8];
	NiAVObject* m_pkSceneObject;
};

// src: PDB 1.10.155
class bhkNPCollisionObjectBase : public NiCollisionObject {
protected:
	void SetSceneGraphTransformAndNotify(const NiTransform& kTransf);

public:
	NiTFlags<unsigned short, bhkNPCollisionObjectBase> m_uFlags;
};

// src: PDB 1.10.155
class bhkPhysicsSystem {
public:
	const bhkWorld* getBhkWorld() const;

	unsigned char unknown000[0x10];
	void* spSystemData;
	void* spSystemInstance;
	bool ActivateOnAdd;
};

// src: PDB 1.10.155
class bhkNPCollisionObject : public bhkNPCollisionObjectBase {
public:
	bool IsBodyStaticOrKeyframed() const;

	NiPointer<bhkPhysicsSystem> spSystem;
	unsigned int uiSystemBodyIdx;
};

// src: PDB 1.10.155
class bhkNPCollisionProxyObject : public bhkNPCollisionObjectBase {
public:
	NiPointer<bhkNPCollisionObject> spCollisionObject;
	unsigned char unknown028[8];
	__declspec(align(16)) NiTransform OffsetTransf;
	virtual void UpdateWorldData(NiUpdateData& __formal);
};

namespace DirectX {
// src: PC_PDB_2019 (the name the shared map gives this address)
	extern const XMVECTORI32 g_XMMask3;
// src: PC_PDB_2019 (the name the shared map gives this address)
	extern const XMVECTORI32 g_XMMaskW;
}

extern "C" {
	// bhkWorld::fPhysicsUpdateRemainderS (src: PDB 1.10.155): the shared map does not name this address
	extern float DAT_146542c24;
	// vHk2BSScaleSC (src: PDB 1.10.155): the shared map does not name this address
	extern __m128 DAT_146543d50;

	// hknpWorld::predictBodyTransform
	void FUN_1414beb80(void*, int, float, hkTransformf*);
	// bhkPhysicsSystem::GetBodyId
	unsigned int* FUN_141d83d10(bhkPhysicsSystem*, unsigned int*, unsigned int);
	// bhkPhysicsSystem::getWorld
	void* FUN_141d83de0(bhkPhysicsSystem*);
}

// src: PC_PDB_2019 0x141d81d10
void bhkNPCollisionProxyObject::UpdateWorldData(NiUpdateData& __formal)
{
	unsigned int flags; // Q14: the collision object's flag word, kept for the bytes (403 B with it, 398 B without; the PDB lists no such local)
	bhkNPCollisionObject* flaggedObject;

	bhkNPCollisionObject* collisionObject = spCollisionObject.m_pObject;
	bhkPhysicsSystem* physicsSystem = collisionObject->spSystem.m_pObject;
	if (physicsSystem == nullptr || physicsSystem->spSystemInstance == nullptr ||
		collisionObject->IsBodyStaticOrKeyframed() ||
		((flaggedObject = spCollisionObject.m_pObject),
			(flags = flaggedObject->m_uFlags.Flags),
			(static_cast<unsigned char>(flags >> 6) & 1) != 0)) {
		if (m_pkSceneObject != nullptr) {
			return m_pkSceneObject->UpdateWorldData(nullptr);
		}
	} else {
		NiTransform bodyWorldTransf;
		hkTransformf worldTransf;
		unsigned int bodyIdStorage;
		bhkPhysicsSystem* activeSystem = flaggedObject->spSystem.m_pObject;
		if (activeSystem->getBhkWorld() != nullptr) {
			bhkNPCollisionObject* currentObject = spCollisionObject.m_pObject;
			bhkPhysicsSystem* currentSystem = currentObject->spSystem.m_pObject;
			unsigned int* bodyIdAddress; // Q14: the body-id slot address, kept for the bytes (403 B with it, 389 B without; the PDB lists no such local)
			if (currentSystem != nullptr) {
				bodyIdAddress = FUN_141d83d10(currentSystem, &bodyIdStorage, currentObject->uiSystemBodyIdx);
			} else {
				bodyIdStorage = 0x7fffffff;
				bodyIdAddress = &bodyIdStorage;
			}
			const unsigned int bodyId = *bodyIdAddress;
			const float updateRemainder = DAT_146542c24;
			void* world = FUN_141d83de0(activeSystem);
			FUN_1414beb80(world, static_cast<int>(bodyId), updateRemainder, &worldTransf);

			bodyWorldTransf.m_fScale = 1.0f;
			_mm_store_ps(bodyWorldTransf.m_Rotate.m_pEntry[0].m_pt, DirectX::XMVectorAndInt(worldTransf.getRotation().getColumn(0).m_quad, DirectX::g_XMMask3));
			_mm_store_ps(bodyWorldTransf.m_Rotate.m_pEntry[1].m_pt, DirectX::XMVectorAndInt(worldTransf.getRotation().getColumn(1).m_quad, DirectX::g_XMMask3));
			_mm_store_ps(bodyWorldTransf.m_Rotate.m_pEntry[2].m_pt, DirectX::XMVectorAndInt(worldTransf.getRotation().getColumn(2).m_quad, DirectX::g_XMMask3));
			_mm_store_ps(&bodyWorldTransf.m_Translate.x, DirectX::XMVectorOrInt(DirectX::XMVectorAndInt(_mm_load_ps(&bodyWorldTransf.m_Translate.x), DirectX::g_XMMaskW), DirectX::XMVectorMultiply(worldTransf.getTranslation().m_quad, DAT_146543d50)));

			NiTransform offsetTransf = bodyWorldTransf * OffsetTransf;
			SetSceneGraphTransformAndNotify(offsetTransf);
		}
	}
}

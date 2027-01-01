// src/f4staging/f4blk_141c50000_c_f2_mnipoint3copy-nipoint3ops.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#define NIPOINT3COPY_SPECIAL_MEMBERS
#define NIPOINT3OPS_SPECIAL_MEMBERS
#include "f4_common.h"
#include "NiPoint3.h"
#include <float.h>
#include "NiAVObject.h"
#include "NiTransform.h"

// @f4 0x141c5cbb0
#pragma push_macro("NIPOINT3COPY_SPECIAL_MEMBERS")
#pragma push_macro("NIPOINT3OPS_SPECIAL_MEMBERS")
namespace f4m_141c5cbb0 {
#define NIPOINT3COPY_SPECIAL_MEMBERS
#define NIPOINT3OPS_SPECIAL_MEMBERS

class NiPSysData;
class NiColorA;



// Stand-in for the particle modifier base class: its size and the function overridden below.
class NiPSysModifier
{
public:
    virtual ~NiPSysModifier();
    virtual bool Update(float afTime, NiPSysData*, NiPoint3*, NiPoint3*, NiColorA*);

    char unknown_0008[0x28];
};

// src: PC_PDB_2019 (BSPSysInheritVelocityModifier layout and member names)
class BSPSysInheritVelocityModifier : public NiPSysModifier
{
public:
    virtual bool Update(float afTime, NiPSysData*, NiPoint3*, NiPoint3*, NiColorA*);

    NiAVObject* pEmitter;        // 0x30
    NiPoint3 PreviousPosition;   // 0x38
    NiPoint3 CurrentVelocity;    // 0x44
    float fPreviousUpdateTime;   // 0x50
    float fChanceToInherit;      // 0x54
    float fVelocityMultiplier;   // 0x58
    float fVelocityVariation;    // 0x5c
};

// Tracks the emitter's velocity: how far it moved since the previous update, over the time that passed. The first
// update (no previous time yet) only records the position.
// src: PC_PDB_2019 0x141c5cbb0
bool BSPSysInheritVelocityModifier::Update(float afTime, NiPSysData*, NiPoint3*, NiPoint3*, NiColorA*)
{
    if (pEmitter && fPreviousUpdateTime != afTime)
    {
        if (fPreviousUpdateTime != FLT_MAX)
        {
            NiPoint3 kMoved = pEmitter->m_kWorld.m_Translate - PreviousPosition;
            float fInverseElapsed = 1.0f / (afTime - fPreviousUpdateTime);
            CurrentVelocity = kMoved * fInverseElapsed;
        }
        PreviousPosition = pEmitter->m_kWorld.m_Translate;
        fPreviousUpdateTime = afTime;
    }
    return true;
}
}   // namespace f4m_141c5cbb0
#pragma pop_macro("NIPOINT3COPY_SPECIAL_MEMBERS")
#pragma pop_macro("NIPOINT3OPS_SPECIAL_MEMBERS")

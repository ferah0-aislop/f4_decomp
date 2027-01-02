// NiPosData.h: NiPosData
// Written by FDecomp from 44 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 3 lines;
// "open": nobody knows.
// Opt-in, as a declared one changes how the class is passed: #define one of these before the first #include.
// NIPOSDATA_CONSTRUCTOR_MEMBERS: 2 of 44 copies
#pragma once
#include "NiObject.h"
#include "f4_common.h"

class NiPosKey;
template<class T0> class NiPointer;

// size 0x28: the image, by an allocation at 0x141c21e3d
// base NiObject at 0x0: RTTI
class NiPosData : public NiObject
{
public:
    // overrides slots 0 2 27 28 29 30 31
    unsigned int m_uiNumKeys;   // 0x10: 5 functions, 23 copies, 2 cite the PDB
    unsigned char unk_14[0x4];   // 0x14; open
    NiPosKey * m_pkKeys;   // 0x18: 6 functions, 19 copies, 2 cite the PDB
    unsigned char m_eType[0x4];   // 0x20: 6 functions, 19 copies, 2 cite the PDB; `NiAnimationKey::KeyType`: no header defines NiAnimationKey::KeyType
    unsigned char m_ucKeySize;   // 0x24: 6 functions, 18 copies, 2 cite the PDB
    unsigned char unk_25[0x3];   // 0x25; open

#if defined(NIPOSDATA_CONSTRUCTOR_MEMBERS)
    NiPosData();   // shown, 2 copies, 1 cite the PDB; no body: m_eType has another type there; by copies
#endif

    // By copies: how many write it so, of those that have it.
    const NiPosKey * GetAnim(unsigned int & count, unsigned char & stride) const;   // 1 copies; no body: one copy has a body; by copies
    unsigned int GetNumVertices() const;   // 1 copies; no body: one copy has a body; by copies

    // Named by the units: address, units that write it so, and those that don't.
    void GetSequenceData(float,float,NiPointer<NiPosData> &);   // 0x141c30010: 1
    void SetAnim(void *,unsigned int,int);   // 0x141c2ff80: 1
    // Left out: ReplaceAnim at 0x141c2fef0: 12 forms of enum NiAnimationKey::KeyType in the copies
};

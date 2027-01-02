// hclOperator.h: hclOperator
// Written by FDecomp from 179 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 4 lines;
// "open": nobody knows.
// Opt-in, as a declared one changes how the class is passed: #define one of these before the first #include.
// HCLOPERATOR_CONSTRUCTOR_MEMBERS: 91 of 179 copies
#pragma once
#include "hkPlanarPrelude.h"
#include "f4_common.h"
#include "havok_base.h"

class hclClothInstance;
class hclOperatorExecutionData;
class hkBool;

// size 0x20: 173 copies
// base hkReferencedObject at 0x0: RTTI
class hclOperator : public hkReferencedObject
{
public:
    // overrides slots 0
    virtual hkBool spuSupported(hclClothInstance const *) const;   // slot 4: 1 functions, 1 copies
    virtual void unk_slot_05();   // slot 5: perhaps `_getStepTempMemorySize`, 0 functions, 1 copies; no function that matches calls it; open
    virtual void notifyPreExecution(hclOperatorExecutionData const &) const;   // slot 6: 1 functions, 1 copies
    virtual void unk_slot_07();   // slot 7: perhaps `getBufferUsage`: 3 votes, 0 copies cite the PDB; or `registerBufferUsage`: 3 votes, 0 copies cite the PDB
    virtual void unk_slot_08();   // slot 8: perhaps `getTransformSetUsage`: 4 votes, 0 copies cite the PDB; or `RegisterUsage`: 3 votes, 0 copies cite the PDB
    virtual void unk_slot_09();   // slot 9: no name; open
    virtual void unk_slot_0a();   // slot 10: no name; open
    virtual void unk_slot_0b();   // slot 11: no name; open
    virtual unsigned int _prepareOperatorTempMemory(hclClothInstance const *,void *) const;   // slot 12: 1 functions, 0 copies
    unsigned char unk_10[0x8];   // 0x10: 0 functions, 165 copies have `hkStringPtr name`; open
    unsigned int type;   // 0x18: 2 functions, 156 copies; name only from private copies
    unsigned char unk_1c[0x4];   // 0x1c: 0 functions, 16 copies have `unsigned int m_type`; open

#if defined(HCLOPERATOR_CONSTRUCTOR_MEMBERS)
    hclOperator(unsigned int a_flag);   // shown, 54 copies; no body: unk_10 has another type there; by copies
    hclOperator() {}   // shown, 33 of 34 copies; by copies
    hclOperator(hkFinishLoadedObjectFlag a_flag);   // shown, 1 copies; no body: names FUN_1414b01b0; by copies
    hclOperator(int a0_type);   // shown, 1 copies; no body: the header has no member for m_memSizeAndFlags; by copies
#endif
    // open: hclOperator(hclOperatorType a0_type) in 1 copies: no header defines hclOperatorType
};

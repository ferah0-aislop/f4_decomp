// TESEnchantableForm.h: TESEnchantableForm
// Written by FDecomp from 63 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 2 lines;
// "open": nobody knows.
// Opt-in, as a declared one changes how the class is passed: #define one of these before the first #include.
// TESENCHANTABLEFORM_CONSTRUCTOR_MEMBERS: 2 of 63 copies
#pragma once
#include "BaseFormComponent.h"
#include "f4_common.h"

class EnchantmentItem;
class ExtraDataList;
class TBO_InstanceData;
class TESForm;
struct UnloadEnchantmentFunctor;

// size 0x18: the image, by BGSExplosion
// base BaseFormComponent at 0x0: RTTI
class TESEnchantableForm : public BaseFormComponent
{
public:
    // overrides slots 0 2 3 4 6
    virtual int GetCastingType() const;   // slot 7: 0 functions, 1 copies; by copies
    EnchantmentItem * pFormEnchanting;   // 0x8: 19 functions, 32 copies; name only from private copies
    unsigned short castingType;   // 0x10: 2 functions, 17 copies; name only from private copies
    unsigned short amountOfEnchantment;   // 0x12: 5 functions, 14 copies; name only from private copies
    unsigned char unk_14[0x4];   // 0x14: 0 functions, 1 copies have `unsigned int castingType_14`; open

#if defined(TESENCHANTABLEFORM_CONSTRUCTOR_MEMBERS)
    TESEnchantableForm();   // shown, 2 copies; no body: no copy has a body; by copies
#endif

    // Named by the units: address, units that write it so, and those that don't.
    static void ForEachEnchantingOnForm(TESForm *,ExtraDataList const *,TBO_InstanceData const *,UnloadEnchantmentFunctor const &);   // 0x140dd6b00: 2
    static unsigned short GetFormBaseCharge(TESForm *,ExtraDataList const *);   // 0x140150610: 2
    static EnchantmentItem * GetFormEnchanting(TESForm *,ExtraDataList const *);   // 0x1401505a0: 6
};

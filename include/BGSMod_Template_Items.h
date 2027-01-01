// BGSMod::Template::Items.h: BGSMod::Template::Items
// Written by FDecomp from 76 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 3 lines;
// "open": nobody knows.
// Opt-in, as a declared one changes how the class is passed: #define one of these before the first #include.
// BGSMOD_TEMPLATE_ITEMS_CONSTRUCTOR_MEMBERS: 2 of 76 copies
#pragma once
#include "BSTArray_inst.h"
#include "BaseFormComponent.h"
#include "f4_common.h"

class ExtraDataList;
class TESBoundObject;
class TESFile;
class TESObjectREFR;
struct INSTANCE_FILTER;
struct Item;

namespace BGSMod {
namespace Template {
// size 0x20: 3 copies
// base BaseFormComponent at 0x0: RTTI
class Items : public BaseFormComponent
{
public:
    // overrides slots 0 1 2 3 4 5 6
    BSTArray<Item *> ItemA;   // 0x8: by copies

#if defined(BGSMOD_TEMPLATE_ITEMS_CONSTRUCTOR_MEMBERS)
    Items() {}   // shown, 1 of 2 copies; by copies
#endif

    // By copies: how many write it so, of those that have it.
    unsigned int QCount() const;   // 1 copies; no body: one copy has a body; by copies

    // Named by the units: address, units that write it so, and those that don't.
    static bool CreateInstanceDataForObjectAndExtra(TESBoundObject &,ExtraDataList &,INSTANCE_FILTER const *,bool);   // 0x1400517b0: 6
    static bool CreateInstanceDataForReference(TESObjectREFR *,INSTANCE_FILTER const *,bool);   // 0x140051700: 5
    void Load(TESFile *);   // 0x140051400: 21
};
}
}

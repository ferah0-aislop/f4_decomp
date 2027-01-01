// GameScript::FormOrInventoryObj.h: GameScript::FormOrInventoryObj
// Written by FDecomp from 208 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 3 lines;
// "open": nobody knows.
// Opt-in, as a declared one changes how the class is passed: #define one of these before the first #include.
// GAMESCRIPT_FORMORINVENTORYOBJ_CONSTRUCTOR_MEMBERS: 6 of 208 copies
// GAMESCRIPT_FORMORINVENTORYOBJ_DESTRUCTOR_MEMBERS: 1 of 208 copies
#pragma once
#include "f4_common.h"

class TESForm;
class TESObjectREFR;

namespace GameScript {
// size 0x10: 208 copies
class FormOrInventoryObj
{
public:
    __declspec(align(8)) unsigned char unk_00[0x8];   // 0x0: 1 functions, 208 copies have `TESForm * pFormOrContainer`; open
    unsigned char unk_08[0x8];   // 0x8: not settled: 0x8, 2 bytes, `unsigned short usUniqueID`: 117 copies (0 cite the PDB), 1 functions; or 0x8, 8 bytes, `unsigned long long pad`: 91 copies (0 cite the PDB), 0 functions

#if defined(GAMESCRIPT_FORMORINVENTORYOBJ_CONSTRUCTOR_MEMBERS)
    FormOrInventoryObj();   // shown, 6 copies; no body: 5 of 6 only declare it; by copies
    FormOrInventoryObj(unsigned long long ahObj);   // shown, 4 copies; no body: no copy has a body; by copies
#endif

#if defined(GAMESCRIPT_FORMORINVENTORYOBJ_DESTRUCTOR_MEMBERS)
    ~FormOrInventoryObj() {}   // shown, 1 of 1 copies; by copies
#endif

    // Named by the units: address, units that write it so, and those that don't.
    TESObjectREFR * GetContainer() const;   // 0x1412c6540: 3
    TESForm * GetForm() const;   // 0x1412c6520: 3
    unsigned short GetUniqueID() const;   // 0x1412c6560: 3
};
}

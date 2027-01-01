// GameScript::RefrOrInventoryObj.h: GameScript::RefrOrInventoryObj
// Written by FDecomp from 218 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 1 lines;
// "open": nobody knows.
// Opt-in, as a declared one changes how the class is passed: #define one of these before the first #include.
// GAMESCRIPT_REFRORINVENTORYOBJ_CONSTRUCTOR_MEMBERS: 111 of 218 copies
#pragma once
#include "f4_common.h"

class TESObjectREFR;

namespace GameScript {
// size 0x18: 126 copies
class RefrOrInventoryObj
{
public:
    TESObjectREFR * pRef;   // 0x0: 13 functions, 128 copies, 7 cite the PDB
    TESObjectREFR * pContainer;   // 0x8: 12 functions, 126 copies, 7 cite the PDB
    unsigned short usUniqueID;   // 0x10: 9 functions, 126 copies, 7 cite the PDB
    unsigned char unk_12[0x6];   // 0x12; open

#if defined(GAMESCRIPT_REFRORINVENTORYOBJ_CONSTRUCTOR_MEMBERS)
    RefrOrInventoryObj();   // shown, 111 copies; no body: 109 of 111 only declare it; by copies
#endif
};
}

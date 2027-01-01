// ContainerObject.h: ContainerObject
// Written by FDecomp from 68 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 2 lines;
// "open": nobody knows.
// Opt-in, as a declared one changes how the class is passed: #define one of these before the first #include.
// CONTAINEROBJECT_CONSTRUCTOR_MEMBERS: 2 of 68 copies
#pragma once
#include "f4_common.h"

class ContainerItemExtra;
class TESBoundObject;

// size 0x18: code: `new` in 1 sources, `sizeof` in 1 sources
struct ContainerObject
{
public:
    int uiCount;   // 0x0: 13 functions, 62 copies, 4 cite the PDB; cited as `count`; by copies
    unsigned char unk_04[0x4];   // 0x4; open
    TESBoundObject * pObj;   // 0x8: 17 functions, 63 copies, 4 cite the PDB; cited as `pObject`
    ContainerItemExtra * pItemExtra;   // 0x10: 5 functions, 24 copies; name only from private copies

#if defined(CONTAINEROBJECT_CONSTRUCTOR_MEMBERS)
    ContainerObject() : uiCount(1), pObj(0), pItemExtra(0) {}   // shown, 2 of 2 copies; by copies
#endif

    // Named by the units: address, units that write it so, and those that don't.
    void Copy(ContainerObject *);   // 0x14014e450: 2
};

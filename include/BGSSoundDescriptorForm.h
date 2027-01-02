// BGSSoundDescriptorForm.h: BGSSoundDescriptorForm
// Written by FDecomp from 155 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 5 lines;
// "open": nobody knows.
// Opt-in, as a declared one changes how the class is passed: #define one of these before the first #include.
// BGSSOUNDDESCRIPTORFORM_CONSTRUCTOR_MEMBERS: 1 of 155 copies
#pragma once
#include "BSISoundDescriptor.h"
#include "TESForm.h"
#include "f4_common.h"

class BGSSoundDescriptor;

// size 0x30: the image, by an allocation at 0x1404bf773
// base TESForm at 0x0: RTTI
// base BSISoundDescriptor at 0x20: RTTI; its header says where it ends
class BGSSoundDescriptorForm : public TESForm, public BSISoundDescriptor
{
public:
    // overrides slots 0 8 9 22 59
    BGSSoundDescriptor * pImpl;   // 0x28: 3 functions, 10 copies, 1 cite the PDB; `void *` in 5; by copies

#if defined(BGSSOUNDDESCRIPTORFORM_CONSTRUCTOR_MEMBERS)
    BGSSoundDescriptorForm();   // shown, 1 copies; no body: no copy has a body; by copies
#endif

    // By copies: how many write it so, of those that have it.
    BGSSoundDescriptor * GetDescriptor();   // 1 copies; no body: one copy has a body; by copies
    unsigned int GetFormID() const;   // 1 copies; no body: one copy has a body; by copies
    bool HasChildForm(BGSSoundDescriptorForm * apForm, unsigned int auiMaxDepth);   // 1 copies; no body: no copy has a body; by copies

    // Named by the units: address, units that write it so, and those that don't.
    float GetMaxAudibleDistance() const;   // 0x1404bf060: 4
};

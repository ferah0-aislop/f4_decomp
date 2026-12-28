// BGSLoadFormBuffer.h: BGSLoadFormBuffer
// Written by FDecomp from 202 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 0 lines;
// "open": nobody knows.
#pragma once
#include "f4_common.h"
#include "BGSLoadFormData.h"
#include "BGSLoadGameBuffer.h"

class BGSSaveLoadFile;

// size 0x50: 4 copies
// base BGSLoadGameBuffer at 0x0: RTTI
// base BGSLoadFormData at 0x28: RTTI
class BGSLoadFormBuffer : public BGSLoadGameBuffer, public BGSLoadFormData
{
public:
    // overrides slots 0 1

    // Named by the units: address, units that write it so, and those that don't.
    void LoadDataFromFile(BGSSaveLoadFile *);   // 0x140d06530: 2
};

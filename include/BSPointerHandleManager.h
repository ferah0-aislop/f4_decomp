// BSPointerHandleManager.h: BSPointerHandleManager
// Written by hand, not by FDecomp: templates. The table of objects that handles lead to. By copies: 460 of 466 have these two members, several cite PC_PDB_2019.
#pragma once
#include "f4_common.h"
#include "BSHandleRefObject.h"
#include "BSUntypedPointerHandle_21_5.h"
#include "NiPointer.h"

template<class T0> class BSPointerHandleManager
{
public:
    // size 0x10
    class Entry
    {
    public:
        bool IsValid(unsigned int auiAge) const { return IsInUse() && QAge() == auiAge; }
        unsigned int QAge() const { return iHandleEntryBits & 0x3e00000; }
        unsigned int IsInUse() const { return iHandleEntryBits & 0x4000000; }

        unsigned int iHandleEntryBits;   // 0x0
        NiPointer<BSHandleRefObject> spPointer;   // 0x8
    };
};

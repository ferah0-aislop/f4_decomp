// NiTArray.h: NiTArray
// Written by hand, not by FDecomp: templates. By copies: base, members and the size 0x18 cite PDB 1.10.155 and PC_PDB_2019.
#pragma once
#include "f4_common.h"

template<class T0> class NiTNewInterface;

// size 0x18
template<class T0, class T1> class NiTArray
{
public:
    virtual ~NiTArray();   // slot 0
    unsigned short GetSize() const { return m_usSize; }
    T0 & GetAt(unsigned int uiIndex) const { return m_pBase[uiIndex]; }

    T0 * m_pBase;   // 0x8
    unsigned short m_usMaxSize;   // 0x10
    unsigned short m_usSize;   // 0x12
    unsigned short m_usESize;   // 0x14
    unsigned short m_usGrowBy;   // 0x16
};

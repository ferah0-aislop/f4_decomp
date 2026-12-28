// NiTObjectArray.h: NiTObjectArray
// Written by hand, not by FDecomp: a template. By copies: its base, and the size 0x18.
#pragma once
#include "f4_common.h"
#include "NiTArray.h"

template<class T0> class NiTObjectArray : public NiTArray<T0, NiTNewInterface<T0> >
{
};

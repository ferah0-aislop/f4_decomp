// src/f4staging/f4blk_141c70000_6_f4.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#define BSFIXEDSTRING_SPECIAL_MEMBERS
#include "f4_common.h"
#include "BSFixedString.h"


// @f4 0x141c76ee0
namespace f4m_141c76ee0 {
struct Object;


struct Object
{
	void** pVtable;
};

extern void* DAT_142e2bee8[];
void FUN_141c651d0(Object*, const BSFixedString&, unsigned int);

Object* FUN_141c76ee0(Object* apThis, const char* apArg1)
{
	FUN_141c651d0(apThis, BSFixedString(apArg1), 0x1770);
	apThis->pVtable = DAT_142e2bee8;
	return apThis;
}
}   // namespace f4m_141c76ee0

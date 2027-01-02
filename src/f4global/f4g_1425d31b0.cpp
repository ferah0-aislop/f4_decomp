#define _VARIADIC_MAX 10
#include "f4_common.h"
#include <functional>
#include "BSPlatform_BNetResult.h"

// src: PC_PDB_2019 0x1425d31b0
//
// std::function<Sig>::function(function&&): the wrapper keeps its inline space and its
// stored-object pointer where they are and hands the source's state to
// _Func_class<...>::_Resetm, which either moves the callable or steals the pointer.
// This instantiation's callback takes the result code, a 64-bit value and a plain int.

namespace BSPlatform
{
}

template std::function<void(BSPlatform::BNetResult, unsigned __int64, int)>::function(
	std::function<void(BSPlatform::BNetResult, unsigned __int64, int)>&&);

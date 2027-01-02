#include "f4_common.h"
#include "BSTArray.h"
#include <functional>
#include <new>
#include "BSPlatform_BNetResult.h"

namespace BSPlatform {  class BSUserContent; }

template <class T, class Allocator> class BSTArray;

typedef std::function<void(BSPlatform::BNetResult, unsigned __int64, const BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator>&)> BNetCallback;

// src: PC_PDB_2019 0x142578ba0


template BNetCallback::function(BNetCallback& _Right);

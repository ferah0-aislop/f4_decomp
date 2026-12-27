#include "BSTArray.h"
#include "BSTArray_inst.h"


template <class T, class Allocator>
void ArrayReverse(BSTArray<T, Allocator>& array, unsigned first, unsigned last);

// src: PC_PDB_2019 0x1407862f0
template <>
void ArrayReverse(BSTArray<void*, BSTArrayHeapAllocator>& array, unsigned first, unsigned last)
{
    for (unsigned leftIndex = first, rightIndex = last; leftIndex < rightIndex; ++leftIndex, --rightIndex) {
        void*& left = array[leftIndex];
        void*& right = array[rightIndex];
        void* value = left;
        left = right;
        right = value;
    }
}

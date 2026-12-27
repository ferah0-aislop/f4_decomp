#define BSTARRAY_ITERATORS
#include "BSTArray.h"
#include "BSTArray_inst.h"

class ScrapHeap;
class BSScrapArrayAllocator {
protected:
    ScrapHeap* allocator;
    void* data;
    uint32_t capacity;
};

template <int N>
class BSStaticStringT {
    char buffer[N];
    char* data;
    uint16_t length;
    uint16_t capacity;

public:
    ~BSStaticStringT() {
        if (data)
            data = 0;
    }
};


template <>
// src: PC_PDB_2019 0x1400d9610
void BSTArray<BSStaticStringT<260>, BSScrapArrayAllocator>::DestructItems(
    unsigned int aiStartIndex, unsigned int aiCount)
{
    typedef BSStaticStringT<260> String;
    String* first = static_cast<String*>(data) + aiStartIndex;
    for (unsigned int i = 0; i < aiCount; ++i)
        first[i].~String();
}

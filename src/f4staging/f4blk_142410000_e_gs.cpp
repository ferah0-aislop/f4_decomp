// src/f4staging/f4blk_142410000_e_gs.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include "Scaleform_Heap_HeapConstants.h"


// @f4 0x14241e510
namespace f4m_14241e510 {
// src: Scaleform GFx 4.3.28, Src/Kernel/HeapPT/HeapPT_Bookkeeper.cpp (the library text, preprocessed with the Shipping x64 defines and reduced to what
//      this one function needs)
// src: PC_PDB_2019 0x14241e510
extern "C" void* memset(void* dst, int value, size_t count);
namespace Scaleform {
typedef size_t              UPInt;
}
namespace Scaleform {
typedef unsigned char       UInt8;
typedef unsigned long       UInt32;
}
namespace Scaleform {
template<class T>
struct ListNode
{
    union {
        T*    pPrev;
        void* pVoidPrev;
    };
    union {
        T*    pNext;
        void* pVoidNext;
    };
};
template<class T, class B = T> class List
{
public:
    typedef T ValueType;
    List()
    {
        Root.pNext = Root.pPrev = (ValueType*)&Root;
    }
private:
    ListNode<B> Root;
};
}
namespace Scaleform {
class SysAllocBase
{
protected:
    virtual ~SysAllocBase() ;
    virtual bool initHeapEngine(const void* heapDesc) ;
    virtual bool shutdownHeapEngine() ;
};
class SysAllocPaged : public SysAllocBase
{
public:
    struct Info
    {
        UPInt   MinAlign;
        UPInt   MaxAlign;
        UPInt   Granularity;
        UPInt   SysDirectThreshold;
        UPInt   MaxHeapGranularity;
        bool    HasRealloc;
    };
    virtual void    GetInfo(Info* i) const = 0;
};
}
namespace Scaleform {
namespace Heap {
struct HeapSegment : ListNode<HeapSegment>
{
};
using ::Scaleform::Heap::HeapConstants;
using ::Scaleform::Heap::Heap_PageSize;
using ::Scaleform::Heap::Heap_MinShift;
}}
namespace Scaleform {
namespace HeapPT {
using namespace Heap;
}}
namespace Scaleform { namespace HeapPT {
template<class T, UPInt N> class HeapHeader
{
};
struct HeapHeader1
{
};
}}
namespace Scaleform {
namespace HeapPT {
struct BinLNode
{
};
struct BinTNode : BinLNode
{
};
struct ListBin
{
    enum { BinSize = 8*sizeof(UPInt) };
    UPInt       Mask;
    BinLNode*   Roots[BinSize];
};
struct TreeBin
{
    enum
    {
        BinSize   = ListBin::BinSize,
        SizeShift = (sizeof(void*) > 4) ? 6 : 5,
        SizeLimit = (sizeof(void*) > 4) ? 0xFFFFFFFFU : 0xFFFFU
    };
    UPInt       Mask;
    BinTNode*   Roots[BinSize];
};
class FreeBin
{
private:
    ListBin ListBin1;
    ListBin ListBin2;
    TreeBin TreeBin1;
    UPInt   FreeBlocks;
};
}}
namespace Scaleform { namespace HeapPT {
class AllocBitSet1
{
public:
    AllocBitSet1(UPInt minAlignShift);
private:
    UPInt   MinAlignShift;
    UPInt   MinAlignMask;
    FreeBin Bin;
};
}}
namespace Scaleform { namespace HeapPT {
class Bookkeeper
{
public:
    typedef List<HeapSegment> SegmentListType;
    Bookkeeper(SysAllocPaged* sysAlloc, UPInt granularity = Heap_PageSize);
private:
    SysAllocPaged*      pSysAlloc;
    UPInt               Granularity;
    SegmentListType     SegmentList;
    AllocBitSet1        Allocator;
    UPInt               Footprint;
};
}}
namespace Scaleform { namespace HeapPT {
Bookkeeper::Bookkeeper(SysAllocPaged* sysAlloc, UPInt granularity) :
    pSysAlloc(sysAlloc),
    Granularity(granularity),
    Allocator(Heap_MinShift),
    Footprint(0)
{
    SysAllocPaged::Info i;
    memset(&i, 0, sizeof(SysAllocPaged::Info));
    pSysAlloc->GetInfo(&i);
    if (i.Granularity < Heap_PageSize)
        i.Granularity = Heap_PageSize;
    Granularity = (Granularity + i.Granularity-1) / i.Granularity * i.Granularity;
}
}}
}   // namespace f4m_14241e510

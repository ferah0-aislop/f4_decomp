// src/f4staging/f4blk_142790000_2_f4.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#define BSFIXEDSTRING_SPECIAL_MEMBERS
#include "f4_common.h"
#include "BSTArray.h"
#include "BSFixedString.h"
#include "BSContainer_ForEachResult.h"

// @f4 0x1427920b0
namespace f4m_1427920b0 {
extern char DAT_1438cc980;
extern int DAT_1438cce00;

void FUN_141b0f450(void* manager, int* state);
void FUN_141b0f2e0(void* manager, void* memory, bool aligned);


class BSScrapArrayAllocator
{
public:
    void Deallocate();
    void* allocator;
    uint32_t* data;
    uint32_t capacity;
};

struct BSTArrayBase_FUN_141b10fc0 : public BSTArrayBase
{
    ~BSTArrayBase_FUN_141b10fc0() throw();
};

struct ScrapArrayU32
{
    ~ScrapArrayU32()
    {
        if (alloc.data) {
            alloc.Deallocate();
            base.size = 0;
        }
    }
    BSScrapArrayAllocator alloc;
    BSTArrayBase_FUN_141b10fc0 base;
};

struct FunctionDebugInfo
{
    static void operator delete(void* memory)
    {
        if (DAT_1438cce00 != 2)
            FUN_141b0f450(&DAT_1438cc980, &DAT_1438cce00);
        FUN_141b0f2e0(&DAT_1438cc980, memory, false);
    }

    int eFunctionType;
    BSFixedString sObjectName;
    BSFixedString sStateName;
    BSFixedString sFunctionName;
    ScrapArrayU32 InstructionLineNumberA;
};

namespace BSContainer
{
    using ::BSContainer::ForEachResult;
    using ::BSContainer::kContinue;

    template <class T>
    struct ArrayElementDeleter
    {
        ForEachResult operator()(T* apThing);
    };
}

// src: PC_PDB_2019 0x1427920b0
template <>
BSContainer::ForEachResult BSContainer::ArrayElementDeleter<FunctionDebugInfo>::operator()(FunctionDebugInfo* apThing)
{
    delete apThing;
    return kContinue;
}
}   // namespace f4m_1427920b0

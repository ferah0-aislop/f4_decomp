#include "f4_common.h"
#include "BSTArray.h"
#include "MemoryManager.h"
#include "BSTArray_inst.h"

inline void* operator new[](size_t size)
{
    return MemoryManager::Instance().Allocate(size, 0, false);
}


class CombatBehaviorTreeNode {
public:
    virtual ~CombatBehaviorTreeNode();

    void AddChildren(const BSTArray<CombatBehaviorTreeNode*, BSTArrayHeapAllocator>& arChildArray);

    const char* Name;
    CombatBehaviorTreeNode* pParent;
    CombatBehaviorTreeNode** pChildArray;
    uint32_t uiChildCount;
};

// src: PC_PDB_2019 0x1410cba70
void CombatBehaviorTreeNode::AddChildren(const BSTArray<CombatBehaviorTreeNode*, BSTArrayHeapAllocator>& arChildArray)
{
    uiChildCount = arChildArray.size;
    pChildArray = new CombatBehaviorTreeNode*[uiChildCount];

    for (uint32_t i = 0; i < uiChildCount; ++i) {
        CombatBehaviorTreeNode* pChild = arChildArray[i];
        while (pChild->pParent) {
            pChild = pChild->pParent;
        }
        pChildArray[i] = pChild;
        pChildArray[i]->pParent = this;
    }
}

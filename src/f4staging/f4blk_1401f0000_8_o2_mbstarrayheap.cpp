// src/f4staging/f4blk_1401f0000_8_o2_mbstarrayheap.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#define BSTARRAYHEAP_SPECIAL_MEMBERS
#define BSTARRAY_ITERATORS
#include "f4_common.h"
#include "BSTArray.h"
#include "BSTArray_inst.h"

// @f4 0x1401f8cd0
#pragma push_macro("BSTARRAYHEAP_SPECIAL_MEMBERS")
namespace f4m_1401f8cd0 {
#define BSTARRAYHEAP_SPECIAL_MEMBERS

template <class T>
class BSTArrayConstIterator
{
public:
    BSTArrayConstIterator() : pCurrent(0) {}
    explicit BSTArrayConstIterator(const T* apItem) : pCurrent(apItem) {}

    bool operator==(const BSTArrayConstIterator& arOther) const { return pCurrent == arOther.pCurrent; }
    bool operator!=(const BSTArrayConstIterator& arOther) const { return pCurrent != arOther.pCurrent; }
    const T& operator*() const { return *pCurrent; }
    BSTArrayConstIterator& operator++()
    {
        ++pCurrent;
        return *this;
    }

private:
    const T* pCurrent;
};


namespace Workshop
{
    class BGSKeyword;
    class BGSConstructibleObject;
    class TESForm;

    class WorkshopMenuNode
    {
    public:
        BGSKeyword* pFilterKeyword;
        WorkshopMenuNode* pParent;
        BSTArray<WorkshopMenuNode*, BSTArrayHeapAllocator> ChildA;
        BGSConstructibleObject* pRecipe;
        BGSConstructibleObject* pSourceFormListRecipe;
        TESForm* pForm;
        unsigned int uiUniqueID;
        unsigned short uiRow;
        unsigned short uiColumn;
        bool bSelected;
    };

    extern WorkshopMenuNode DAT_1458e0850;

    // src: PC_PDB_2019 0x1401f8cd0
    WorkshopMenuNode* GetSelectedWorkshopMenuNode(unsigned int auiRow, unsigned int& auiColumn)
    {
        auiColumn = 0;
        WorkshopMenuNode* pNode = 0;
        for (WorkshopMenuNode* pChild : DAT_1458e0850.ChildA)
        {
            if (pChild->bSelected)
            {
                pNode = pChild;
                break;
            }
            ++auiColumn;
        }
        if (!pNode)
        {
            DAT_1458e0850.ChildA[0]->bSelected = true;
            auiColumn = 0;
            pNode = DAT_1458e0850.ChildA[0];
        }
        unsigned int uiRow = 0;
        while (uiRow < auiRow)
        {
            auiColumn = 0;
            if (!pNode || pNode->ChildA.size <= 0)
                break;
            WorkshopMenuNode* pSelectedChild = 0;
            for (WorkshopMenuNode* pChild : pNode->ChildA)
            {
                if (pChild->bSelected)
                {
                    pSelectedChild = pChild;
                    break;
                }
                ++auiColumn;
            }
            if (pSelectedChild)
            {
                ++uiRow;
                pNode = pSelectedChild;
            }
            else
            {
                pNode->ChildA[0]->bSelected = true;
                auiColumn = 0;
                pNode = pNode->ChildA[0];
            }
        }
        return uiRow == auiRow ? pNode : 0;
    }
}
}   // namespace f4m_1401f8cd0
#pragma pop_macro("BSTARRAYHEAP_SPECIAL_MEMBERS")

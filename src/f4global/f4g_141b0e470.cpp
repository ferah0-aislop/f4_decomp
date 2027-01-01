#define SCRAPHEAP_CONSTRUCTOR_MEMBERS
#include "MemoryManager.h"
#include <intrin.h>
#include <new>
#include "ScrapHeap.h"

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);


struct ThreadScrapHeap
{
	ScrapHeap Heap;
	ThreadScrapHeap* pNext;
	uint32_t uiOwningThread;
	uint32_t uiPad9C;

	ThreadScrapHeap()
		: Heap(ScrapHeap::QMaxMemory(), 0x20000)
		, pNext(0)
		, uiOwningThread(GetCurrentThreadId())
	{
	}
};

struct Block64 { uint64_t q0, q1, q2, q3, q4, q5, q6, q7; };
struct Block512 { Block64 b0, b1, b2, b3, b4, b5, b6, b7; };

struct MemoryManagerFields
{
	Block512 b0;
	Block512 b1;
	uint64_t q400, q408;
	void* pThreadScrapHeap;
};

extern __declspec(thread) ThreadScrapHeap* DAT_146a8c910;
extern __declspec(thread) uint8_t DAT_146a8c920[sizeof(ThreadScrapHeap)];
extern __declspec(thread) int32_t DAT_146a8c9c0;

struct AllocationContextScope
{
	int32_t iPreviousContext;

	void Enter(int32_t aiContext)
	{
		iPreviousContext = DAT_146a8c9c0;
		DAT_146a8c9c0 = aiContext;
	}

	void Leave()
	{
		DAT_146a8c9c0 = iPreviousContext;
	}
};

// src: PC_PDB_2019 0x141b0e470
ScrapHeap* MemoryManager::GetThreadScrapHeap()
{
	ScrapHeap* pResult = 0;
	if (!DAT_146a8c910)
	{
		AllocationContextScope scope;
		scope.Enter(0);

		ThreadScrapHeap* pNewHeap = ::new (DAT_146a8c920) ThreadScrapHeap();

		MemoryManagerFields* pSelf = reinterpret_cast<MemoryManagerFields*>(this);
		void* pHead = pSelf->pThreadScrapHeap;
		DAT_146a8c910 = pNewHeap;
		void* pOld;
		do
		{
			pOld = pHead;
			DAT_146a8c910->pNext = static_cast<ThreadScrapHeap*>(pHead);
			pHead = _InterlockedCompareExchangePointer(&pSelf->pThreadScrapHeap, DAT_146a8c910, pOld);
		} while (pHead != pOld);

		scope.Leave();
	}

	if (DAT_146a8c910)
	{
		pResult = &DAT_146a8c910->Heap;
	}
	return pResult;
}

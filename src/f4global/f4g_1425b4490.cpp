#define _VARIADIC_MAX 10
#include "f4_common.h"
#include <functional>
#include "BSPlatform_BNetResult.h"

// src: PC_PDB_2019 0x1425b4490

namespace BSPlatform
{

	class BSBethesdaPlatform;

	class BSBNetAccountManager
	{
	public:
		BNetResult UnlinkSteam(char const* apPassword);

	private:
		void FUN_1425b7490(BNetResult aeResult, unsigned long long auiRequestId, BNetResult* apResult);

		BSBethesdaPlatform* pParent;
		int iEntitlementsProductId;
	};
}

extern char DAT_1438cc980[];
extern int DAT_1438cce00;

void FUN_141b0f450(char* apMemoryManager, int* apInitFence);
void* FUN_141b0efd0(char* apMemoryManager, unsigned long long auiSize, int aiAlignment, bool abAligned);
bool FUN_1425b28d0(BSPlatform::BSBNetAccountManager const* apThis, bool abCheckService);
unsigned long long FUN_1425b4570(BSPlatform::BSBNetAccountManager* apThis, char const* apPassword,
	std::function<void(BSPlatform::BNetResult, unsigned long long)> aCallback);
BSPlatform::BNetResult FUN_142577120(BSPlatform::BSBethesdaPlatform* apThis, unsigned long long auiRequestId);

inline void* operator new(size_t auiSize)
{
	if (DAT_1438cce00 != 2)
		FUN_141b0f450(DAT_1438cc980, &DAT_1438cce00);

	void* pMemory = FUN_141b0efd0(DAT_1438cc980, auiSize, 0, false);
	if (!pMemory)
		std::_Xbad_alloc();
	return pMemory;
}

BSPlatform::BNetResult BSPlatform::BSBNetAccountManager::UnlinkSteam(char const* apPassword)
{
	BNetResult eresult = BNET_RESULT_PENDING;

	if (FUN_1425b28d0(this, false))
	{
		unsigned long long uiRequestId = FUN_1425b4570(this, apPassword,
			std::bind(&BSBNetAccountManager::FUN_1425b7490, this,
				std::placeholders::_1, std::placeholders::_2, &eresult));
		FUN_142577120(pParent, uiRequestId);
		return eresult;
	}
	return BNET_RESULT_NOT_LOGGED_IN;
}

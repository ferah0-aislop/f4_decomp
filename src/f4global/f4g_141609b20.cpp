#include "BSTArray.h"
#include "BSSpinLock.h"
#include "BSTArray_inst.h"

class BSAnimationGraphChannel;

struct BSTSmartPointerIntrusiveRefCount {};

template <class T, class RefCount = BSTSmartPointerIntrusiveRefCount>
class BSTSmartPointer {
public:
    BSTSmartPointer(const BSTSmartPointer& other) : pPtr(other.pPtr) {
        if (pPtr)
            pPtr->IncRefCount();
    }
    ~BSTSmartPointer();

    T* pPtr;
};


class BSAnimationGraphManager {
    class DependentManagerSmartPtr {
    public:
        BSAnimationGraphManager* GetManager() const {
            return reinterpret_cast<BSAnimationGraphManager*>(taggedManager & ~uintptr_t(1));
        }

    private:
        uintptr_t taggedManager;
    };

    typedef BSTSmartPointer<BSAnimationGraphManager> ManagerPtr;
    typedef BSTSmartPointer<BSAnimationGraphChannel> ChannelPtr;

    template <class Allocator>
    bool AddDependentManagerHelper(const ManagerPtr& aspGraphManager, bool abLinkChannelsC,
                                   const BSTArray<ChannelPtr, Allocator>& arChannelsToLink);

    template <class Allocator>
    bool RegisterChannelsHelper(const BSTArray<ChannelPtr, Allocator>& arChannelsToLink,
                                BSTArray<ChannelPtr>* bumpedChannels);

    void IncRefCount() { _InterlockedIncrement(&refCount); }
    friend class BSTSmartPointer<BSAnimationGraphManager>;

    void* eventSinkVtable;
    volatile long refCount;
    BSTArray<ChannelPtr> spBoundChannelA;
    BSTArray<ChannelPtr> spBumpedChannelA;
    unsigned char spGraphA[24];
    BSTArray<DependentManagerSmartPtr> spSubManagersA;
    unsigned char eventQueueAndVariableCache[88];
    BSSpinLock slUpdateLock;
    BSSpinLock slDependentManagerLock;
};

// src: PC_PDB_2019 0x141609b20
template <>
bool BSAnimationGraphManager::AddDependentManagerHelper<BSTArrayHeapAllocator>(
    const ManagerPtr& aspGraphManager, bool abLinkChannelsC,
    const BSTArray<ChannelPtr, BSTArrayHeapAllocator>& arChannelsToLink) {
    BSAutoLock<BSSpinLock> dependentLock(slDependentManagerLock);
    BSTArray<DependentManagerSmartPtr>& subManagers = spSubManagersA;
    const uint32_t count = subManagers.size;
    const uint32_t notFound = uint32_t(-1);
    uint32_t foundIndex = notFound;
    for (uint32_t index = 0; index < count && foundIndex == notFound; ++index) {
        if (aspGraphManager.pPtr == subManagers[index].GetManager())
            foundIndex = index;
    }

    bool found = foundIndex != notFound;
    if (aspGraphManager.pPtr && !found) {
        subManagers.Add(aspGraphManager, abLinkChannelsC);
        if (abLinkChannelsC) {
            BSAutoLock<BSSpinLock> updateLock(aspGraphManager.pPtr->slUpdateLock);
            aspGraphManager.pPtr->RegisterChannelsHelper(arChannelsToLink, &aspGraphManager.pPtr->spBumpedChannelA);
        }
        found = true;
    }
    return found;
}

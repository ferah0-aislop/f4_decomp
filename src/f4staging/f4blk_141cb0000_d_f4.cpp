// src/f4staging/f4blk_141cb0000_d_f4.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#define NIREFOBJECT_SPECIAL_MEMBERS
#include "f4_common.h"
#include "BSTArray.h"
#include <intrin.h>
#include "NiRefObject.h"
#include "NiAVObject.h"

// @f4 0x141cbd340
namespace f4m_141cbd340 {
class NiNode;
class BSOcclusionShape;
class BSPortal;
class BSMultiBoundRoom;

template <class T> class NiPointer {
public:
  T *ptr;
  NiPointer(T *p) throw() : ptr(p) {
    if (ptr)
      _InterlockedIncrement(reinterpret_cast<volatile long*>(&ptr->m_uiRefCount));
  }
  NiPointer(const NiPointer &rhs) throw() : ptr(rhs.ptr) {
    if (ptr)
      _InterlockedIncrement(reinterpret_cast<long*>(&ptr->m_uiRefCount));
  }
  ~NiPointer() throw() {
    if (ptr)
      ptr->DecRefCount();
  }
  operator T *() const throw() { return ptr; }
  T *operator->() const throw() { return ptr; }
};

template <class T> struct NiTPointerList {
  void *vtable;
  void *head;
  void *tail;
};

template <class T, class Allocator = BSTArrayHeapAllocator>
class BSTArray : public Allocator, public BSTArrayBase {
public:
  T &operator[](unsigned i) throw() { return static_cast<T *>(data)[i]; }
  __forceinline void RemoveFast(unsigned index) throw() {
    unsigned count = (size - index - 1 < 1) ? size - index - 1 : 1;
    static_cast<T *>(data)[index].~T();
    MoveItems(data, index, size - count, count, sizeof(T));
    --size;
  }
  template <class U> unsigned Find(const U &item) const throw() {
    unsigned index = -1;
    for (unsigned i = 0; i < size && index == -1; ++i)
      if (static_cast<T *>(data)[i] == item)
        index = i;
    return index;
  }
};

class BSPortalGraph : public NiRefObject {
public:
  NiTPointerList<BSOcclusionShape *> lOccluderList;
  NiTPointerList<BSPortal *> lPortalList;
  BSTArray<NiPointer<BSMultiBoundRoom> > lMultiBoundRoomList;
  BSTArray<NiPointer<NiAVObject> > m_kAlwaysRenderChildren;
  NiPointer<NiNode> spPortalNodeRoot;
  BSTArray<NiPointer<NiAVObject> > kAttachAlwaysRenderQueue;
  BSTArray<NiPointer<NiAVObject> > kDetachAlwaysRenderQueue;
  BSTArray<NiPointer<NiNode> > kUnboundNodes;
  unsigned uiWorldID;

private:
  void DetachSafeQAlwaysRenderChild(NiAVObject *pkChild);
};

// src: PC_PDB_2019 0x141cbd340
void BSPortalGraph::DetachSafeQAlwaysRenderChild(NiAVObject *pkChild) {
  for (unsigned i = 0; i < m_kAlwaysRenderChildren.size; ++i) {
    NiPointer<NiAVObject> spChild = m_kAlwaysRenderChildren[i];
    if (spChild && spChild == pkChild) {
      m_kAlwaysRenderChildren.RemoveFast(i);
      spChild->SetAppCulled(false);
      return;
    }
  }
  if (pkChild) {
    unsigned index = kAttachAlwaysRenderQueue.Find(pkChild);
    if (index != -1) {
      pkChild->SetAppCulled(false);
      kAttachAlwaysRenderQueue.RemoveFast(index);
    }
  }
}
}   // namespace f4m_141cbd340

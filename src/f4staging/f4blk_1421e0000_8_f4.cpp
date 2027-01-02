// src/f4staging/f4blk_1421e0000_8_f4.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include <new>
#include "Scaleform_GFx_StatMovieView.h"
#include "Scaleform_Render_TreeNodeFlags.h"
#include "Scaleform_StatBasicValues.h"
#include "Scaleform_Render_StateType.h"

// @f4 0x1421e8330
namespace f4m_1421e8330 {
namespace Scaleform {
class AllocInfo;
class MemoryHeap {
public:
    struct Methods {
        void* beforeAlloc[10];
        void* (MemoryHeap::*Alloc)(size_t, const AllocInfo*);
    };
    const Methods* methods;
};
class RefCountVImpl {
public:
    void Release();
};
namespace Render {
class Filter;
class FilterSet : public RefCountVImpl {
public:
    FilterSet(Filter*);
    FilterSet* Clone(bool deepCopy, MemoryHeap* heap) const;
    void SetCacheAsBitmap(bool enable);
};
class State {};
class FilterState : public State {
public:
    const FilterSet* GetFilters() const;
};
using ::Scaleform::Render::StateType;
using ::Scaleform::Render::State_Filter;
class TreeNode {
public:
    const State* GetState(StateType type) const;
};
}
namespace GFx {
class DisplayObjectBase {
public:
    struct Methods {
        void* beforeSetFilters[56];
        void (DisplayObjectBase::*SetFilters)(const Render::FilterSet*);
    };
    struct Dispatch { const Methods* methods; };
    Render::TreeNode* GetRenderNode() const;
    virtual void SetCacheAsBitmap(bool enable);
};
}
}

extern Scaleform::MemoryHeap* DAT_146577eb0;
extern "C" bool FUN_142328b40(const Scaleform::Render::FilterSet*);

// src: PC_PDB_2019 0x1421e8330
void Scaleform::GFx::DisplayObjectBase::SetCacheAsBitmap(bool enable)
{
    if (!GetRenderNode())
        return;

    const Render::FilterState* state = static_cast<const Render::FilterState*>(
        GetRenderNode()->GetState(Render::State_Filter));
    const Render::FilterSet* filters;
    Render::FilterSet* replacement;
    if (state && (filters = state->GetFilters()) != nullptr) {
        if (enable == FUN_142328b40(filters))
            return;
        replacement = filters->Clone(false, nullptr);
        replacement->SetCacheAsBitmap(enable);
    } else {
        if (!enable)
            return;
        MemoryHeap* heap = DAT_146577eb0;
        void* storage = (heap->*heap->methods->Alloc)(0x38, nullptr);
        replacement = storage ? new (storage) Render::FilterSet(nullptr) : nullptr;
        replacement->SetCacheAsBitmap(true);
    }
    const Methods* dispatch = reinterpret_cast<const Dispatch*>(this)->methods;
    (this->*dispatch->SetFilters)(replacement);
    if (replacement)
        replacement->Release();
}
}   // namespace f4m_1421e8330

// @f4 0x1421e8c10
namespace f4m_1421e8c10 {
// src: Scaleform GFx 4.3.28, Src/GFx/GFx_DisplayObject.cpp (the library text, preprocessed with the Shipping x64 defines and reduced to what
//      this one function needs)
// src: PC_PDB_2019 0x1421e8c10
typedef __int64 ptrdiff_t;
extern "C" void* memcpy(void* dst, const void* src, size_t count);
extern "C" void* memset(void* dst, int value, size_t count);
namespace Scaleform {
typedef size_t              UPInt;
typedef ptrdiff_t           SPInt;
}
namespace Scaleform {
typedef unsigned char       UInt8;
typedef UInt8               UByte;
typedef short               SInt16;
typedef unsigned short      UInt16;
typedef unsigned long       UInt32;
}
namespace Scaleform {
struct AtomicOpsRawBase
{
};
}
namespace Scaleform {
using ::Scaleform::StatBasicValues;
using ::Scaleform::Stat_Default_Mem;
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
}
namespace Scaleform {
class SysAllocBase
{
};
class SysAllocPaged : public SysAllocBase
{
};
}
namespace Scaleform {
struct AllocInfo
{
    unsigned    StatId;
    AllocInfo(unsigned statId, const char*, unsigned) : StatId(statId)
    { }
};
}
namespace Scaleform {
class MemoryHeap : public ListNode<MemoryHeap>
{
public:
    struct HeapDesc
    {
    };
    struct LimitHandler
    {
    };
protected:
    virtual ~MemoryHeap() ;
public:
    virtual void CreateArena(UPInt arena, SysAllocPaged* sysAlloc) = 0;
    virtual void DestroyArena(UPInt arena) = 0;
    virtual bool ArenaIsEmpty(UPInt arena) = 0;
    virtual MemoryHeap* CreateHeap(const char* name,
                                   const HeapDesc& desc) = 0;
    virtual void    SetLimitHandler(LimitHandler* handler) = 0;
    virtual void    SetLimit(UPInt newLimit) = 0;
    virtual void    AddRef() = 0;
    virtual void    Release() = 0;
    virtual void*   Alloc(UPInt size, const AllocInfo* info = 0) = 0;
    virtual void*   Alloc(UPInt size, UPInt align, const AllocInfo* info = 0) = 0;
    virtual void*   Realloc(void* oldPtr, UPInt newSize) = 0;
    virtual void    Free(void* ptr) = 0;
    virtual void*   AllocAutoHeap(const void *thisPtr, UPInt size,
                                  const AllocInfo* info = 0) = 0;
    virtual void*   AllocAutoHeap(const void *thisPtr, UPInt size, UPInt align,
                                  const AllocInfo* info = 0) = 0;
};
}
namespace Scaleform {
class Memory
{
public:
    static MemoryHeap *DAT_146577eb0;
    static void* __stdcall AllocAutoHeap(const void *p, UPInt size, const AllocInfo& info)              { return DAT_146577eb0->AllocAutoHeap(p, size, &info); }
};
struct MemAddressStub { };
typedef MemAddressStub* MemAddressPtr;
template<int Stat>
class NewOverrideBase
{
public:
       void* operator new(UPInt sz, Scaleform::MemAddressPtr adr) { void *p = Scaleform::Memory::AllocAutoHeap(adr, sz, Scaleform::AllocInfo(Stat,"c:\\users\\chaosen3\\f4decomp\\ready\\sflayout\\shadow_kept\\src\\kernel\\SF_Memory.h",228)); return p; }              void operator delete(void *p, Scaleform::MemAddressPtr) ;
};
}
namespace Scaleform {
template<int SID = Stat_Default_Mem>
class AllocatorBaseLH
{
};
template<int SID = Stat_Default_Mem>
class AllocatorBaseDH
{
};
template<class T>
class ConstructorPOD
{
};
template<class T>
class ConstructorMov
{
};
template<class T, int SID = Stat_Default_Mem> struct AllocatorLH     : AllocatorBaseLH<SID>, ConstructorMov<T> {};
template<class T, int SID = Stat_Default_Mem> struct AllocatorDH     : AllocatorBaseDH<SID>, ConstructorMov<T> {};
}
namespace Scaleform {
class   WeakPtrProxy;
class RefCountImplCore
{
protected:
    int    RefCount;
public:
     virtual ~RefCountImplCore();
};
class RefCountNTSImplCore
{
protected:
    mutable int    RefCount;
public:
     virtual ~RefCountNTSImplCore();
};
class RefCountImpl : public RefCountImplCore
{
};
class RefCountVImpl : public RefCountImplCore
{
};
class RefCountNTSImpl : public RefCountNTSImplCore
{
};
class RefCountWeakSupportImpl : public RefCountNTSImpl
{
protected:
    mutable WeakPtrProxy*   pWeakProxy;
};
template<class Base, int StatType>
class RefCountBaseStatImpl : public Base
{
};
template<class C, int Stat>
class RefCountBase : public RefCountBaseStatImpl<RefCountImpl, Stat>
{
};
template<class C, int Stat>
class RefCountBaseWeakSupport : public RefCountBaseStatImpl<RefCountWeakSupportImpl, Stat>
{
};
template<class C>
class Ptr
{
protected:
    C   *pObject;
public:
    inline Ptr(C *pobj)
    {
        if (pobj) pobj->AddRef();
        pObject = pobj;
    }
    inline Ptr(const Ptr<C> &src)
    {
        if (src.pObject) src.pObject->AddRef();
        pObject = src.pObject;
    }
    inline ~Ptr()
    {
        if (pObject) pObject->Release();
    }
    inline C* operator -> ()  const        { return pObject; }
    inline operator C* () const            { return pObject; }
};
}
namespace Scaleform { namespace Render {
template <class T>
class RectData
{
};
}}
namespace Scaleform { namespace Render {
template <typename T>
class Matrix2x4Data
{
};
template <typename T>
class Matrix2x4 : public Matrix2x4Data<T>
{
};
typedef Matrix2x4<float> Matrix2F;
}}
namespace Scaleform {
class   AcquireInterface
{
};
class   Waitable : public RefCountBase<Waitable, Stat_Default_Mem>
{
};
class Event : public Waitable, public AcquireInterface
{
};
}
namespace Scaleform { namespace Render {
template <class T>
class Point3
{
};
}}
namespace Scaleform { namespace Render {
    template <typename T>
    class Matrix3x4Data
    {
    };
    template <typename T>
    class Matrix3x4 : public Matrix3x4Data<T>
    {
    public:
        Matrix3x4()                              { SetIdentity(); }
        void Set(const T *pVals, int count) { ((void)0); memcpy(M, pVals, count*sizeof(T));   }
        void Set(const Matrix3x4 &mat)      { Set(&mat.M[0][0], 12); }
         void SetIdentity();
        void Clear()                        {  memset(M, 0, sizeof(M)); }
        inline const Matrix3x4&            operator =  (const Matrix3x4 &m)
        {
            Set(m);
            return *this;
        }
    };
    template<typename T>
    inline void Matrix3x4<T>::SetIdentity()
    {
        Clear();
        M[0][0] = 1;
        M[1][1] = 1;
        M[2][2] = 1;
    }
    typedef Matrix3x4<float> Matrix3F;
    template<>
    class Matrix3x4Data<float>
    {
    public:
        static const unsigned Rows = 3;
        __declspec(align(16)) float M[Rows][4];
    };
}}
namespace Scaleform { namespace Render {
template <typename T>
class Matrix4x4Data
{
};
template <typename T>
class Matrix4x4 : public Matrix4x4Data<T>
{
};
}}
namespace Scaleform {
template<class C, class HashF = FixedSizeHash<C>,
         class AltHashF = HashF,
         class Allocator = AllocatorGH<C>,
         class Entry = HashsetCachedEntry<C, HashF> >
class HashSetBase
{
};
template<class C, class HashF = FixedSizeHash<C>,
         class AltHashF = HashF,
         class Allocator = AllocatorGH<C>,
         class Entry = HashsetCachedEntry<C, HashF> >
class HashSet : public HashSetBase<C, HashF, AltHashF, Allocator, Entry>
{
};
template<class C, class U,
         class HashF = FixedSizeHash<C>,
         class Allocator = AllocatorGH<C>,
         class HashNode = Scaleform::HashNode<C,U,HashF>,
         class Entry = HashsetCachedNodeEntry<HashNode, typename HashNode::NodeHashF>,
         class Container =  HashSet<HashNode, typename HashNode::NodeHashF,
             typename HashNode::NodeAltHashF, Allocator,
             Entry> >
class Hash
{
};
}
namespace Scaleform { namespace GFx {
using ::Scaleform::GFx::StatMovieView;
using ::Scaleform::GFx::StatMV_MovieClip_Mem;
using ::Scaleform::GFx::StatMV_Other_Mem;
}}
namespace Scaleform { namespace GFx {
class InteractiveObject;
}}
namespace Scaleform {
namespace GFx {
using Render::Matrix2F;
using Render::Matrix3F;
}}
namespace Scaleform { namespace GFx {
class ResourceId
{
};
class FileTypeConstants
{
};
class Resource : public NewOverrideBase<Stat_Default_Mem>
{
};
}}
namespace Scaleform {
namespace GFx {
class MovieDefImpl;
}}
namespace Scaleform {
namespace GFx {
class State :  public RefCountBase<State, Stat_Default_Mem>
{
};
class StateBag : public FileTypeConstants
{
};
}}
namespace Scaleform { namespace GFx {
template<class Derived>
class LogBase
{
public:
    virtual ~LogBase () ;
};
}}
namespace Scaleform { namespace Render {
enum EdgeAAMode
{
    EdgeAA_Inherit = 0x0000,
    EdgeAA_On      = 0x0004,
    EdgeAA_Off     = 0x0008,
    EdgeAA_Disable = 0x000C
};
using ::Scaleform::Render::TreeNodeFlags;
using ::Scaleform::Render::NF_3D;
}}
namespace Scaleform { namespace Render {
class TreeCacheNode;
namespace ContextImpl {
    class Context;
    template <class C> class DisplayHandle;
}
    using ContextImpl::Context;
    using ContextImpl::DisplayHandle;
}}
namespace Scaleform { namespace Render { namespace ContextImpl {
struct EntryPage;
struct SnapshotPage;
class EntryData;
class EntryChange;
class Entry
{
protected:
    friend class Snapshot;
    union {
        Entry*      pPrev;
        EntryChange*pChange;
    };
    union {
        Entry*      pNext;
        UPInt       RefCount;
    };
    EntryData*      pNative;
    TreeCacheNode*  pRenderer;
    Entry*          pParent;
    struct PropagateNode : public ListNode<PropagateNode>
    {
    };
    PropagateNode   PNode;
    void            destroyHelper();
public:
    inline const EntryData* GetReadOnlyDataBase() const;
    inline Entry*       GetParent() const { return pParent; }
    inline void         AddRef()      { RefCount++; }
    inline void         Release()     { if (--RefCount == 0) destroyHelper(); }
};
class EntryData
{
public:
    virtual ~EntryData();
protected:
    UInt16      Type;
public:
    UInt16      Flags;
};
class EntryRef
{
    EntryPage* pPage;
    unsigned   Index;
public:
    inline EntryRef(const Entry* pentry);
    inline EntryData*       GetData() const;
};
struct EntryPageBase : public ListNode<EntryPageBase>
{
    unsigned        UseCount;
    Snapshot*       pSnapshot;
    SnapshotPage*   pSnapshotPage;
    SnapshotPage*   pDisplaySnapshotPage;
    SnapshotPage*   pTempPage;
};
enum {
    EntryPageAllocAlign = 0x1000,
    EntryPageAllocSize  = 0x1000 - sizeof(void*),
    PageEntryCount      = (EntryPageAllocSize - sizeof(EntryPageBase)) / sizeof(Entry)
};
struct EntryPage : public EntryPageBase
{
    Entry           Entries[PageEntryCount];
};
struct SnapshotPage : public ListNode<SnapshotPage>
{
    EntryPage*      pEntryPage;
    SnapshotPage*   pOlderSnapshotPage;
    SnapshotPage*   pNewerSnapshotPage;
    EntryData*      pData[PageEntryCount];
};
class Context
{
public:
    typedef ContextImpl::Entry          Entry;
    typedef ContextImpl::EntryData      EntryData;
};
const EntryData* Entry::GetReadOnlyDataBase() const
{
    return EntryRef(this).GetData();
}
EntryRef::EntryRef(const Entry* pentry)
{
    pPage = (EntryPage*)( ((UPInt)pentry) & ~(UPInt)(EntryPageAllocAlign-1) );
    Index = unsigned(pentry - &pPage->Entries[0]);
}
EntryData* EntryRef::GetData() const
{
    return pPage->pSnapshotPage->pData[Index];
}
}}}
namespace Scaleform { namespace Render {
class TreeNode : public Context::Entry
{
public:
    class NodeData : public Context::EntryData
    {
    private:
        Matrix3F    M34;
    public:
        bool  Is3D() const          { return (Flags & NF_3D) != 0; }
        const Matrix3F &M3D() const { return M34; }
    };
     inline const NodeData* GetReadOnlyData() const { return (const NodeData*)Entry::GetReadOnlyDataBase(); }
    const Matrix3F& M3D() const
    {
        return GetReadOnlyData()->M3D();
    }
    void              SetOrigScale9Parent(TreeNode* origParent);
    bool        Is3D() const        { return GetReadOnlyData()->Is3D(); }
    inline TreeNode*  GetParent() const;
};
class TreeContainer : public TreeNode
{
};
inline TreeNode* TreeNode::GetParent() const
{
    return static_cast<TreeNode*>(Context::Entry::GetParent());
}
class TreeRoot : public TreeContainer
{
};
}}
namespace Scaleform {
namespace GFx {
class Value : public ListNode<Value>
{
    friend class MovieImpl;
};
class Movie : public RefCountBase<Movie, StatMV_Other_Mem>, public StateBag
{
};
}}
namespace Scaleform {
namespace GFx {
class DisplayObjContainer;
class ASMovieRootBase : public RefCountBase<ASMovieRootBase, StatMV_Other_Mem>
{
protected:
    MovieImpl*          pMovieImpl;
public:
    inline MovieImpl* GetMovieImpl() const  { return pMovieImpl; }
};
}}
namespace Scaleform {
namespace GFx {
class AvmDisplayObjBase
{
};
class DisplayObjectBase : public RefCountBaseWeakSupport<DisplayObjectBase, StatMV_MovieClip_Mem>,
                          public LogBase<DisplayObjectBase>
{
public:
    struct GeomDataType : public NewOverrideBase<StatMV_MovieClip_Mem>
    {
    };
    struct IndirectTransformDataType : public NewOverrideBase<StatMV_MovieClip_Mem>
    {
        Matrix3F OrigTransformMatrix;
        bool     IsOrig3D;
    };
    struct PerspectiveDataType : public NewOverrideBase<StatMV_MovieClip_Mem>
    {
    };
protected:
    enum FlagMasks
    {
        Mask_Scale9GridExists   = 0x01,
        Mask_TopmostLevel       = 0x02,
        Mask_HitTestNegative    = 0x04,
        Mask_HitTestPositive    = 0x08,
        Mask_HitTest            = Mask_HitTestNegative | Mask_HitTestPositive,
        Mask_Unloaded           = 0x10,
        Mask_JustLoaded         = 0x20,
        Mask_MarkedForRemove    = 0x40,
        Mask_InteractiveObject  = 0x80,
        Mask_ScriptableObject   = 0x100,
        Mask_DisplayObjContainer= 0x200,
        Mask_Sprite             = 0x400,
        Mask_MovieClip          = 0x800,
        Mask_Unloading          = 0x1000,
        Mask_Loaded             = 0x2000,
        Mask_Visible            = 0x4000,
        Mask_IndirectTransform  = 0x8000
    };
    Ptr<Render::TreeNode>  SetIndirectTransform(Render::TreeNode* newParent);
public:
    InteractiveObject*      GetParent() const                   { return pParent; }
    Render::TreeNode*       GetRenderNode() const;
public:
    bool                        IsDisplayObjContainer() const
    {
        return (Flags & Mask_DisplayObjContainer) != 0;
    }
    DisplayObjContainer*        CharToDisplayObjContainer();
    MovieImpl*        GetMovieImpl() const    { return pASRoot->GetMovieImpl(); }
protected:
    ASMovieRootBase*        pASRoot;
    ResourceId              Id;
    int                     Depth;
    unsigned                CreateFrame;
    union
    {
        InteractiveObject*  pParent;
        DisplayObjectBase*  pParentChar;
    };
    mutable float           LastHitTestX;
    mutable Ptr<Render::TreeNode> pRenNode;
    GeomDataType*           pGeomData;
    PerspectiveDataType*    pPerspectiveData;
    IndirectTransformDataType* pIndXFormData;
    UInt16                  ClipDepth;
    mutable UInt16          Flags;
};
class CharacterHandle : public NewOverrideBase<StatMV_MovieClip_Mem>
{
};
class DisplayObject : public DisplayObjectBase
{
protected:
    mutable Ptr<CharacterHandle>    pNameHandle;
    union
    {
        DisplayObject*              pMaskCharacter;
        DisplayObject*              pMaskOwner;
    };
    struct ScrollRectInfo : public NewOverrideBase<StatMV_MovieClip_Mem>
    {
    };
    ScrollRectInfo*                 pScrollRect;
    UInt16                          Flags;
};
}}
namespace Scaleform {
namespace GFx {
class ExecuteTag
{
};
}}
namespace Scaleform { namespace GFx {
class InteractiveObject : public DisplayObject
{
public:
    InteractiveObject*  pPlayNext;
    InteractiveObject*  pPlayPrev;
    union
    {
        InteractiveObject* pPlayNextOpt;
        InteractiveObject* pNextUnloaded;
    };
    InteractiveObject*  pPlayPrevOpt;
protected:
    Ptr<MovieDefImpl>               pDefImpl;
    UInt32      Flags;
    SInt16      TabIndex;
    UInt16      FocusGroupMask;
    UInt8       RollOverCnt;
public:
    void                    (__cdecl *pDisplayCallback)(void*);
    void*                   DisplayCallbackUserPtr;
};
class AvmInteractiveObjBase : public AvmDisplayObjBase
{
};
}}
namespace Scaleform { namespace GFx {
class DisplayList : public NewOverrideBase<StatMV_MovieClip_Mem>
{
    friend class DisplayObjectBase;
private:
    void RemoveFromRenderTree(DisplayObjectBase* owner, UPInt index);
public:
    SPInt           FindDisplayIndex(const DisplayObjectBase* ch) const;
};
}}
namespace Scaleform { namespace GFx {
class DisplayObjContainer : public InteractiveObject
{
protected:
    DisplayList         mDisplayList;
public:
    DisplayList&        GetDisplayList()        { return mDisplayList; }
};
inline
DisplayObjContainer* DisplayObjectBase::CharToDisplayObjContainer()
{
    return IsDisplayObjContainer() ? static_cast<DisplayObjContainer*>(this) : 0;
}
}}
namespace Scaleform { namespace GFx {
using namespace Render;
}}
namespace Scaleform {
namespace GFx {
class MovieImpl : public Movie
{
public:
    void                AddIndirectTransformPair(DisplayObjContainer* origParent,
        TreeNode* transformParent, DisplayObjectBase* obj);
};
}}
namespace Scaleform { namespace GFx {
Ptr<Render::TreeNode> DisplayObjectBase::SetIndirectTransform(Render::TreeNode* newParent)
{
    Ptr<Render::TreeNode> renderNode = GetRenderNode();
    Render::TreeContainer* oldParentNode = static_cast<Render::TreeContainer*>(renderNode->GetParent());
    renderNode->SetOrigScale9Parent(oldParentNode);
    for (Render::TreeNode* c = newParent; c; c = c->GetParent())
    {
        if (c == renderNode)
            return 0;
    }
    DisplayObjContainer* parent = 0;
    if (GetParent())
        parent = GetParent()->CharToDisplayObjContainer();
    if (parent)
    {
        DisplayList& dl = parent->GetDisplayList();
        UPInt idx = dl.FindDisplayIndex(this);
        dl.RemoveFromRenderTree(parent, idx);
    }
    GetMovieImpl()->AddIndirectTransformPair(parent, oldParentNode, this);
    if (!pIndXFormData)
        pIndXFormData = new((Scaleform::MemAddressPtr)((void*)this)) IndirectTransformDataType;
    pIndXFormData->OrigTransformMatrix = renderNode->M3D();
    pIndXFormData->IsOrig3D            = renderNode->Is3D();
    Flags |= Mask_IndirectTransform;
    return renderNode;
}
}}
}   // namespace f4m_1421e8c10

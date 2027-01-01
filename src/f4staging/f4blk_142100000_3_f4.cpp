// src/f4staging/f4blk_142100000_3_f4.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include "Scaleform_GFx_StatMovieView.h"
#include "Scaleform_StatBasicValues.h"


// @f4 0x142103360
namespace f4m_142103360 {
// src: Scaleform GFx 4.3.28, Src/GFx/GFx_PlayerImpl.cpp (the library text, preprocessed with the Shipping x64 defines and reduced to what
//      this one function needs)
// src: PC_PDB_2019 0x142103360
namespace Scaleform {
typedef size_t              UPInt;
}
namespace Scaleform {
using ::Scaleform::StatBasicValues;
using ::Scaleform::Stat_Default_Mem;
}
namespace Scaleform {
template<class T>
struct ListNode
{
};
}
namespace Scaleform {
class MemoryHeap : public ListNode<MemoryHeap>
{
};
}
namespace Scaleform {
struct MemAddressStub { };
typedef MemAddressStub* MemAddressPtr;
}
namespace Scaleform {
class RefCountImplCore
{
protected:
    int    RefCount;
public:
     virtual ~RefCountImplCore();
};
class RefCountNTSImplCore
{
};
class RefCountImpl : public RefCountImplCore
{
public:
     void    FUN_14210ec90();
};
class RefCountNTSImpl : public RefCountNTSImplCore
{
};
class RefCountWeakSupportImpl : public RefCountNTSImpl
{
};
template<class Base, int StatType>
class RefCountBaseStatImpl : public Base
{
};
template<class C, int Stat>
class RefCountBase : public RefCountBaseStatImpl<RefCountImpl, Stat>
{
};
template<class C>
class Ptr
{
protected:
    C   *pObject;
public:
    inline Ptr(C &robj) : pObject(&robj)
    { }
    inline ~Ptr()
    {
        if (pObject) pObject->FUN_14210ec90();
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
namespace Scaleform { namespace GFx {
using ::Scaleform::GFx::StatMovieView;
using ::Scaleform::GFx::StatMV_Other_Mem;
}}
namespace Scaleform { namespace GFx {
class FileTypeConstants
{
};
}}
namespace Scaleform {
namespace GFx {
class   AccelerometerInterface;
class State :  public RefCountBase<State, Stat_Default_Mem>
{
public:
    enum StateType
    {
        State_None,
        State_Translator,
        State_Log,
        State_ActionControl,
        State_UserEventHandler,
        State_FSCommandHandler,
        State_ExternalInterface,
		State_MultitouchInterface,
		State_ExtensionContextInterface,
        State_VirtualKeyboardInterface,
		State_AccelerometerInterface,
		State_GeolocationInterface,
        State_FileOpener,
        State_URLBuilder,
        State_ImageCreator,
        State_ImageFileHandlerRegistry,
        State_ParseControl,
        State_ProgressHandler,
        State_ImportVisitor,
        State_FontPackParams,
        State_FontLib,
        State_DefaultFontLibName,
        State_FontProvider,
        State_FontMap,
        State_TaskManager,
        State_Clipboard,
        State_TextKeyMap,
        State_IMEManager,
        State_XMLSupport,
        State_ZlibSupport,
        State_FontCompactorParams,
        State_ImagePackerParams,
        State_Audio,
        State_Video,
        State_TestStream,
        State_SharedObject,
        State_UrlNavigator,
        State_LocSupport,
        State_AS2Support,
        State_AS3Support
    };
};
class StateBag : public FileTypeConstants
{
protected:
    virtual StateBag* GetStateBagImpl() const ;
public:
    virtual ~StateBag () ;
    virtual void        SetState(State::StateType state, State* pstate);
    virtual State*      GetStateAddRef(State::StateType state) const;
    inline Ptr<AccelerometerInterface> GetAccelerometerInterface() const;
};
}}
namespace Scaleform { namespace Render {
namespace ContextImpl {
    class Context;
    template <class C, class B> class ContextData_ImplMixin;
    template <class C> class DisplayHandle;
}
    using ContextImpl::Context;
    using ContextImpl::DisplayHandle;
}}
namespace Scaleform { namespace Render { namespace ContextImpl {
class Entry
{
};
class Context
{
public:
    typedef ContextImpl::Entry          Entry;
};
}}}
namespace Scaleform { namespace Render {
class TreeNode : public Context::Entry
{
};
class TreeContainer : public TreeNode
{
};
class TreeRoot : public TreeContainer
{
};
}}
namespace Scaleform {
namespace GFx {
class AccelerometerInterface : public State
{
public:
	virtual bool	RegisterAccelerometer(int accelerometerId) = 0;
	virtual bool	UnregisterAccelerometer(int accelerometerId) = 0;
	virtual bool	IsAccelerometerMuted() const = 0;
	virtual bool	IsAccelerometerSupported() const = 0;
};
inline Ptr<AccelerometerInterface> StateBag::GetAccelerometerInterface() const
{
    return *(AccelerometerInterface*) GetStateAddRef(State::State_AccelerometerInterface);
}
class Movie : public RefCountBase<Movie, StatMV_Other_Mem>, public StateBag
{
};
}}
namespace Scaleform {
namespace GFx {
class MovieImpl : public Movie
{
public:
    bool                IsAccelerometerSupported() const;
};
}}
namespace Scaleform {
struct MemPoolImmediateFree
{
};
template <UPInt N = 512, UPInt A = sizeof(void*), class AFP = MemPoolImmediateFree>
class StackMemPool : AFP
{
};
}
namespace Scaleform { namespace GFx {
bool MovieImpl::IsAccelerometerSupported() const
{
	Ptr<AccelerometerInterface> ai = GetAccelerometerInterface();
    if (ai)
    {
        return ai->IsAccelerometerSupported();
    }
    return false;
}
}}
}   // namespace f4m_142103360

// @f4 0x142103700
namespace f4m_142103700 {
class Value_142103700
{
public:
    virtual void Slot00(); virtual void Slot01(); virtual void Slot02();
    virtual bool GetBool();
};

class Source_142103700
{
public:
    virtual void Slot00(); virtual void Slot01(); virtual void Slot02();
    virtual Value_142103700* Get(uint32_t id);
};

struct Holder_142103700
{
    char pad00[0x10];
    Source_142103700 source;        // 0x10

    bool FUN_142103700();
};

void FUN_14210ec90(Value_142103700* value);

struct Ref_142103700
{
    Value_142103700* ptr;
    explicit Ref_142103700(Value_142103700* p) throw() : ptr(p) {}
    ~Ref_142103700() throw() { if (ptr) FUN_14210ec90(ptr); }
    Value_142103700* operator->() const { return ptr; }
    operator Value_142103700*() const { return ptr; }
};

bool Holder_142103700::FUN_142103700()
{
    Ref_142103700 value(source.Get(0xb));
    if (value)
        return value->GetBool();
    return false;
}
}   // namespace f4m_142103700

// src/f4staging/f4blk_142bf0000_a_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include <intrin.h>
#include "BSTArray.h"

// @f4 0x142bfa340
namespace f4m_142bfa340 {
// A handle-referenced object: the low 10 bits of refCount are the reference count; slot 1 deletes it.
struct HandleRefObject {
    virtual void Slot0();
    virtual void DeleteThis();
    long refCount;  // 08
};

// One entry of the global handle table.
struct HandleEntry {
    HandleRefObject* object;  // 00
    uint64_t data;            // 08
};

// The handle table: 0x200000 entries ending at 0x1458cd038.
extern HandleEntry DAT_1438cd038[0x200000];

// At exit: release every entry of the handle table, last to first.
void FUN_142bfa340()
{
    int32_t i = 0x200000 - 1;
    HandleEntry* entry = DAT_1438cd038 + 0x200000;
    for (; i >= 0; --i)
    {
        --entry;
        HandleRefObject* object = entry->object;
        if (object != NULL && (_InterlockedDecrement(&object->refCount) & 0x3ff) == 0)
        {
            object->DeleteThis();
        }
    }
}
}   // namespace f4m_142bfa340

// @f4 0x142bfa6f0
namespace f4m_142bfa6f0 {
struct NiRefObj {
    virtual ~NiRefObj();
    virtual void DeleteThis();
    long refCount;
};

struct NiPtrElem {
    NiRefObj* ptr;
    uint64_t unk08;
};

extern "C" extern NiPtrElem DAT_1458cd038[];

// src: reasoned name (atexit NiPointer array destructor)
void DestroyNiPtrArray_142bfa6f0() {
    int i = 0x1fffff;
    NiPtrElem* p = DAT_1458cd038;
    for (; i >= 0; --i) {
        --p;
        NiRefObj* obj = p->ptr;
        if (obj && ((_InterlockedExchangeAdd(&obj->refCount, -1) - 1) & 0x3ff) == 0) {
            obj->DeleteThis();
        }
    }
}
}   // namespace f4m_142bfa6f0

// @f4 0x142bfa7b0
namespace f4m_142bfa7b0 {
class Setting;

// src: RTTI (INISettingCollection, SettingCollection<Setting>); Add and Remove are slots 1 and 2
class INISettingCollection
{
public:
	virtual ~INISettingCollection();
	virtual void Add(Setting* apSetting);
	virtual void Remove(Setting* apSetting);
};

extern INISettingCollection* DAT_145edb528;
extern void* DAT_14381d140;
extern unsigned char DAT_142c4a930[];
void FUN_140024120();
void FUN_141c91ef0(void* apSetting);

// src: STRING "fMinPlayerMoveToDistForLoadScreen:General" (the key of the setting at DAT_14381d140)
void DestroyINISetting_fMinPlayerMoveToDistForLoadScreen_General()
{
	DAT_14381d140 = DAT_142c4a930;
	FUN_140024120();
	DAT_145edb528->Remove(reinterpret_cast<Setting*>(&DAT_14381d140));
	FUN_141c91ef0(&DAT_14381d140);
}
}   // namespace f4m_142bfa7b0

// @f4 0x142bfa7f0
namespace f4m_142bfa7f0 {
// A global array: the heap block, then the count.  src: modding community (BSTArray layout)
struct GlobalArray {
    BSTArrayHeapAllocator heap;
    BSTArrayBase base;
};

extern GlobalArray DAT_145adede0;
void FUN_14143b180(GlobalArray* array, uint32_t first, uint32_t count);
// The array halves' destructors.  src: BSTArray.h note
void FUN_141b10fc0(BSTArrayBase* base);
void FUN_141b11250(BSTArrayHeapAllocator* allocator);

// Exit: destroys the elements, frees the block and tears the array down.
void FUN_142bfa7f0()
{
    if (DAT_145adede0.heap.data) {
        FUN_14143b180(&DAT_145adede0, 0, DAT_145adede0.base.size);
        DAT_145adede0.heap.Deallocate();
        DAT_145adede0.base.size = 0;
    }
    FUN_141b10fc0(&DAT_145adede0.base);
    FUN_141b11250(&DAT_145adede0.heap);
}
}   // namespace f4m_142bfa7f0

// @f4 0x142bfa850
namespace f4m_142bfa850 {
// GameScript::ConcreteDelayFunctorFactory<AddItemFunctor, 19>
struct AddItemFunctorFactory
{
    const void* vtable;
};

extern const void* const DAT_142da6f18[];  // ConcreteDelayFunctorFactory<AddItemFunctor, 19> vftable
extern AddItemFunctorFactory DAT_14381d158;

void FUN_1412d4980(uint32_t functorType);       // DelayFunctorFactory registry: unregister type
void FUN_1412d48a0(AddItemFunctorFactory* factory);  // DelayFunctorFactory base destructor

// src: RTTI ConcreteDelayFunctorFactory<AddItemFunctor,19> (exit-time destructor of the global factory instance)
void AddItemFunctorFactory_DestroyGlobal()
{
    DAT_14381d158.vtable = DAT_142da6f18;
    FUN_1412d4980(0x13);
    FUN_1412d48a0(&DAT_14381d158);
}
}   // namespace f4m_142bfa850

// @f4 0x142bfa880
namespace f4m_142bfa880 {
// GameScript::ConcreteDelayFunctorFactory<ApplyHavokImpulseFunctor, 16>
struct ApplyHavokImpulseFunctorFactory
{
    const void* vtable;
};

extern const void* const DAT_142da7a08[];  // ConcreteDelayFunctorFactory<ApplyHavokImpulseFunctor, 16> vftable
extern ApplyHavokImpulseFunctorFactory DAT_14381d1d8;

void FUN_1412d4980(uint32_t functorType);       // DelayFunctorFactory registry: unregister type
void FUN_1412d48a0(ApplyHavokImpulseFunctorFactory* factory);  // DelayFunctorFactory base destructor

// src: RTTI ConcreteDelayFunctorFactory<ApplyHavokImpulseFunctor,16> (exit-time destructor of the global factory instance)
void ApplyHavokImpulseFunctorFactory_DestroyGlobal()
{
    DAT_14381d1d8.vtable = DAT_142da7a08;
    FUN_1412d4980(0x10);
    FUN_1412d48a0(&DAT_14381d1d8);
}
}   // namespace f4m_142bfa880

// @f4 0x142bfa8c0
namespace f4m_142bfa8c0 {
// GameScript::ConcreteDelayFunctorFactory<ClearDestructionFunctor, 27>
struct ClearDestructionFunctorFactory
{
    const void* vtable;
};

extern const void* const DAT_142da7ca8[];  // ConcreteDelayFunctorFactory<ClearDestructionFunctor, 27> vftable
extern ClearDestructionFunctorFactory DAT_14381d1f8;

void FUN_1412d4980(uint32_t functorType);       // DelayFunctorFactory registry: unregister type
void FUN_1412d48a0(ClearDestructionFunctorFactory* factory);  // DelayFunctorFactory base destructor

// src: RTTI ConcreteDelayFunctorFactory<ClearDestructionFunctor,27> (exit-time destructor of the global factory instance)
void ClearDestructionFunctorFactory_DestroyGlobal()
{
    DAT_14381d1f8.vtable = DAT_142da7ca8;
    FUN_1412d4980(0x1b);
    FUN_1412d48a0(&DAT_14381d1f8);
}
}   // namespace f4m_142bfa8c0

// @f4 0x142bfa8f0
namespace f4m_142bfa8f0 {
// GameScript::ConcreteDelayFunctorFactory<DamageObjectFunctor, 2>
struct DamageObjectFunctorFactory
{
    const void* vtable;
};

extern const void* const DAT_142da7598[];  // ConcreteDelayFunctorFactory<DamageObjectFunctor, 2> vftable
extern DamageObjectFunctorFactory DAT_14381d190;

void FUN_1412d4980(uint32_t functorType);       // DelayFunctorFactory registry: unregister type
void FUN_1412d48a0(DamageObjectFunctorFactory* factory);  // DelayFunctorFactory base destructor

// src: RTTI ConcreteDelayFunctorFactory<DamageObjectFunctor,2> (exit-time destructor of the global factory instance)
void DamageObjectFunctorFactory_DestroyGlobal()
{
    DAT_14381d190.vtable = DAT_142da7598;
    FUN_1412d4980(0x2);
    FUN_1412d48a0(&DAT_14381d190);
}
}   // namespace f4m_142bfa8f0

// @f4 0x142bfa920
namespace f4m_142bfa920 {
// GameScript::ConcreteDelayFunctorFactory<DeleteFunctor, 5>
struct DeleteFunctorFactory
{
    const void* vtable;
};

extern const void* const DAT_142da76d8[];  // ConcreteDelayFunctorFactory<DeleteFunctor, 5> vftable
extern DeleteFunctorFactory DAT_14381d1a8;

void FUN_1412d4980(uint32_t functorType);       // DelayFunctorFactory registry: unregister type
void FUN_1412d48a0(DeleteFunctorFactory* factory);  // DelayFunctorFactory base destructor

// src: RTTI ConcreteDelayFunctorFactory<DeleteFunctor,5> (exit-time destructor of the global factory instance)
void DeleteFunctorFactory_DestroyGlobal()
{
    DAT_14381d1a8.vtable = DAT_142da76d8;
    FUN_1412d4980(0x5);
    FUN_1412d48a0(&DAT_14381d1a8);
}
}   // namespace f4m_142bfa920

// @f4 0x142bfa950
namespace f4m_142bfa950 {
// GameScript::ConcreteDelayFunctorFactory<DisableFunctor, 4>
struct DisableFunctorFactory
{
    const void* vtable;
};

extern const void* const DAT_142da7678[];  // ConcreteDelayFunctorFactory<DisableFunctor, 4> vftable
extern DisableFunctorFactory DAT_14381d1a0;

void FUN_1412d4980(uint32_t functorType);       // DelayFunctorFactory registry: unregister type
void FUN_1412d48a0(DisableFunctorFactory* factory);  // DelayFunctorFactory base destructor

// src: RTTI ConcreteDelayFunctorFactory<DisableFunctor,4> (exit-time destructor of the global factory instance)
void DisableFunctorFactory_DestroyGlobal()
{
    DAT_14381d1a0.vtable = DAT_142da7678;
    FUN_1412d4980(0x4);
    FUN_1412d48a0(&DAT_14381d1a0);
}
}   // namespace f4m_142bfa950

// @f4 0x142bfa980
namespace f4m_142bfa980 {
// GameScript::ConcreteDelayFunctorFactory<DropObjectFunctor, 12>
struct DropObjectFunctorFactory
{
    const void* vtable;
};

extern const void* const DAT_142da7898[];  // ConcreteDelayFunctorFactory<DropObjectFunctor, 12> vftable
extern DropObjectFunctorFactory DAT_14381d1c8;

void FUN_1412d4980(uint32_t functorType);       // DelayFunctorFactory registry: unregister type
void FUN_1412d48a0(DropObjectFunctorFactory* factory);  // DelayFunctorFactory base destructor

// src: RTTI ConcreteDelayFunctorFactory<DropObjectFunctor,12> (exit-time destructor of the global factory instance)
void DropObjectFunctorFactory_DestroyGlobal()
{
    DAT_14381d1c8.vtable = DAT_142da7898;
    FUN_1412d4980(0xc);
    FUN_1412d48a0(&DAT_14381d1c8);
}
}   // namespace f4m_142bfa980

// @f4 0x142bfa9b0
namespace f4m_142bfa9b0 {
// GameScript::ConcreteDelayFunctorFactory<DropRefFunctor, 30>
struct DropRefFunctorFactory
{
    const void* vtable;
};

extern const void* const DAT_142da7288[];  // ConcreteDelayFunctorFactory<DropRefFunctor, 30> vftable
extern DropRefFunctorFactory DAT_14381d170;

void FUN_1412d4980(uint32_t functorType);       // DelayFunctorFactory registry: unregister type
void FUN_1412d48a0(DropRefFunctorFactory* factory);  // DelayFunctorFactory base destructor

// src: RTTI ConcreteDelayFunctorFactory<DropRefFunctor,30> (exit-time destructor of the global factory instance)
void DropRefFunctorFactory_DestroyGlobal()
{
    DAT_14381d170.vtable = DAT_142da7288;
    FUN_1412d4980(0x1e);
    FUN_1412d48a0(&DAT_14381d170);
}
}   // namespace f4m_142bfa9b0

// @f4 0x142bfa9f0
namespace f4m_142bfa9f0 {
extern void** DAT_14381d198;
extern void* DAT_142da7618[];
void FUN_1412d4980(uint32_t count);
void FUN_1412d48a0(void* factory);

// Sets up the enable-functor factory object and registers it.
void FUN_142bfa9f0() {
    DAT_14381d198 = DAT_142da7618;
    FUN_1412d4980(3);
    FUN_1412d48a0(&DAT_14381d198);
}
}   // namespace f4m_142bfa9f0

// @f4 0x142bfaa20
namespace f4m_142bfaa20 {
// Dynamic atexit destructor for sForceAddRemoveRagdollFunctorFactory // src: PDB 1.10.155

extern const unsigned char DAT_142da7958[];
extern unsigned __int64 DAT_14381d1d0;

extern void FUN_1412d4980(uint32_t functorID);
extern void FUN_1412d48a0(void* thisPtr);

void FUN_142bfaa20()
{
    DAT_14381d1d0 = (unsigned __int64)&DAT_142da7958;
    FUN_1412d4980(0xf);
    FUN_1412d48a0(&DAT_14381d1d0);
}
}   // namespace f4m_142bfaa20

// @f4 0x142bfaa50
namespace f4m_142bfaa50 {
// GameScript::ConcreteDelayFunctorFactory<MoveToFunctor, 0>
struct MoveToFunctorFactory
{
    const void* vtable;
};

extern const void* const DAT_142da7400[];  // ConcreteDelayFunctorFactory<MoveToFunctor, 0> vftable
extern MoveToFunctorFactory DAT_14381d178;

void FUN_1412d4980(uint32_t functorType);       // DelayFunctorFactory registry: unregister type
void FUN_1412d48a0(MoveToFunctorFactory* factory);  // DelayFunctorFactory base destructor

// src: RTTI ConcreteDelayFunctorFactory<MoveToFunctor,0> (exit-time destructor of the global factory instance)
void MoveToFunctorFactory_DestroyGlobal()
{
    DAT_14381d178.vtable = DAT_142da7400;
    FUN_1412d4980(0x0);
    FUN_1412d48a0(&DAT_14381d178);
}
}   // namespace f4m_142bfaa50

// @f4 0x142bfaa80
namespace f4m_142bfaa80 {
// GameScript::ConcreteDelayFunctorFactory<MoveToNearestNavmeshLocFunctor, 26>
struct MoveToNearestNavmeshLocFunctorFactory
{
    const void* vtable;
};

extern const void* const DAT_142da7510[];  // ConcreteDelayFunctorFactory<MoveToNearestNavmeshLocFunctor, 26> vftable
extern MoveToNearestNavmeshLocFunctorFactory DAT_14381d188;

void FUN_1412d4980(uint32_t functorType);       // DelayFunctorFactory registry: unregister type
void FUN_1412d48a0(MoveToNearestNavmeshLocFunctorFactory* factory);  // DelayFunctorFactory base destructor

// src: RTTI ConcreteDelayFunctorFactory<MoveToNearestNavmeshLocFunctor,26> (exit-time destructor of the global factory instance)
void MoveToNearestNavmeshLocFunctorFactory_DestroyGlobal()
{
    DAT_14381d188.vtable = DAT_142da7510;
    FUN_1412d4980(0x1a);
    FUN_1412d48a0(&DAT_14381d188);
}
}   // namespace f4m_142bfaa80

// @f4 0x142bfaab0
namespace f4m_142bfaab0 {
// GameScript::ConcreteDelayFunctorFactory<MoveToOwnEditorLocFunctor, 1>
struct MoveToOwnEditorLocFunctorFactory
{
    const void* vtable;
};

extern const void* const DAT_142da74a0[];  // ConcreteDelayFunctorFactory<MoveToOwnEditorLocFunctor, 1> vftable
extern MoveToOwnEditorLocFunctorFactory DAT_14381d180;

void FUN_1412d4980(uint32_t functorType);       // DelayFunctorFactory registry: unregister type
void FUN_1412d48a0(MoveToOwnEditorLocFunctorFactory* factory);  // DelayFunctorFactory base destructor

// src: RTTI ConcreteDelayFunctorFactory<MoveToOwnEditorLocFunctor,1> (exit-time destructor of the global factory instance)
void MoveToOwnEditorLocFunctorFactory_DestroyGlobal()
{
    DAT_14381d180.vtable = DAT_142da74a0;
    FUN_1412d4980(0x1);
    FUN_1412d48a0(&DAT_14381d180);
}
}   // namespace f4m_142bfaab0

// @f4 0x142bfaae0
namespace f4m_142bfaae0 {
// GameScript::ConcreteDelayFunctorFactory<NonLatentDeleteFunctor, 9>
struct NonLatentDeleteFunctorFactory
{
    const void* vtable;
};

extern const void* const DAT_142da7758[];  // ConcreteDelayFunctorFactory<NonLatentDeleteFunctor, 9> vftable
extern NonLatentDeleteFunctorFactory DAT_14381d1b0;

void FUN_1412d4980(uint32_t functorType);       // DelayFunctorFactory registry: unregister type
void FUN_1412d48a0(NonLatentDeleteFunctorFactory* factory);  // DelayFunctorFactory base destructor

// src: RTTI ConcreteDelayFunctorFactory<NonLatentDeleteFunctor,9> (exit-time destructor of the global factory instance)
void NonLatentDeleteFunctorFactory_DestroyGlobal()
{
    DAT_14381d1b0.vtable = DAT_142da7758;
    FUN_1412d4980(0x9);
    FUN_1412d48a0(&DAT_14381d1b0);
}
}   // namespace f4m_142bfaae0

// @f4 0x142bfab10
namespace f4m_142bfab10 {
// GameScript::ConcreteDelayFunctorFactory<RemoveComponentFunctor, 29>
struct RemoveComponentFunctorFactory
{
    const void* vtable;
};

extern const void* const DAT_142da71a8[];  // ConcreteDelayFunctorFactory<RemoveComponentFunctor, 29> vftable
extern RemoveComponentFunctorFactory DAT_14381d168;

void FUN_1412d4980(uint32_t functorType);       // DelayFunctorFactory registry: unregister type
void FUN_1412d48a0(RemoveComponentFunctorFactory* factory);  // DelayFunctorFactory base destructor

// src: RTTI ConcreteDelayFunctorFactory<RemoveComponentFunctor,29> (exit-time destructor of the global factory instance)
void RemoveComponentFunctorFactory_DestroyGlobal()
{
    DAT_14381d168.vtable = DAT_142da71a8;
    FUN_1412d4980(0x1d);
    FUN_1412d48a0(&DAT_14381d168);
}
}   // namespace f4m_142bfab10

// @f4 0x142bfab40
namespace f4m_142bfab40 {
// GameScript::ConcreteDelayFunctorFactory<RemoveItemFunctor, 23>
struct RemoveItemFunctorFactory
{
    const void* vtable;
};

extern const void* const DAT_142da7088[];  // ConcreteDelayFunctorFactory<RemoveItemFunctor, 23> vftable
extern RemoveItemFunctorFactory DAT_14381d160;

void FUN_1412d4980(uint32_t functorType);       // DelayFunctorFactory registry: unregister type
void FUN_1412d48a0(RemoveItemFunctorFactory* factory);  // DelayFunctorFactory base destructor

// src: RTTI ConcreteDelayFunctorFactory<RemoveItemFunctor,23> (exit-time destructor of the global factory instance)
void RemoveItemFunctorFactory_DestroyGlobal()
{
    DAT_14381d160.vtable = DAT_142da7088;
    FUN_1412d4980(0x17);
    FUN_1412d48a0(&DAT_14381d160);
}
}   // namespace f4m_142bfab40

// @f4 0x142bfab70
namespace f4m_142bfab70 {
// GameScript::ConcreteDelayFunctorFactory<ResetFunctor, 17>
struct ResetFunctorFactory
{
    const void* vtable;
};

extern const void* const DAT_142da7b68[];  // ConcreteDelayFunctorFactory<ResetFunctor, 17> vftable
extern ResetFunctorFactory DAT_14381d1e0;

void FUN_1412d4980(uint32_t functorType);       // DelayFunctorFactory registry: unregister type
void FUN_1412d48a0(ResetFunctorFactory* factory);  // DelayFunctorFactory base destructor

// src: RTTI ConcreteDelayFunctorFactory<ResetFunctor,17> (exit-time destructor of the global factory instance)
void ResetFunctorFactory_DestroyGlobal()
{
    DAT_14381d1e0.vtable = DAT_142da7b68;
    FUN_1412d4980(0x11);
    FUN_1412d48a0(&DAT_14381d1e0);
}
}   // namespace f4m_142bfab70

// @f4 0x142bfabb0
namespace f4m_142bfabb0 {
// GameScript::ConcreteDelayFunctorFactory<SetAngleFunctor, 7>
struct SetAngleFunctorFactory
{
    const void* vtable;
};

extern const void* const DAT_142da7830[];  // ConcreteDelayFunctorFactory<SetAngleFunctor, 7> vftable
extern SetAngleFunctorFactory DAT_14381d1c0;

void FUN_1412d4980(uint32_t functorType);       // DelayFunctorFactory registry: unregister type
void FUN_1412d48a0(SetAngleFunctorFactory* factory);  // DelayFunctorFactory base destructor

// src: RTTI ConcreteDelayFunctorFactory<SetAngleFunctor,7> (exit-time destructor of the global factory instance)
void SetAngleFunctorFactory_DestroyGlobal()
{
    DAT_14381d1c0.vtable = DAT_142da7830;
    FUN_1412d4980(0x7);
    FUN_1412d48a0(&DAT_14381d1c0);
}
}   // namespace f4m_142bfabb0

// @f4 0x142bfabe0
namespace f4m_142bfabe0 {
// GameScript::ConcreteDelayFunctorFactory<SetMotionTypeFunctor, 8>
struct SetMotionTypeFunctorFactory
{
    const void* vtable;
};

extern const void* const DAT_142da9590[];  // ConcreteDelayFunctorFactory<SetMotionTypeFunctor, 8> vftable
extern SetMotionTypeFunctorFactory DAT_14381d208;

void FUN_1412d4980(uint32_t functorType);       // DelayFunctorFactory registry: unregister type
void FUN_1412d48a0(SetMotionTypeFunctorFactory* factory);  // DelayFunctorFactory base destructor

// src: RTTI ConcreteDelayFunctorFactory<SetMotionTypeFunctor,8> (exit-time destructor of the global factory instance)
void SetMotionTypeFunctorFactory_DestroyGlobal()
{
    DAT_14381d208.vtable = DAT_142da9590;
    FUN_1412d4980(0x8);
    FUN_1412d48a0(&DAT_14381d208);
}
}   // namespace f4m_142bfabe0

// @f4 0x142bfac10
namespace f4m_142bfac10 {
// GameScript::ConcreteDelayFunctorFactory<SetPositionFunctor, 6>
struct SetPositionFunctorFactory
{
    const void* vtable;
};

extern const void* const DAT_142da77c0[];  // ConcreteDelayFunctorFactory<SetPositionFunctor, 6> vftable
extern SetPositionFunctorFactory DAT_14381d1b8;

void FUN_1412d4980(uint32_t functorType);       // DelayFunctorFactory registry: unregister type
void FUN_1412d48a0(SetPositionFunctorFactory* factory);  // DelayFunctorFactory base destructor

// src: RTTI ConcreteDelayFunctorFactory<SetPositionFunctor,6> (exit-time destructor of the global factory instance)
void SetPositionFunctorFactory_DestroyGlobal()
{
    DAT_14381d1b8.vtable = DAT_142da77c0;
    FUN_1412d4980(0x6);
    FUN_1412d48a0(&DAT_14381d1b8);
}
}   // namespace f4m_142bfac10

// @f4 0x142bfac40
namespace f4m_142bfac40 {
// GameScript::ConcreteDelayFunctorFactory<SetScaleFunctor, 11>
struct SetScaleFunctorFactory
{
    const void* vtable;
};

extern const void* const DAT_142da93a8[];  // ConcreteDelayFunctorFactory<SetScaleFunctor, 11> vftable
extern SetScaleFunctorFactory DAT_14381d200;

void FUN_1412d4980(uint32_t functorType);       // DelayFunctorFactory registry: unregister type
void FUN_1412d48a0(SetScaleFunctorFactory* factory);  // DelayFunctorFactory base destructor

// src: RTTI ConcreteDelayFunctorFactory<SetScaleFunctor,11> (exit-time destructor of the global factory instance)
void SetScaleFunctorFactory_DestroyGlobal()
{
    DAT_14381d200.vtable = DAT_142da93a8;
    FUN_1412d4980(0xb);
    FUN_1412d48a0(&DAT_14381d200);
}
}   // namespace f4m_142bfac40

// @f4 0x142bfaca0
namespace f4m_142bfaca0 {
// GameScript::ConcreteDelayFunctorFactory<WaitFor3DFunctor, 24>
struct WaitFor3DFunctorFactory
{
    const void* vtable;
};

extern const void* const DAT_142da7be8[];  // ConcreteDelayFunctorFactory<WaitFor3DFunctor, 24> vftable
extern WaitFor3DFunctorFactory DAT_14381d1e8;

void FUN_1412d4980(uint32_t functorType);       // DelayFunctorFactory registry: unregister type
void FUN_1412d48a0(WaitFor3DFunctorFactory* factory);  // DelayFunctorFactory base destructor

// src: RTTI ConcreteDelayFunctorFactory<WaitFor3DFunctor,24> (exit-time destructor of the global factory instance)
void WaitFor3DFunctorFactory_DestroyGlobal()
{
    DAT_14381d1e8.vtable = DAT_142da7be8;
    FUN_1412d4980(0x18);
    FUN_1412d48a0(&DAT_14381d1e8);
}
}   // namespace f4m_142bfaca0

// @f4 0x142bfacd0
namespace f4m_142bfacd0 {
// GameScript::ConcreteDelayFunctorFactory<WaitForResourceRecalcFunctor, 28>
struct WaitForResourceRecalcFunctorFactory
{
    const void* vtable;
};

extern const void* const DAT_142da7c48[];  // ConcreteDelayFunctorFactory<WaitForResourceRecalcFunctor, 28> vftable
extern WaitForResourceRecalcFunctorFactory DAT_14381d1f0;

void FUN_1412d4980(uint32_t functorType);       // DelayFunctorFactory registry: unregister type
void FUN_1412d48a0(WaitForResourceRecalcFunctorFactory* factory);  // DelayFunctorFactory base destructor

// src: RTTI ConcreteDelayFunctorFactory<WaitForResourceRecalcFunctor,28> (exit-time destructor of the global factory instance)
void WaitForResourceRecalcFunctorFactory_DestroyGlobal()
{
    DAT_14381d1f0.vtable = DAT_142da7c48;
    FUN_1412d4980(0x1c);
    FUN_1412d48a0(&DAT_14381d1f0);
}
}   // namespace f4m_142bfacd0

// @f4 0x142bfad50
namespace f4m_142bfad50 {
struct NiRefObj {
    virtual ~NiRefObj();
    virtual void DeleteThis();
    long refCount;
};

struct NiPtrElem {
    NiRefObj* ptr;
    uint64_t unk08;
};

extern "C" extern NiPtrElem DAT_1458cd038[];

// src: reasoned name (atexit NiPointer array destructor)
void DestroyNiPtrArray_142bfad50() {
    int i = 0x1fffff;
    NiPtrElem* p = DAT_1458cd038;
    for (; i >= 0; --i) {
        --p;
        NiRefObj* obj = p->ptr;
        if (obj && ((_InterlockedExchangeAdd(&obj->refCount, -1) - 1) & 0x3ff) == 0) {
            obj->DeleteThis();
        }
    }
}
}   // namespace f4m_142bfad50

// @f4 0x142bfae30
namespace f4m_142bfae30 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bfae30()
{
}
}   // namespace f4m_142bfae30

// @f4 0x142bfae40
namespace f4m_142bfae40 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bfae40()
{
}
}   // namespace f4m_142bfae40

// @f4 0x142bfaea0
namespace f4m_142bfaea0 {
struct NiRefObj {
    virtual ~NiRefObj();
    virtual void DeleteThis();
    long refCount;
};

struct NiPtrElem {
    NiRefObj* ptr;
    uint64_t unk08;
};

extern "C" extern NiPtrElem DAT_1458cd038[];

// src: reasoned name (atexit NiPointer array destructor)
void DestroyNiPtrArray_142bfaea0() {
    int i = 0x1fffff;
    NiPtrElem* p = DAT_1458cd038;
    for (; i >= 0; --i) {
        --p;
        NiRefObj* obj = p->ptr;
        if (obj && ((_InterlockedExchangeAdd(&obj->refCount, -1) - 1) & 0x3ff) == 0) {
            obj->DeleteThis();
        }
    }
}
}   // namespace f4m_142bfaea0

// @f4 0x142bfaf90
namespace f4m_142bfaf90 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bfaf90()
{
}
}   // namespace f4m_142bfaf90

// @f4 0x142bfafa0
namespace f4m_142bfafa0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bfafa0()
{
}
}   // namespace f4m_142bfafa0


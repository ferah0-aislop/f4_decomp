// Scaleform::GFx::AS3::SlotInfo.h: Scaleform::GFx::AS3::SlotInfo
// Written by FDecomp from 220 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 20 lines;
// "open": nobody knows.
// Opt-in, as a declared one changes how the class is passed: #define one of these before the first #include.
// SCALEFORM_GFX_AS3_SLOTINFO_CONSTRUCTOR_COPY_MEMBERS: 5 of 220 copies
// SCALEFORM_GFX_AS3_SLOTINFO_DESTRUCTOR_MEMBERS: 5 of 220 copies
// SCALEFORM_GFX_AS3_SLOTINFO_COPY_DESTRUCTOR_MEMBERS: 5 of 220 copies
// SCALEFORM_GFX_AS3_SLOTINFO_CONSTRUCTOR_COPY_DESTRUCTOR_MEMBERS: 3 of 220 copies
// SCALEFORM_GFX_AS3_SLOTINFO_COPY_MEMBERS: 1 of 220 copies
// SCALEFORM_GFX_AS3_SLOTINFO_CONSTRUCTOR_DESTRUCTOR_MEMBERS: 1 of 220 copies
#pragma once
#include "f4_common.h"

namespace Scaleform { namespace GFx { namespace AS3 { class CheckResult; } } }
namespace Scaleform { namespace GFx { namespace AS3 { class Object; } } }
namespace Scaleform { namespace GFx { namespace AS3 { class VM; } } }
namespace Scaleform { namespace GFx { namespace AS3 { class VMAbcFile; } } }
namespace Scaleform { namespace GFx { namespace AS3 { class VTable; } } }
namespace Scaleform { namespace GFx { namespace AS3 { class Value; } } }
namespace Scaleform { namespace GFx { namespace AS3 { namespace Abc { class TraitInfo; } } } }
namespace Scaleform { namespace GFx { namespace AS3 { namespace ClassTraits { class Traits; } } } }
namespace Scaleform { namespace GFx { namespace AS3 { namespace Instances { namespace fl { class Namespace; } } } } }

namespace Scaleform {
namespace GFx {
namespace AS3 {
// size 0x28: 73 copies
class SlotInfo
{
public:
    enum ValTarget : int
    {
        valGet = 0,      // 23 copies
        TargetValue = 0, // also: 1 copy
        valExecute = 1,  // 14 copies
        Execute = 1      // also: 1 copy
    };
    // maybe several enumerations: no name is in two of these groups of copies: 23, 1, 1, 1
    // left out: GetValue: another name of valGet, and no source uses it
    // left out: valSet: another name of valExecute, and no source uses it
    // left out: vtDefault: another name of valGet, and no source uses it
    enum BindingType : int
    {
        BT_Unknown = 0,           // 41 copies
        BT_None = 0,              // also: 2 copies
        BT_ValueArray = 1,        // 32 copies
        BT_Value = 2,             // 24 copies
        BT_ObjectAS = 3,          // 23 copies
        BT_ObjectCpp = 4,         // 23 copies
        BT_Object = 4,            // also: 1 copy
        BT_Boolean = 5,           // 22 copies
        BT_Int = 6,               // 22 copies
        BT_UInt = 7,              // 22 copies
        BT_Number = 8,            // 22 copies
        BT_String = 9,            // 22 copies
        BT_ConstChar = 10,        // 24 copies
        BT_Code = 11,             // 28 copies
        BT_FirstCode = 11,        // also: 1 copy
        btMethod = 11,            // also: 1 copy
        BT_Get = 12,              // 25 copies
        BT_Method = 0xC,          // also: 1 copy
        BT_Set = 13,              // 23 copies
        BT_Getter = 0xD,          // also: 1 copy
        BT_GetSet = 14,           // 23 copies
        BT_MethodAndGetter = 0xE  // also: 1 copy
    };
    // maybe several enumerations: no name is in two of these groups of copies: 49, 1, 1, 1
    // left out: BT_Class: another name of BT_Boolean, and no source uses it
    // left out: BT_ConstValue: another name of BT_String, and no source uses it
    // left out: BT_Data: another name of BT_Unknown, and no source uses it
    // left out: BT_DisplayObject: another name of BT_ObjectCpp, and no source uses it
    // left out: BT_Dummy: another name of BT_Unknown, and no source uses it
    // left out: BT_FirstData: another name of BT_ValueArray, and no source uses it
    // left out: BT_Function: another name of BT_Int, and no source uses it
    // left out: BT_LastData: another name of BT_ConstChar, and no source uses it
    // left out: BT_Namespace: another name of BT_UInt, and no source uses it
    // left out: BT_ValueHolder: another name of BT_Number, and no source uses it
    // left out: BT_ValueRef: another name of BT_ObjectAS, and no source uses it
    enum Attribute : int
    {
        aNone = 0,    // 52 copies
        None = 0,     // also: 1 copy
        DontEnum = 2  // 1 copy
    };
    // maybe several enumerations: no name is in two of these groups of copies: 53, 1, 1
    // left out: aCppBinding: not read in 26, 16 in 18
    // left out: aDontDelete: not read in 26, 4 in 18
    // left out: aDontEnum: not read in 26, 2 in 20, 1 in 1, 0 in 1
    // left out: aInternal: not read in 26, 8 in 18
    // left out: aReadOnly: not read in 26, 1 in 19
    __declspec(align(8)) unsigned char unk_00[0x4];   // 0x0: 0 functions, 5 copies have `int Bits`; open
    unsigned char unk_04[0x4];   // 0x4: 0 functions, 64 copies have `long Padding01`; open
    unsigned char unk_08[0x8];   // 0x8: 1 functions, 54 copies have `SPtr<const Instances::fl::Namespace> pNs`; open
    unsigned char unk_10[0x8];   // 0x10: 1 functions, 52 copies have `SPtr<const ClassTraits::Traits> CTraits`; open
    unsigned char unk_18[0x8];   // 0x18: 1 functions, 53 copies have `SPtr<VMAbcFile> File`; open
    unsigned char unk_20[0x8];   // 0x20: 1 functions, 63 copies have `const Abc::TraitInfo * TI`; open

#if defined(SCALEFORM_GFX_AS3_SLOTINFO_CONSTRUCTOR_COPY_MEMBERS) || defined(SCALEFORM_GFX_AS3_SLOTINFO_CONSTRUCTOR_COPY_DESTRUCTOR_MEMBERS) || defined(SCALEFORM_GFX_AS3_SLOTINFO_CONSTRUCTOR_DESTRUCTOR_MEMBERS)
    SlotInfo();   // shown, 1 copies; no body: no copy has a body; by copies
#endif

#if defined(SCALEFORM_GFX_AS3_SLOTINFO_CONSTRUCTOR_COPY_MEMBERS) || defined(SCALEFORM_GFX_AS3_SLOTINFO_COPY_DESTRUCTOR_MEMBERS) || defined(SCALEFORM_GFX_AS3_SLOTINFO_CONSTRUCTOR_COPY_DESTRUCTOR_MEMBERS) || defined(SCALEFORM_GFX_AS3_SLOTINFO_COPY_MEMBERS)
    SlotInfo(const SlotInfo & o);   // shown, 14 copies; no body: 9 of 14 only declare it; by copies
#endif

#if defined(SCALEFORM_GFX_AS3_SLOTINFO_DESTRUCTOR_MEMBERS) || defined(SCALEFORM_GFX_AS3_SLOTINFO_COPY_DESTRUCTOR_MEMBERS) || defined(SCALEFORM_GFX_AS3_SLOTINFO_CONSTRUCTOR_COPY_DESTRUCTOR_MEMBERS) || defined(SCALEFORM_GFX_AS3_SLOTINFO_CONSTRUCTOR_DESTRUCTOR_MEMBERS)
    ~SlotInfo();   // shown, 14 copies; no body: 12 of 14 only declare it; by copies
#endif

    // By copies: how many write it so, of those that have it.
    void Construct(Object & obj) const;   // 1 copies; no body: one copy has a body; by copies
    __forceinline void DestroyPrimitiveMember(Object & obj) const;   // 1 copies; no body: one copy has a body; by copies
    int GetBinding() const;   // 1 copies; no body: one copy has a body; by copies
    const VMAbcFile & GetFile() const;   // 1 copies; no body: one copy has a body; by copies
    const Instances::fl::Namespace & GetNamespace() const;   // 15 copies; no body: unk_08 has another type there; by copies
    const Abc::TraitInfo * GetTraitInfo() const;   // 1 copies; no body: one copy has a body; by copies
    bool IsCode() const;   // 9 copies; no body: names BT_ConstChar; by copies
    bool IsConst() const;   // 1 copies; no body: one copy has a body; by copies
    bool IsCppBinding() const;   // 2 copies; no body: the header has no member for CppBinding; by copies
    bool IsGetter() const;   // 2 copies; no body: names BindingType; by copies
    bool IsMethod() const;   // 6 copies; no body: names BT_Code; by copies
    bool IsReadOnly() const;   // 1 copies; no body: one copy has a body; by copies
    bool IsReadonly() const;   // 2 copies; no body: the header has no member for ReadOnly; by copies
    bool IsSetter() const;   // 2 copies; no body: names BindingType; by copies
    void SetCppBinding(bool cpp);   // 1 copies; no body: one copy has a body; by copies
    void SetFlagsFromInt(int a);   // 4 copies; no body: no copy has a body; by copies
    void setNamespace(const Instances::fl::Namespace & space);   // 1 copies; no body: no copy has a body; by copies
    // open: SlotInfo(Pickable<const Instances::fl::Namespace> ns, const ClassTraits::Traits * ctr, int attrs) in 6 copies: no header defines Scaleform::Pickable
    // open: SlotInfo(Pickable<const Instances::fl::Namespace> ns, VMAbcFile & file, const Abc::TraitInfo & ti, int attrs) in 3 copies: no header defines Scaleform::Pickable
    // open: SlotInfo(Pickable<const Instances::fl::Namespace> ns, VMAbcFile & file, const Abc::TraitInfo & ti, int a, const Ptr<ASStringNode> & name) in 1 copies: no header defines Scaleform::Pickable

    // Named by the units: address, units that write it so, and those that don't.
    Scaleform::GFx::AS3::ClassTraits::Traits const * GetDataType(Scaleform::GFx::AS3::VM &) const;   // 0x1420a3f20: 8
    Scaleform::GFx::AS3::CheckResult GetSlotValueUnsafe(Scaleform::GFx::AS3::Value &,Scaleform::GFx::AS3::Object *) const;   // 0x1420acdd0: 9
    long GetValueInd() const;   // 0x1420ae6a0: 1
    bool IsClass() const;   // 0x1420b3200: 1
    bool IsClassType() const;   // 0x1420b3290: 1
    bool IsDontEnum() const;   // 0x1420b3500: 1
    Scaleform::GFx::AS3::CheckResult SetSlotValue(Scaleform::GFx::AS3::VM &,Scaleform::GFx::AS3::Value const &,Scaleform::GFx::AS3::Value const &,Scaleform::GFx::AS3::VTable const *) const;   // 0x1420d2630: 3
    Scaleform::GFx::AS3::CheckResult SetSlotValue(Scaleform::GFx::AS3::VM &,Scaleform::GFx::AS3::Value const &,Scaleform::GFx::AS3::Object * const) const;   // 0x1420d2c70: 8
    // Left out: GetSlotValueUnsafe at 0x1420ac900: 7 forms of enum Scaleform::GFx::AS3::SlotInfo::ValTarget in the copies
    // Left out: ForEachChild_GC at 0x14209d7a0: no header has the template Scaleform::GFx::AS3::RefCountCollector
    // Left out: GetBindingType at 0x1420a20c0: 17 forms of enum Scaleform::GFx::AS3::SlotInfo::BindingType in the copies
    // Left out: IsValidCodeBT at 0x1420b5eb0: 17 forms of enum Scaleform::GFx::AS3::SlotInfo::BindingType in the copies
};
}
}
}

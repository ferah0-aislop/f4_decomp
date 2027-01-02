// Scaleform::GFx::AS3::Instances::fl_vec::Vector_object.h: Scaleform::GFx::AS3::Instances::fl_vec::Vector_object
// Written by FDecomp from 64 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 6 lines;
// "open": nobody knows.
// Opt-in, as a declared one changes how the class is passed: #define one of these before the first #include.
// SCALEFORM_GFX_AS3_INSTANCES_FL_VEC_VECTOR_OBJECT_CONSTRUCTOR_MEMBERS: 13 of 64 copies
#pragma once
#include "f4_common.h"

namespace Scaleform { namespace GFx { class ASString; } }
namespace Scaleform { namespace GFx { namespace AS3 { class AbsoluteIndex; } } }
namespace Scaleform { namespace GFx { namespace AS3 { class ArrayBase; } } }
namespace Scaleform { namespace GFx { namespace AS3 { class CheckResult; } } }
namespace Scaleform { namespace GFx { namespace AS3 { class GlobalSlotIndex; } } }
namespace Scaleform { namespace GFx { namespace AS3 { class Value; } } }
namespace Scaleform { namespace GFx { namespace AS3 { namespace ClassTraits { class Traits; } } } }
namespace Scaleform { namespace GFx { namespace AS3 { namespace InstanceTraits { class Traits; } } } }
namespace Scaleform { namespace GFx { namespace AS3 { namespace Instances { namespace fl { class Object; } } } } }

namespace Scaleform {
namespace GFx {
namespace AS3 {
namespace Instances {
namespace fl_vec {
// size 0x78: 15 copies; by copies
// base fl::Object at 0x0: copies; open
class Vector_object
{
public:
    __declspec(align(8)) unsigned char unk_00[0x8];   // 0x0: 0 functions, 10 copies have `unsigned long long qF`; open
    unsigned char unk_08[0x20];   // 0x8; open
    unsigned char unk_28[0x8];   // 0x28: 1 functions, 2 copies have `TraitsLink1 * m_pTraitsLink`; open
    unsigned char unk_30[0x10];   // 0x30; open
    unsigned char V[0x38];   // 0x40: `Scaleform::GFx::AS3::VectorBase<Scaleform::GFx::AS3::Value>`: no header defines it; by copies

#if defined(SCALEFORM_GFX_AS3_INSTANCES_FL_VEC_VECTOR_OBJECT_CONSTRUCTOR_MEMBERS)
    Vector_object(InstanceTraits::Traits & t);   // shown, 13 copies; no body: names fl; by copies
#endif

    // By copies: how many write it so, of those that have it.
    void Append(const Vector_object & other);   // 11 copies; no body: unk_40 has another type there; by copies
    const ArrayBase & GetArrayBase() const;   // 1 copies; no body: one copy has a body; by copies
    void PushBack(const Value & v);   // 13 copies; no body: unk_40 has another type there; by copies

    // Named by the units: address, units that write it so, and those that don't.
    void AS3Constructor(unsigned int,Scaleform::GFx::AS3::Value const *);   // 0x1422bd220: 1
    void AS3push(Scaleform::GFx::AS3::Value &,unsigned int,Scaleform::GFx::AS3::Value const * const);   // 0x1422bdd40: 1
    void AS3splice(Scaleform::GFx::AS3::Value &,unsigned int,Scaleform::GFx::AS3::Value const * const);   // 0x1422be260: 1
    void AS3toLocaleString(Scaleform::GFx::ASString &);   // 0x1422be3c0: 1
    void AS3toString(Scaleform::GFx::ASString &);   // 0x1422be5a0: 1
    void AS3unshift(Scaleform::GFx::AS3::Value &,unsigned int,Scaleform::GFx::AS3::Value const * const);   // 0x1422be810: 1
    void GetDynamicProperty(Scaleform::GFx::AS3::AbsoluteIndex,Scaleform::GFx::AS3::Value &);   // 0x1422c88b0: 1
    Scaleform::GFx::AS3::AbsoluteIndex GetNextArrayIndex(Scaleform::GFx::AS3::AbsoluteIndex) const;   // 0x1422c8b60: 1
    Scaleform::GFx::AS3::GlobalSlotIndex GetNextDynPropIndex(Scaleform::GFx::AS3::GlobalSlotIndex) const;   // 0x1422c8d90: 1
    void GetNextPropertyName(Scaleform::GFx::AS3::Value &,Scaleform::GFx::AS3::GlobalSlotIndex) const;   // 0x1422c9020: 1
    Scaleform::GFx::AS3::CheckResult Set(unsigned long,Scaleform::GFx::AS3::Value const &,Scaleform::GFx::AS3::ClassTraits::Traits const &);   // 0x1422ce970: 1
    void lengthGet(unsigned long &);   // 0x1422cfb50: 1
    void lengthSet(Scaleform::GFx::AS3::Value const &,unsigned long);   // 0x1422cfbd0: 1
    // Left out: AS3filter at 0x1422bd560: no header has the template Scaleform::GFx::AS3::SPtr
    // Left out: AS3map at 0x1422bdb00: no header has the template Scaleform::GFx::AS3::SPtr
};
}
}
}
}
}

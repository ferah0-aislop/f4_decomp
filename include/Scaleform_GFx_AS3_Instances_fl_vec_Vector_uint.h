// Scaleform::GFx::AS3::Instances::fl_vec::Vector_uint.h: Scaleform::GFx::AS3::Instances::fl_vec::Vector_uint
// Written by FDecomp from 68 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 7 lines;
// "open": nobody knows.
// Opt-in, as a declared one changes how the class is passed: #define one of these before the first #include.
// SCALEFORM_GFX_AS3_INSTANCES_FL_VEC_VECTOR_UINT_CONSTRUCTOR_MEMBERS: 13 of 68 copies
#pragma once
#include "f4_common.h"

namespace Scaleform { namespace GFx { class ASString; } }
namespace Scaleform { namespace GFx { namespace AS3 { class AbsoluteIndex; } } }
namespace Scaleform { namespace GFx { namespace AS3 { class ArrayBase; } } }
namespace Scaleform { namespace GFx { namespace AS3 { class CheckResult; } } }
namespace Scaleform { namespace GFx { namespace AS3 { class GlobalSlotIndex; } } }
namespace Scaleform { namespace GFx { namespace AS3 { class Multiname; } } }
namespace Scaleform { namespace GFx { namespace AS3 { class Object; } } }
namespace Scaleform { namespace GFx { namespace AS3 { class Traits; } } }
namespace Scaleform { namespace GFx { namespace AS3 { class VM; } } }
namespace Scaleform { namespace GFx { namespace AS3 { class Value; } } }
namespace Scaleform { namespace GFx { namespace AS3 { namespace ClassTraits { class Traits; } } } }
namespace Scaleform { namespace GFx { namespace AS3 { namespace InstanceTraits { class Traits; } } } }
namespace Scaleform { namespace GFx { namespace AS3 { namespace Instances { namespace fl { class Object; } } } } }

namespace Scaleform {
namespace GFx {
namespace AS3 {
namespace Instances {
namespace fl_vec {
// size 0x78: 22 copies
// base fl::Object at 0x0: copies; open
// base Object at 0x0: copies; open
class Vector_uint
{
public:
    unsigned char unk_00[0x28];   // 0x0; open
    __declspec(align(8)) unsigned char unk_28[0x8];   // 0x28: 1 functions, 4 copies have `::TraitsLink1 * m_pTraitsLink`; open
    unsigned char unk_30[0x10];   // 0x30; open
    unsigned char V[0x38];   // 0x40: `VectorBase<unsigned long>`: no header defines it; by copies

#if defined(SCALEFORM_GFX_AS3_INSTANCES_FL_VEC_VECTOR_UINT_CONSTRUCTOR_MEMBERS)
    Vector_uint(InstanceTraits::Traits & t);   // shown, 13 copies; no body: names fl; by copies
#endif

    // By copies: how many write it so, of those that have it.
    void Append(const Vector_uint & other);   // 9 copies; no body: unk_40 has another type there; by copies
    const ArrayBase & GetArrayBase() const;   // 1 copies; no body: one copy has a body; by copies
    unsigned long GetLength();   // 1 copies; no body: no copy has a body; by copies
    const Traits & GetTraits() const;   // 1 copies; no body: one copy has a body; by copies
    VM & GetVM() const;   // 2 copies; no body: one copy has a body; by copies

    // Named by the units: address, units that write it so, and those that don't.
    void AS3Constructor(unsigned int,Scaleform::GFx::AS3::Value const *);   // 0x1422bd290: 1
    void AS3concat(Scaleform::GFx::AS3::Value &,unsigned int,Scaleform::GFx::AS3::Value const * const);   // 0x1422bd3f0: 1
    void AS3push(Scaleform::GFx::AS3::Value &,unsigned int,Scaleform::GFx::AS3::Value const * const);   // 0x1422bdde0: 1
    void AS3slice(Scaleform::GFx::AS3::Value &,unsigned int,Scaleform::GFx::AS3::Value const * const);   // 0x1422be0a0: 1
    void AS3splice(Scaleform::GFx::AS3::Value &,unsigned int,Scaleform::GFx::AS3::Value const * const);   // 0x1422be280: 1
    void AS3toLocaleString(Scaleform::GFx::ASString &);   // 0x1422be420: 1
    void AS3toString(Scaleform::GFx::ASString &);   // 0x1422be600: 1
    void AS3unshift(Scaleform::GFx::AS3::Value &,unsigned int,Scaleform::GFx::AS3::Value const * const);   // 0x1422be8b0: 1
    void Get(unsigned long,Scaleform::GFx::AS3::Value &) const;   // 0x142251750: 1
    void GetDynamicProperty(Scaleform::GFx::AS3::AbsoluteIndex,Scaleform::GFx::AS3::Value &);   // 0x1422c88f0: 1
    Scaleform::GFx::AS3::AbsoluteIndex GetNextArrayIndex(Scaleform::GFx::AS3::AbsoluteIndex) const;   // 0x1422c8bd0: 1
    Scaleform::GFx::AS3::GlobalSlotIndex GetNextDynPropIndex(Scaleform::GFx::AS3::GlobalSlotIndex) const;   // 0x1422c8e00: 1
    void GetNextPropertyName(Scaleform::GFx::AS3::Value &,Scaleform::GFx::AS3::GlobalSlotIndex) const;   // 0x1422c90b0: 1
    Scaleform::GFx::AS3::CheckResult GetProperty(Scaleform::GFx::AS3::Multiname const &,Scaleform::GFx::AS3::Value &);   // 0x1422c9450: 1
    void PushBack(unsigned long);   // 0x1422cc5f0: 4
    Scaleform::GFx::AS3::CheckResult Set(unsigned long,Scaleform::GFx::AS3::Value const &,Scaleform::GFx::AS3::ClassTraits::Traits const &);   // 0x1422557c0: 1
    void indexOf(long &,unsigned long,long);   // 0x1422bd750: 1
    void lastIndexOf(long &,unsigned long,long);   // 0x1422bda50: 1
    void lengthGet(unsigned long &);   // 0x1422cfb70: 1
    void lengthSet(Scaleform::GFx::AS3::Value const &,unsigned long);   // 0x1422cfc10: 2
    // Left out: AS3map at 0x1422bdb20: no header has the template Scaleform::GFx::AS3::SPtr
    // Left out: AS3filter at 0x1422bd580: no header has the template Scaleform::GFx::AS3::SPtr
    // Left out: reverse at 0x1422bdf80: no header has the template Scaleform::GFx::AS3::SPtr
};
}
}
}
}
}

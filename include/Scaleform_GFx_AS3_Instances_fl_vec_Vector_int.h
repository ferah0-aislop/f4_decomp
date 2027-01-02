// Scaleform::GFx::AS3::Instances::fl_vec::Vector_int.h: Scaleform::GFx::AS3::Instances::fl_vec::Vector_int
// Written by FDecomp from 56 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 7 lines;
// "open": nobody knows.
// Opt-in, as a declared one changes how the class is passed: #define one of these before the first #include.
// SCALEFORM_GFX_AS3_INSTANCES_FL_VEC_VECTOR_INT_CONSTRUCTOR_MEMBERS: 12 of 56 copies
#pragma once
#include "f4_common.h"

namespace Scaleform { namespace GFx { class ASString; } }
namespace Scaleform { namespace GFx { namespace AS3 { class AbsoluteIndex; } } }
namespace Scaleform { namespace GFx { namespace AS3 { class ArrayBase; } } }
namespace Scaleform { namespace GFx { namespace AS3 { class CheckResult; } } }
namespace Scaleform { namespace GFx { namespace AS3 { class GlobalSlotIndex; } } }
namespace Scaleform { namespace GFx { namespace AS3 { class Multiname; } } }
namespace Scaleform { namespace GFx { namespace AS3 { class VM; } } }
namespace Scaleform { namespace GFx { namespace AS3 { class Value; } } }
namespace Scaleform { namespace GFx { namespace AS3 { namespace InstanceTraits { class Traits; } } } }
namespace Scaleform { namespace GFx { namespace AS3 { namespace Instances { namespace fl { class Object; } } } } }

namespace Scaleform {
namespace GFx {
namespace AS3 {
namespace Instances {
namespace fl_vec {
// size 0x78: 16 copies
// base fl::Object at 0x0: copies; open
class Vector_int
{
public:
    unsigned char unk_00[0x28];   // 0x0; open
    __declspec(align(8)) unsigned char unk_28[0x8];   // 0x28: 1 functions, 2 copies have `::TraitsLink1 * m_pTraitsLink`; open
    unsigned char unk_30[0x10];   // 0x30; open
    unsigned char V[0x38];   // 0x40: `Scaleform::GFx::AS3::VectorBase<long>`: no header defines it; by copies

#if defined(SCALEFORM_GFX_AS3_INSTANCES_FL_VEC_VECTOR_INT_CONSTRUCTOR_MEMBERS)
    Vector_int(InstanceTraits::Traits & t);   // shown, 12 copies; no body: names fl; by copies
#endif

    // By copies: how many write it so, of those that have it.
    void Append(const Vector_int & other);   // 9 copies; no body: unk_40 has another type there; by copies
    void Dummy(const Value & result, unsigned long a0);   // 1 copies; no body: no copy has a body; by copies
    void Get(unsigned long position, Value & item) const;   // 1 copies; no body: one copy has a body; by copies
    const ArrayBase & GetArrayBase() const;   // 1 copies; no body: one copy has a body; by copies
    VM & GetVM() const;   // 1 copies; no body: one copy has a body; by copies

    // Named by the units: address, units that write it so, and those that don't.
    void AS3Constructor(unsigned int,Scaleform::GFx::AS3::Value const *);   // 0x1422bd140: 1
    void AS3concat(Scaleform::GFx::AS3::Value &,unsigned int,Scaleform::GFx::AS3::Value const * const);   // 0x1422bd3b0: 1
    void AS3push(Scaleform::GFx::AS3::Value &,unsigned int,Scaleform::GFx::AS3::Value const * const);   // 0x1422bdcb0: 1
    void AS3splice(Scaleform::GFx::AS3::Value &,unsigned int,Scaleform::GFx::AS3::Value const * const);   // 0x1422be240: 1
    void AS3toLocaleString(Scaleform::GFx::ASString &);   // 0x1422be360: 1
    void AS3unshift(Scaleform::GFx::AS3::Value &,unsigned int,Scaleform::GFx::AS3::Value const * const);   // 0x1422be780: 1
    Scaleform::GFx::AS3::CheckResult DeleteProperty(Scaleform::GFx::AS3::Multiname const &);   // 0x1422c0f60: 1
    Scaleform::GFx::AS3::AbsoluteIndex GetNextArrayIndex(Scaleform::GFx::AS3::AbsoluteIndex) const;   // 0x1422c8af0: 1
    Scaleform::GFx::AS3::GlobalSlotIndex GetNextDynPropIndex(Scaleform::GFx::AS3::GlobalSlotIndex) const;   // 0x1422c8d20: 1
    void GetNextPropertyName(Scaleform::GFx::AS3::Value &,Scaleform::GFx::AS3::GlobalSlotIndex) const;   // 0x1422c8f90: 1
    void PushBack(long);   // 0x142254070: 7
    void indexOf(long &,long,long);   // 0x1422bd700: 1
    void lastIndexOf(long &,long,long);   // 0x1422bd9f0: 1
    void lengthGet(unsigned long &);   // 0x1422cfb60: 2
    // Left out: AS3filter at 0x1422bd540: no header has the template Scaleform::GFx::AS3::SPtr
    // Left out: AS3map at 0x1422bdae0: no header has the template Scaleform::GFx::AS3::SPtr
    // Left out: reverse at 0x1422bdf00: no header has the template Scaleform::GFx::AS3::SPtr
};
}
}
}
}
}

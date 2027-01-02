// Scaleform::GFx::AS3::Instances::fl_vec::Vector_double.h: Scaleform::GFx::AS3::Instances::fl_vec::Vector_double
// Written by FDecomp from 67 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 9 lines;
// "open": nobody knows.
// Opt-in, as a declared one changes how the class is passed: #define one of these before the first #include.
// SCALEFORM_GFX_AS3_INSTANCES_FL_VEC_VECTOR_DOUBLE_CONSTRUCTOR_MEMBERS: 10 of 67 copies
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
namespace Scaleform { namespace GFx { namespace AS3 { namespace InstanceTraits { class Traits; } } } }
namespace Scaleform { namespace GFx { namespace AS3 { namespace Instances { namespace fl { class Object; } } } } }

namespace Scaleform {
namespace GFx {
namespace AS3 {
namespace Instances {
namespace fl_vec {
// size 0x78: 16 copies
// base fl::Object at 0x0: copies; open
// base Object at 0x0: copies; open
class Vector_double
{
public:
    unsigned char unk_00[0x28];   // 0x0; open
    Traits * pTraits;   // 0x28: 2 functions, 3 copies; name only from private copies
    unsigned char unk_30[0x10];   // 0x30; open
    unsigned char V[0x38];   // 0x40: `Scaleform::GFx::AS3::VectorBase<double>`: no header defines it; by copies

#if defined(SCALEFORM_GFX_AS3_INSTANCES_FL_VEC_VECTOR_DOUBLE_CONSTRUCTOR_MEMBERS)
    Vector_double(InstanceTraits::Traits & t);   // shown, 10 copies; no body: names fl; by copies
#endif

    // By copies: how many write it so, of those that have it.
    void Append(const Vector_double & other);   // 7 copies; no body: unk_40 has another type there; by copies
    void Get(unsigned long ind, Value & v) const;   // 2 copies; no body: one copy has a body; by copies
    void Get(unsigned int ind, Value & v) const;   // 1 copies; no body: one copy has a body; by copies
    const ArrayBase & GetArrayBase() const;   // 1 copies; no body: one copy has a body; by copies
    VM & GetVM() const;   // 1 copies; no body: one copy has a body; by copies
    void Method(Value &, const Value &, const Value &);   // 1 copies; no body: no copy has a body; by copies
    unsigned long lengthGet();   // 1 copies; no body: one copy has a body; by copies

    // Named by the units: address, units that write it so, and those that don't.
    void AS3Constructor(unsigned int,Scaleform::GFx::AS3::Value const *);   // 0x1422bd0d0: 1
    void AS3concat(Scaleform::GFx::AS3::Value &,unsigned int,Scaleform::GFx::AS3::Value const * const);   // 0x1422bd390: 1
    void AS3push(Scaleform::GFx::AS3::Value &,unsigned int,Scaleform::GFx::AS3::Value const * const);   // 0x1422bdc20: 1
    void AS3slice(Scaleform::GFx::AS3::Value &,unsigned int,Scaleform::GFx::AS3::Value const * const);   // 0x1422be040: 1
    void AS3toLocaleString(Scaleform::GFx::ASString &);   // 0x1422be300: 1
    void AS3toString(Scaleform::GFx::ASString &);   // 0x1422be4e0: 1
    void AS3unshift(Scaleform::GFx::AS3::Value &,unsigned int,Scaleform::GFx::AS3::Value const * const);   // 0x1422be6f0: 1
    Scaleform::GFx::AS3::CheckResult DeleteProperty(Scaleform::GFx::AS3::Multiname const &);   // 0x1422c0ec0: 1
    void GetDynamicProperty(Scaleform::GFx::AS3::AbsoluteIndex,Scaleform::GFx::AS3::Value &);   // 0x1422c8870: 1
    Scaleform::GFx::AS3::AbsoluteIndex GetNextArrayIndex(Scaleform::GFx::AS3::AbsoluteIndex) const;   // 0x1422c8a80: 1
    Scaleform::GFx::AS3::GlobalSlotIndex GetNextDynPropIndex(Scaleform::GFx::AS3::GlobalSlotIndex) const;   // 0x1422c8cb0: 1
    void GetNextPropertyName(Scaleform::GFx::AS3::Value &,Scaleform::GFx::AS3::GlobalSlotIndex) const;   // 0x1422c8f00: 1
    void PushBack(double);   // 0x142253fe0: 8
    void indexOf(long &,double,long);   // 0x1422bd6b0: 1
    void lastIndexOf(long &,double,long);   // 0x1422bd9a0: 1
    void lengthSet(Scaleform::GFx::AS3::Value const &,unsigned long);   // 0x1422cfbb0: 1
    // Left out: AS3map at 0x1422bdac0: no header has the template Scaleform::GFx::AS3::SPtr
    // Left out: reverse at 0x1422bdea0: no header has the template Scaleform::GFx::AS3::SPtr
};
}
}
}
}
}

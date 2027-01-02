// Scaleform::Render::SortKey.h: Scaleform::Render::SortKey
// Written by FDecomp from 31 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 12 lines;
// "open": nobody knows.
// Opt-in, as a declared one changes how the class is passed: #define one of these before the first #include.
// SCALEFORM_RENDER_SORTKEY_CONSTRUCTOR_DESTRUCTOR_MEMBERS: 7 of 31 copies
// SCALEFORM_RENDER_SORTKEY_DESTRUCTOR_MEMBERS: 6 of 31 copies
// SCALEFORM_RENDER_SORTKEY_CONSTRUCTOR_MEMBERS: 3 of 31 copies
// SCALEFORM_RENDER_SORTKEY_CONSTRUCTOR_COPY_DESTRUCTOR_MEMBERS: 3 of 31 copies
// SCALEFORM_RENDER_SORTKEY_COPY_DESTRUCTOR_MEMBERS: 1 of 31 copies
#pragma once
#include "f4_common.h"

namespace Scaleform { namespace Render { class MeshProvider; } }
namespace Scaleform { namespace Render { class PrimitiveFill; } }

namespace Scaleform {
namespace Render {
// size 0x10: 31 copies
class SortKey
{
public:
    __declspec(align(8)) unsigned char unk_00[0x8];   // 0x0: 1 functions, 31 copies have `SortKeyInterface * pImpl`; open
    unsigned char unk_08[0x8];   // 0x8: 0 functions, 31 copies have `void * Data`; open

#if defined(SCALEFORM_RENDER_SORTKEY_CONSTRUCTOR_DESTRUCTOR_MEMBERS) || defined(SCALEFORM_RENDER_SORTKEY_CONSTRUCTOR_MEMBERS) || defined(SCALEFORM_RENDER_SORTKEY_CONSTRUCTOR_COPY_DESTRUCTOR_MEMBERS)
    SortKey(MeshProvider * provider, bool has3D);   // shown, 2 copies; no body: no copy has a body; by copies
    SortKey(PrimitiveFill * fill, bool has3D);   // shown, 1 copies; no body: no copy has a body; by copies
#endif

#if defined(SCALEFORM_RENDER_SORTKEY_CONSTRUCTOR_COPY_DESTRUCTOR_MEMBERS) || defined(SCALEFORM_RENDER_SORTKEY_COPY_DESTRUCTOR_MEMBERS)
    SortKey(const SortKey & src);   // shown, 4 copies; no body: unk_00 has another type there; by copies
#endif

#if defined(SCALEFORM_RENDER_SORTKEY_CONSTRUCTOR_DESTRUCTOR_MEMBERS) || defined(SCALEFORM_RENDER_SORTKEY_DESTRUCTOR_MEMBERS) || defined(SCALEFORM_RENDER_SORTKEY_CONSTRUCTOR_COPY_DESTRUCTOR_MEMBERS) || defined(SCALEFORM_RENDER_SORTKEY_COPY_DESTRUCTOR_MEMBERS)
    ~SortKey();   // shown, 17 copies; no body: unk_00 has another type there; by copies
#endif

    // By copies: how many write it so, of those that have it.
    unsigned int GetFlags() const;   // 2 copies; no body: unk_00 has another type there; by copies
    bool IsImage() const;   // 1 copies; no body: one copy has a body; by copies
    bool IsRangeStartKey() const;   // 1 copies; no body: one copy has a body; by copies
    bool MatchNoOverlap(const SortKey & other);   // 1 copies; no body: one copy has a body; by copies
    void addRef() const;   // 6 copies; no body: unk_00 has another type there; by copies
    bool operator==(const SortKey & other) const;   // 1 copies; no body: one copy has a body; by copies
    void release() const;   // 5 copies; no body: unk_00 has another type there; by copies
    void release();   // 1 copies; no body: one copy has a body; by copies
    // open: SortKey(SortKeyType blendKeyType, BlendMode mode) in 3 copies: where SortKeyType stands isn't known
    // open: SortKey(SortKeyType keyType, UserDataState::Data * data) in 2 copies: where SortKeyType stands isn't known
    // open: SortKey(SortKeyType type, const FilterSet * filters) in 2 copies: where SortKeyType stands isn't known
    // open: SortKey(SortKeyMaskType) in 1 copies: where SortKeyMaskType stands isn't known
    // open: SortKey(SortKeyTextType type, bool is3D) in 1 copies: where SortKeyTextType stands isn't known
    // open: SortKey(SortKeyType type, const Matrix3x4Ref<float> * matrix) in 1 copies: where SortKeyType stands isn't known
    // open: SortKey(SortKeyType projKeyType, const Matrix4FRef * projMatrix) in 1 copies: where SortKeyType stands isn't known

    // Named by the units: address, units that write it so, and those that don't.
    bool MatchSingleItemOverlap(Scaleform::Render::SortKey const &);   // 0x142361ef0: 1
};
}
}

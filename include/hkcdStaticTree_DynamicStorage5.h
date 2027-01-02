// hkcdStaticTree::DynamicStorage5.h: hkcdStaticTree::DynamicStorage5
// Written by FDecomp from 127 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 3 lines;
// "open": nobody knows.
// Opt-in, as a declared one changes how the class is passed: #define one of these before the first #include.
// HKCDSTATICTREE_DYNAMICSTORAGE5_CONSTRUCTOR_MEMBERS: 1 of 127 copies
#pragma once
#include "f4_common.h"
#if defined(HKCDSTATICTREE_DYNAMICSTORAGE5_CONSTRUCTOR_MEMBERS)
#include "hkPlanarPrelude.h"
#endif


namespace hkcdStaticTree {
// size 0x10: the image, by its `hkClass`
// base DynamicStorage<Codec3Axis5> at 0x0: copies, but no header defines DynamicStorage; open
class DynamicStorage5
{
public:
    __declspec(align(8)) unsigned char unk_00[0x10];   // 0x0: 0 functions, 27 copies have `hkArray<Codec3Axis5> m_nodes`; open

#if defined(HKCDSTATICTREE_DYNAMICSTORAGE5_CONSTRUCTOR_MEMBERS)
    DynamicStorage5();   // shown, 1 copies; no body: no copy has a body; by copies
    DynamicStorage5(hkFinishLoadedObjectFlag flag);   // shown, 1 copies; no body: no copy has a body; by copies
#endif

    // By copies: how many write it so, of those that have it.
    void setEmpty();   // 1 copies; no body: one copy has a body; by copies
};
}

// hkcdStaticTree::DynamicStorage4.h: hkcdStaticTree::DynamicStorage4
// Written by FDecomp from 161 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 2 lines;
// "open": nobody knows.
// Opt-in, as a declared one changes how the class is passed: #define one of these before the first #include.
// HKCDSTATICTREE_DYNAMICSTORAGE4_CONSTRUCTOR_MEMBERS: 2 of 161 copies
#pragma once
#include "f4_common.h"
#if defined(HKCDSTATICTREE_DYNAMICSTORAGE4_CONSTRUCTOR_MEMBERS)
#include "hkPlanarPrelude.h"
#endif


namespace hkcdStaticTree {
// size 0x10: the image, by its `hkClass`
// base DynamicStorage<Codec3Axis4> at 0x0: copies, but no header defines DynamicStorage; open
class DynamicStorage4
{
public:
    __declspec(align(8)) unsigned char unk_00[0x10];   // 0x0: 1 functions, 50 copies have `hkArray<Codec3Axis4> m_nodes`; open

#if defined(HKCDSTATICTREE_DYNAMICSTORAGE4_CONSTRUCTOR_MEMBERS)
    DynamicStorage4() {}   // shown, 1 of 2 copies; by copies
    DynamicStorage4(hkFinishLoadedObjectFlag flag);   // shown, 1 copies; no body: no copy has a body; by copies
#endif
};
}

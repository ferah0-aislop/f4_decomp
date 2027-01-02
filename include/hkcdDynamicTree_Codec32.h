// hkcdDynamicTree::Codec32.h: hkcdDynamicTree::Codec32
// Written by FDecomp from 75 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 20 lines;
// "open": nobody knows.
#pragma once
#include "f4_common.h"

class hkAabb;
class hkVector4f;

namespace hkcdDynamicTree {
// size 0x20: the image, by its `hkClass`
struct Codec32
{
public:
    __declspec(align(16)) unsigned char unk_00[0x20];   // 0x0: 1 functions, 42 copies have `hkAabb m_aabb`; open

    // By copies: how many write it so, of those that have it.
    unsigned short child(int side) const;   // 4 copies; no body: unk_00 has another type there; or `Index`, 1 copies; by copies
    unsigned short * children();   // 3 copies; no body: names hkUint16; by copies
    __forceinline void getAabb(hkAabb & aabb) const;   // 35 copies; no body: it would take hkPlanarPrelude.h; by copies
    void getBounds(hkAabb & box) const;   // 1 copies; no body: one copy has a body; by copies
    unsigned short getChild(int i) const;   // 20 copies; no body: names hkUint16; or `Index`, 8 copies; by copies
    unsigned short getChild(int i);   // 1 copies; no body: one copy has a body; by copies
    __forceinline unsigned int getData() const;   // 21 copies; no body: the header has no member for m_children; or `unsigned short`, 16 copies; by copies
    __forceinline unsigned int getLeafData() const;   // 4 copies; no body: the header has no member for m_children; or `unsigned short`, 3 copies; by copies
    unsigned short getParent() const;   // 17 copies; no body: names hkUint16; or `Index`, 6 copies; by copies
    void getUpperXYZ(hkVector4f & upper) const;   // 3 copies; no body: where __m128i stands isn't known; by copies
    __forceinline unsigned int isInternal() const { return getChild(0) != 0; }   // 19 of 23 copies; or `bool`, 1 copies; by copies
    __forceinline bool isLeaf() const;   // 7 copies; no body: the header has no member for m_children; by copies
    bool isLeaf();   // 1 copies; no body: one copy has a body; by copies
    void merge(const hkAabb & x, const hkAabb & y);   // 19 copies; no body: it would take hkPlanarPrelude.h; by copies
    unsigned short nextFree() const;   // 3 copies; no body: names hkUint16; by copies
    unsigned short parent() const;   // 4 copies; no body: names hkUint16; by copies
    void setAabb(const hkAabb & aabb);   // 27 copies; no body: unk_00 has another type there; by copies
    __forceinline void setChild(int i, unsigned short c);   // 17 copies; no body: names hkUint16; by copies
    __forceinline void setData(unsigned short d) { setChild(0, 0); setChild(1, d); }   // 16 of 16 copies; by copies
    __forceinline void setParent(unsigned short p);   // 20 copies; no body: unk_00 has another type there; by copies

    // Named by the units: address, units that write it so, and those that don't.
    void include(hkAabb const &);   // 0x14153d180: 1
};
}

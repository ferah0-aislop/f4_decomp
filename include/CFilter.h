// CFilter.h: CFilter
// Written by FDecomp from 201 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 45 lines;
// "open": nobody knows.
// Opt-in, as a declared one changes how the class is passed: #define one of these before the first #include.
// CFILTER_CONSTRUCTOR_MEMBERS: 93 of 201 copies
// CFILTER_CONSTRUCTOR_COPY_MEMBERS: 5 of 201 copies
// CFILTER_COPY_MEMBERS: 4 of 201 copies
// CFILTER_CONSTRUCTOR_DESTRUCTOR_MEMBERS: 2 of 201 copies
// CFILTER_DESTRUCTOR_MEMBERS: 1 of 201 copies
#pragma once
#include "f4_common.h"


// size 0x4: 10 copies
class CFilter
{
public:
    unsigned int uiFilter;   // 0x0: 36 functions, 190 copies, 10 cite the PDB; 27 have a type without a name

#if defined(CFILTER_CONSTRUCTOR_MEMBERS) || defined(CFILTER_CONSTRUCTOR_COPY_MEMBERS) || defined(CFILTER_CONSTRUCTOR_DESTRUCTOR_MEMBERS)
    CFilter() : uiFilter(0) {}   // shown, 35 of 71 copies; by copies
    CFilter(unsigned int mask) : uiFilter(mask) {}   // shown, 30 of 38 copies, 3 cite the PDB; by copies
    CFilter(unsigned int aeLayer, unsigned int aiGroup, unsigned int aePart) { uiFilter = aeLayer | (aiGroup << 16) | (aePart << 8); }   // shown, 4 of 4 copies; by copies
    CFilter(unsigned int layer, unsigned short group);   // shown, 1 copies; no body: names uiFilter; by copies
#endif

#if defined(CFILTER_CONSTRUCTOR_COPY_MEMBERS) || defined(CFILTER_COPY_MEMBERS)
    CFilter(const CFilter & arOther);   // shown, 9 copies, 1 cite the PDB; no body: the header has no base uiFilter; by copies
#endif

#if defined(CFILTER_CONSTRUCTOR_DESTRUCTOR_MEMBERS) || defined(CFILTER_DESTRUCTOR_MEMBERS)
    ~CFilter() {}   // shown, 3 of 3 copies; by copies
#endif

    // By copies: how many write it so, of those that have it.
    void EnableCharacterCollision();   // 1 copies; no body: one copy has a body; by copies
    bool GetBit15() const;   // 1 copies; no body: one copy has a body; by copies
    unsigned int GetCollisionGroup() const;   // 1 copies; no body: one copy has a body; by copies
    unsigned int GetFilter() const;   // 1 copies; no body: one copy has a body; by copies
    unsigned int GetFilterInfo() const;   // 1 copies; no body: one copy has a body; by copies
    bool GetFlagBit(unsigned int uiBit) const;   // 1 copies; no body: one copy has a body; by copies
    __forceinline unsigned int GetGroup() const { return uiFilter >> 16; }   // 5 of 12 copies; or `unsigned short`, 7 copies; by copies
    unsigned int GetLayer() const { return uiFilter & 0x7f; }   // 14 of 16 copies; or `COL_LAYER`, 5 copies; or `int`, 1 copies; by copies
    unsigned short GetLayerAndFlags() const;   // 1 copies; no body: one copy has a body; by copies
    __forceinline bool GetLinked() const;   // 1 copies; no body: one copy has a body; by copies
    unsigned int GetLowerBits() const;   // 1 copies; no body: one copy has a body; by copies
    bool GetMoppScaled() const;   // 1 copies; no body: one copy has a body; by copies
    bool GetNoCollide() const;   // 1 copies; no body: one copy has a body; by copies
    __forceinline bool GetNoCollision() const { return ((uiFilter >> 14) & 1) != 0; }   // 3 of 4 copies; by copies
    unsigned short GetSystemGroup() const { return static_cast<unsigned short>(uiFilter >> 16); }   // 13 of 17 copies; or `unsigned int`, 9 copies; by copies
    __forceinline unsigned int GetSystemPart() const;   // 1 copies; no body: one copy has a body; by copies
    unsigned int Layer() const;   // 1 copies; no body: one copy has a body; by copies
    bool NeedsUpdate() const;   // 1 copies; no body: one copy has a body; by copies
    bool QBipLayer() const;   // 1 copies; no body: one copy has a body; by copies
    unsigned short QCollisionGroup() const;   // 1 copies; no body: one copy has a body; by copies
    bool QNoCollision() const;   // 2 copies; no body: one copy has a body; by copies
    unsigned int QSystemGroup() const { return uiFilter >> 16; }   // 3 of 3 copies; by copies
    void SetCollisionGroup(unsigned int group);   // 1 copies; no body: one copy has a body; by copies
    void SetCollisionLayerOnly(unsigned int aiLayer);   // 1 copies; no body: one copy has a body; by copies
    void SetGroup(unsigned short g);   // 1 copies; no body: one copy has a body; by copies
    void SetLayer(unsigned int auiLayer);   // 1 copies; no body: one copy has a body; by copies
    void SetNoCollideWithCharController();   // 1 copies; no body: one copy has a body; by copies
    void SetNoCollision(bool abSet);   // 1 copies; no body: one copy has a body; by copies
    void SetSubSystemFlag(unsigned int uiBit);   // 1 copies; no body: one copy has a body; by copies
    void SetSystemGroup(unsigned int auiGroup) { uiFilter = (uiFilter & 0xffff) | (auiGroup << 16); }   // 3 of 6 copies; by copies
    void SetSystemGroup(unsigned short usGroup);   // 1 copies; no body: one copy has a body; by copies
    bool blocksMovement() const;   // 1 copies; no body: one copy has a body; by copies
    bool collisionDisabled() const { return ((uiFilter >> 14) & 1) != 0; }   // 2 of 2 copies; by copies
    bool isCharacter() const;   // 1 copies; no body: one copy has a body; by copies
    bool isDisabled() const;   // 1 copies; no body: one copy has a body; by copies
    bool isInvalid() const { return uiFilter == 0xffffffffu; }   // 2 of 2 copies; by copies
    unsigned int layer() const { return uiFilter & 0x7f; }   // 2 of 3 copies; by copies
    unsigned int systemGroup() const;   // 1 copies; no body: one copy has a body; by copies
    unsigned int systemGroupBits() const { return uiFilter & 0xffff0000u; }   // 2 of 2 copies; by copies
    // open: CFilter(COL_LAYER aeLayer, unsigned int auiGroup, BIPED_PART aePart) in 2 copies: no header defines COL_LAYER
    // open: CFilter(COL_LAYER aeLayer, unsigned int auiGroup) in 1 copies: no header defines COL_LAYER
    // open: CFilter(Layer layer, unsigned short group) in 1 copies: no header defines Layer
    // open: GetBipedPart() const in 3 copies: `int` in 1 copies; or `unsigned int`, 1 copies; or `BIPED_PART`, 1 copies
    // open: GetCollisionLayer() const in 4 copies: `int` in 2 copies; or `unsigned int`, 2 copies
};

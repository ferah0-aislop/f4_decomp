// BGSBaseAlias.h: BGSBaseAlias
// Written by FDecomp from 175 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 37 lines;
// "open": nobody knows.
// Opt-in, as a declared one changes how the class is passed: #define one of these before the first #include.
// BGSBASEALIAS_CONSTRUCTOR_MEMBERS: 6 of 175 copies
#pragma once
#include "BSFixedString.h"
#include "f4_common.h"

class BSFixedString;
class TESFile;
class TESQuest;

// size 0x28: 4 copies
class BGSBaseAlias
{
public:
    virtual void unk_slot_00();   // slot 0: perhaps `~`, 0 functions, 43 copies; or `Destroy`, 1 copies; or `dtor`, 1 copies; a signature that can't be read; 1 copies of another class; open
    virtual bool Load(TESFile *);   // slot 1: 1 functions, 17 copies
    virtual void InitItem(TESQuest *);   // slot 2: 2 functions, 16 copies
    virtual void unk_slot_03();   // slot 3: perhaps `QType`, 0 functions, 16 copies; or `GetType`, 2 copies; or `GetAliasType`, 1 copies; or `GetVMTypeID`, 1 copies; too few against them; 1 copies of another class; open
    virtual void unk_slot_04();   // slot 4: perhaps `QExternalQuest`, 0 functions, 8 copies; or `GetExternalQuest`, 1 copies; or `GetTypeString`, 1 copies; too few against them; open
    virtual void unk_slot_05();   // slot 5: perhaps `ClearExternalQuest`, 0 functions, 6 copies; or `Clear`, 1 copies; too few against them; open
    virtual void UpdateFromExternalAlias() const;   // slot 6: 2 functions, 7 copies
    virtual void unk_slot_07();   // slot 7: perhaps `GetLinkedAlias`, 0 functions, 8 copies; 3 signatures; `BGSBaseAlias * GetLinkedAlias() const`; `BGSBaseAlias * GetLinkedAlias()`; `void * GetLinkedAlias()`; open
    BSFixedString AliasName;   // 0x8: 3 functions, 42 copies, 3 cite the PDB
    TESQuest * pOwningQuest;   // 0x10: 9 functions, 43 copies, 3 cite the PDB
    unsigned int uiAliasID;   // 0x18: 20 functions, 46 copies, 3 cite the PDB
    unsigned int uiFlags;   // 0x1c: 5 functions, 44 copies, 2 cite the PDB
    unsigned short eFillType;   // 0x20: 5 functions, 26 copies, 1 cite the PDB
    unsigned char unk_22[0x6];   // 0x22; open

#if defined(BGSBASEALIAS_CONSTRUCTOR_MEMBERS)
    // open: BGSBaseAlias(TESQuest * quest, unsigned int aliasID) : AliasName(static_cast<const char*>(0)), pOwningQuest(quest), uiAliasID(aliasID), uiFlags(0), eFillType(0) {}: clang: cannot initialize a member subobject of type 'BSStringPool::Entry *' with an rvalue of type 'const char *'
    BGSBaseAlias(TESQuest * quest, unsigned int aliasID, BSFixedString & name) : AliasName(name), pOwningQuest(quest), uiAliasID(aliasID), uiFlags(0), eFillType(0) {}   // shown, 2 of 2 copies; by copies
    __forceinline BGSBaseAlias() : AliasName(0) {}   // shown, 1 of 1 copies; by copies
    BGSBaseAlias(TESQuest * quest, unsigned int id, const BSFixedString & name) : AliasName(name), pOwningQuest(quest), uiAliasID(id), uiFlags(0), eFillType(0) { }   // shown, 1 of 1 copies; by copies
    BGSBaseAlias(void * o, int i);   // shown, 1 copies; no body: pOwningQuest has another type there; by copies
    BGSBaseAlias(void * owner_, int id_, const BSFixedString & name_);   // shown, 1 copies; no body: no copy has a body; by copies
#endif

    // By copies: how many write it so, of those that have it.
    bool AllowsRemoveFromNonAliasedRefs() const;   // 1 copies, 1 cite the PDB; no body: one copy has a body; by copies
    unsigned int GetID() const;   // 1 copies; no body: one copy has a body; by copies
    TESQuest * GetOwningQuest() const { return pOwningQuest; }   // 2 of 2 copies; by copies
    bool HasExternalLink() const;   // 2 copies; no body: one copy has a body; by copies
    bool IsCreateDeleteWhenDone() const;   // 1 copies; no body: one copy has a body; by copies
    bool IsCreated() const;   // 1 copies; no body: one copy has a body; by copies
    bool IsEssential() const;   // 1 copies; no body: one copy has a body; by copies
    bool IsForcedRefs() const;   // 1 copies; no body: one copy has a body; by copies
    bool IsInitiallyDisabled() const;   // 1 copies; no body: one copy has a body; by copies
    bool IsOptional() const;   // 4 copies; no body: the bodies differ; by copies
    bool IsQuestObject() const;   // 1 copies; no body: one copy has a body; by copies
    bool IsRefType() const;   // 1 copies; no body: one copy has a body; by copies
    bool IsReserved() const;   // 1 copies; no body: one copy has a body; by copies
    bool LinksToAlias() const { return ((uiFlags >> 20) & 1) != 0; }   // 2 of 2 copies; by copies
    BSFixedString * NamePtr();   // 1 copies; no body: one copy has a body; by copies
    bool QActorsOnly() const;   // 1 copies; no body: one copy has a body; by copies
    bool QAllowCleared() const;   // 1 copies; no body: one copy has a body; by copies
    bool QAllowDead() const;   // 1 copies; no body: one copy has a body; by copies
    bool QAllowDestroyed() const;   // 1 copies; no body: one copy has a body; by copies
    bool QAllowDisabled() const;   // 1 copies; no body: one copy has a body; by copies
    bool QAllowReserved() const;   // 2 copies; no body: one copy has a body; by copies
    bool QAllowReuse() const;   // 2 copies; no body: one copy has a body; by copies
    bool QApplyToNonAliasedRefs() const;   // 1 copies; no body: one copy has a body; by copies
    bool QClosest() const;   // 1 copies; no body: one copy has a body; by copies
    unsigned int QFillType() const { return eFillType; }   // 2 of 2 copies; by copies
    unsigned int QID() const;   // 1 copies; no body: one copy has a body; by copies
    bool QLoadedOnly() const;   // 1 copies; no body: one copy has a body; by copies
    const BSFixedString & QName() const { return AliasName; }   // 2 of 2 copies; by copies
    bool TestBoolFlag(unsigned int auiBit) const { return ((uiFlags >> auiBit) & 1) != 0; }   // 2 of 2 copies; by copies
    bool TestFlag(unsigned int bit) const;   // 1 copies; no body: one copy has a body; by copies
    bool UsesStoredText() const;   // 1 copies; no body: one copy has a body; by copies
    bool hasFlag(unsigned int bit) const { return ((unsigned char)(uiFlags >> bit) & 1) != 0; }   // 2 of 2 copies; by copies

    // Named by the units: address, units that write it so, and those that don't.
    void DetachFromAlias(BGSBaseAlias *);   // 0x14056bc80: 3
    void LinkToAlias(BGSBaseAlias *);   // 0x1405f49d0: 3
    unsigned int QForceToAlias() const;   // 0x1405f5960: 2
    void RemoveFromLinkedExternalMap();   // 0x14056c350: 2
    void UpdateLinkedAliases() const;   // 0x1405f8580: 7
};

// TESFaction.h: TESFaction
// Written by FDecomp from 181 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 1 lines;
// "open": nobody knows.
#pragma once
#include "f4_common.h"
#include "FACTION_CRIME_DATA.h"
#include "AITimeStamp.h"
#include "BSSimpleList.h"
#include "TESForm.h"
#include "TESFullName.h"
#include "TESReactionForm.h"

class TESFaction;
class TESNPC;
class TESObjectREFR;
struct RANK_DATA;

// size 0x100: 2 copies
// base TESForm at 0x0: RTTI
// base TESFullName at 0x20: RTTI
// base TESReactionForm at 0x30: RTTI
class TESFaction : public TESForm, public TESFullName, public TESReactionForm
{
public:
    // overrides slots 0 7 8 9 17 18 21 22
    void * pCrimeGoldMap;   // 0x50: 3 functions, 8 copies, 1 cite the PDB; a hash map, `CrimeGoldHashMap` is a name of one copy; by copies, confirmed
    unsigned int data;   // 0x58: 3 functions, 13 copies; name only from private copies
    unsigned char unk_5c[0x4];   // 0x5c; open
    FACTION_CRIME_DATA CrimeData;   // 0x60: decided; 3 functions, 6 copies, 1 cites the PDB
    unsigned char unk_a8[0x4];   // 0xa8; open
    unsigned char unk_ac[0x4];   // 0xac: 1 functions, 1 copies have `unsigned int uiVendorRadius`; open
    unsigned char unk_b0[0x1];   // 0xb0: 1 functions, 1 copies have `unsigned char buysStolen`; open
    unsigned char unk_b1[0x1];   // 0xb1: 1 functions, 1 copies have `unsigned char notBuySell`; open
    unsigned char unk_b2[0x1];   // 0xb2: 1 functions, 1 copies have `unsigned char sellsStolen`; open
    unsigned char unk_b3[0x5];   // 0xb3; open
    unsigned char unk_b8[0x8];   // 0xb8: 2 functions, 2 copies have `PackageLocation * pVendorLocation`; open
    unsigned char unk_c0[0x8];   // 0xc0: 2 functions, 2 copies have `TESCondition * pVendorConditions`; open
    unsigned char unk_c8[0x8];   // 0xc8: 2 functions, 2 copies have `BGSListForm * vendorBuySellList`; open
    TESObjectREFR * pMerchantContainer;   // 0xd0: 5 functions, 5 copies; name only from private copies
    unsigned char unk_d8[0x8];   // 0xd8; open
    BSSimpleList<RANK_DATA *> m_rankDataList;   // 0xe0: 4 functions, 6 copies, 1 cite the PDB
    int iMajorCrime;   // 0xf0: 2 functions, 3 copies; name only from private copies
    int iMinorCrime;   // 0xf4: 2 functions, 3 copies; name only from private copies
    AITimeStamp fResistArrestTimeStamp;   // 0xf8: 2 functions, 3 copies; name only from private copies
    float fPCEnemyFlagTimeStamp;   // 0xfc: 2 functions, 3 copies; name only from private copies

    // Named by the units: address, units that write it so, and those that don't.
    void AddRankDataAtIndex(int,RANK_DATA *);   // 0x1405a6430: 1
    static void CheckFactionReactions();   // 0x1405a6160: 1
    unsigned int GetCrimeGoldValue(TESNPC *) const;   // 0x1405a5fe0: 1
    bool GetPCAnEnemy();   // 0x1405a5510: 3
    bool IsFactionInCrimeGroup(TESFaction *) const;   // 0x1405a56e0: 1
    void RemoveRankData(RANK_DATA *);   // 0x1405a6300: 1
    void RemoveResistArrestTimeStamp();   // 0x1405a60d0: 2
    void SetCrimeGoldValue(TESNPC *,unsigned int);   // 0x1405a5c90: 1
    void SetPCAnEnemy(bool,bool);   // 0x1405a55c0: 8
    void SetRankInsignia(int,char const *);   // 0x1405a5470: 1
    void SetUpResistArrestTimeStamp();   // 0x1405a6080: 1
    bool TryResetVendorContainer();   // 0x1405a5260: 1
};

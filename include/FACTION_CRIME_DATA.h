// FACTION_CRIME_DATA.h: FACTION_CRIME_DATA
// Written by FDecomp from 5 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 8 lines;
// "open": nobody knows.
#pragma once
#include "f4_common.h"

class BGSListForm;
class BGSOutfit;
class TESObjectREFR;

class BGSListForm;
class BGSOutfit;

// 0x14 bytes in PDB 1.10.155, by the copy of f4g_140d83530.cpp
struct FACTION_CRIME_DATA_VALUES
{
    bool bArrest;   // 0x0
    bool bAttackOnSight;   // 0x1
    unsigned short iMurderCrimeGold;   // 0x2
    unsigned short iAssaultCrimeGold;   // 0x4
    unsigned short iTrespassCrimeGold;   // 0x6
    unsigned short iPickpocketCrimeGold;   // 0x8
    unsigned char unk_0a[0x2];
    float fStealCrimeGoldMult;   // 0xc
    unsigned short iEscapeCrimeGold;   // 0x10
    unsigned short iUnused;   // 0x12
};

// size 0x48: 3 copies; by copies, confirmed
struct FACTION_CRIME_DATA
{
public:
    TESObjectREFR * pFactionJailMarker;   // 0x0: 1 functions, 3 copies, PDB 1.10.155 by ONE copy, f4g_140d83530.cpp; by copies, confirmed
    TESObjectREFR * pFactionWaitMarker;   // 0x8: 0 functions, 2 copies, PDB 1.10.155 by ONE copy, f4g_140d83530.cpp; by copies, confirmed
    TESObjectREFR * pFactionStolenContainer;   // 0x10: 0 functions, 2 copies, PDB 1.10.155 by ONE copy, f4g_140d83530.cpp; by copies, confirmed
    TESObjectREFR * pFactionPlayerInventoryContainer;   // 0x18: 0 functions, 2 copies, PDB 1.10.155 by ONE copy, f4g_140d83530.cpp; by copies, confirmed
    BGSListForm * pCrimeGroup;   // 0x20: 0 functions, 2 copies, PDB 1.10.155 by ONE copy, f4g_140d83530.cpp; by copies, confirmed
    BGSOutfit * pJailOutfit;   // 0x28: 0 functions, 2 copies, PDB 1.10.155 by ONE copy, f4g_140d83530.cpp; by copies, confirmed
    FACTION_CRIME_DATA_VALUES Crimevalues;   // 0x30: 2 functions, 2 copies, PDB 1.10.155 by ONE copy, f4g_140d83530.cpp; by copies, confirmed
    unsigned char unk_44[0x4];   // 0x44; open
};

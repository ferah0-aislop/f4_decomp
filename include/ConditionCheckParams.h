// ConditionCheckParams.h: ConditionCheckParams
// Written by FDecomp from 485 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 9 lines;
// "open": nobody knows.
// Opt-in, as a declared one changes how the class is passed: #define one of these before the first #include.
// CONDITIONCHECKPARAMS_CONSTRUCTOR_MEMBERS: 29 of 485 copies
// CONDITIONCHECKPARAMS_COPY_MEMBERS: 1 of 485 copies
#pragma once
#include "f4_common.h"

class Actor;
class BGSPackageDataList;
class BGSStoryEvent;
class TESForm;
class TESObjectREFR;
class TESQuest;
namespace BGSMod { namespace Template { class Item; } }

// size 0x68: 3 copies
struct ConditionCheckParams
{
public:
    TESObjectREFR * m_actionRef;   // 0x0: 244 functions, 444 copies, 9 cite the PDB; cited as `pActionRef`
    TESObjectREFR * pTargetRef;   // 0x8: 3 functions, 40 copies, 7 cite the PDB
    const TESQuest * pScopeQuest;   // 0x10: 4 functions, 32 copies, 1 cite the PDB
    const BGSStoryEvent * pScopeEvent;   // 0x18: 5 functions, 30 copies, 1 cite the PDB
    Actor * pScopeActor;   // 0x20: 6 functions, 32 copies, 1 cite the PDB
    const BGSPackageDataList * pRunningPackageData;   // 0x28: 5 functions, 31 copies, 1 cite the PDB
    BGSMod::Template::Item * pObjectTemplateItem;   // 0x30: 0 functions, 27 copies, 1 cite the PDB; `void *` in 15; by copies
    const TESForm * pExtraForms[5];   // 0x38: 1 functions, 26 copies, 1 cite the PDB; by copies
    unsigned int uiExtraFormCount;   // 0x60: 0 functions, 28 copies, 1 cite the PDB; by copies
    bool bOutDispFailure;   // 0x64: 2 functions, 146 copies, 1 cite the PDB
    unsigned char unk_65[0x3];   // 0x65; open

#if defined(CONDITIONCHECKPARAMS_CONSTRUCTOR_MEMBERS)
    ConditionCheckParams(TESObjectREFR * apActionRef, TESObjectREFR * apTargetRef, const TESForm * apForm);   // shown, 19 copies, 1 cite the PDB; no body: no copy has a body; by copies
    ConditionCheckParams();   // shown, 6 copies; no body: 4 of 6 only declare it; by copies
    ConditionCheckParams(TESObjectREFR * apActionRef);   // shown, 5 copies; no body: no copy has a body; by copies
    ConditionCheckParams(TESObjectREFR * action, TESObjectREFR * target) : m_actionRef(action), pTargetRef(target), pScopeQuest(0), pScopeEvent(0), pScopeActor(0), pRunningPackageData(0), pObjectTemplateItem(0), bOutDispFailure(false) { ClearExtraForms(); }   // shown, 1 of 1 copies; by copies
#endif

#if defined(CONDITIONCHECKPARAMS_COPY_MEMBERS)
    ConditionCheckParams(const ConditionCheckParams & other) : m_actionRef(other.m_actionRef), pTargetRef(other.pTargetRef), pScopeQuest(other.pScopeQuest), pScopeEvent(other.pScopeEvent), pScopeActor(other.pScopeActor), pRunningPackageData(other.pRunningPackageData), pObjectTemplateItem(other.pObjectTemplateItem), uiExtraFormCount(other.uiExtraFormCount), bOutDispFailure(other.bOutDispFailure) { for (int i = 0; i < 5; ++i) pExtraForms[i] = other.pExtraForms[i]; }   // shown, 1 of 1 copies; by copies
#endif

    // By copies: how many write it so, of those that have it.
    void ClearExtraForms();   // 1 copies; no body: one copy has a body; by copies

    // Named by the units: address, units that write it so, and those that don't.
    void InitFromForm(TESForm const *);   // 0x14072a820: 8
};

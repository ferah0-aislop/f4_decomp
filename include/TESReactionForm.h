// TESReactionForm.h: TESReactionForm
// Written by FDecomp from 19 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 0 lines;
// "open": nobody knows.
#pragma once
#include "f4_common.h"
#include "BSSimpleList.h"
#include "BaseFormComponent.h"

class BGSSaveFormBuffer;
class TESForm;
struct GROUP_REACTION;

// size 0x20: 9 copies, and TESFaction has its next member at 0x50; by copies, confirmed
// base BaseFormComponent at 0x0: RTTI
class TESReactionForm : public BaseFormComponent
{
public:
    // overrides slots 0 2 3 4 6
    BSSimpleList<GROUP_REACTION *> m_reactionList;   // 0x8: 7 functions, 9 copies, 1 cite the PDB; cited as `ReactionList`
    unsigned char m_cGroupFormType;   // 0x18: 0 functions, 7 copies, 1 cites the PDB; by copies, confirmed
    unsigned char unk_19[0x7];   // 0x19; open

    // Named by the units: address, units that write it so, and those that don't.
    int GetReaction(TESForm *);   // 0x1401659e0: 1
    void ModReaction(TESForm *,int);   // 0x140165a20: 1
    void SaveGame(BGSSaveFormBuffer *);   // 0x140165d30: 1
    void SetFightReaction(TESForm *,int);   // 0x140165be0: 2
    void SetReaction(TESForm *,int);   // 0x140165850: 1
};

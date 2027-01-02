// MovementAgent.h: MovementAgent
// Written by FDecomp from 166 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 5 lines;
// "open": nobody knows.
// Opt-in, as a declared one changes how the class is passed: #define one of these before the first #include.
// MOVEMENTAGENT_CONSTRUCTOR_MEMBERS: 5 of 166 copies
#pragma once
#include "BSIntrusiveRefCounted.h"
#include "f4_common.h"

class BSFixedString;
class BSPathingStreamRead;
class IMovementState;
class SaveStream;
struct MovementStateVTable;

// size 0x18: the image, by MovementHandlerAgent
// base BSIntrusiveRefCounted at 0x8: RTTI
class MovementAgent : public BSIntrusiveRefCounted
{
public:
    virtual ~MovementAgent();   // slot 0: 4 functions, 106 copies
    virtual void unk_slot_01();   // slot 1: perhaps `GetAgentType`, 0 functions, 3 copies; or `GetFormID`, 1 copies; or `GetName`, 1 copies; or `LoadGame`, 1 copies; too few against them; open
    virtual void unk_slot_02();   // slot 2: perhaps `GetAgentSaveType`, 0 functions, 2 copies; or `GetType`, 1 copies; or `UpdateSmallDelta`, 1 copies; too few against them; open
    virtual void unk_slot_03();   // slot 3: perhaps `GetAgentInterface`, 0 functions, 1 copies; or `GetPipelineStageInterface`, 1 copies; or `GetPosition`, 1 copies; or `QInterface`, 1 copies; or 2 others; too few against them; open
    virtual void unk_slot_04();   // slot 4: perhaps `RegisterWithController`, 0 functions, 2 copies; no function that matches calls it; open
    virtual void unk_slot_05();   // slot 5: perhaps `GetDebugRenderingInterface`, 0 functions, 1 copies; no function that matches calls it; open
    virtual void Activate();   // slot 6: 1 functions, 1 copies
    virtual void unk_slot_07();   // slot 7: perhaps `Init`, 0 functions, 2 copies; no function that matches calls it; open
    virtual void unk_slot_08();   // slot 8: perhaps `Kill`, 0 functions, 1 copies; no function that matches calls it; open
    virtual void unk_slot_09();   // slot 9: perhaps `Deactivate`, 0 functions, 1 copies; no function that matches calls it; open
    virtual void Reset();   // slot 10: 1 functions, 0 copies
    virtual void Save(SaveStream *);   // slot 11: 0 functions, 1 copies; by copies
    virtual void LoadGame(BSPathingStreamRead &);   // slot 12: 6 functions, 0 copies
    virtual void FinishLoadGame();   // slot 13: 0 functions, 1 copies; by copies
    unsigned char unk_0c[0x4];   // 0xc; open
    IMovementState * pMovementState;   // 0x10: 43 functions, 60 copies, 4 cite the PDB

#if defined(MOVEMENTAGENT_CONSTRUCTOR_MEMBERS)
    MovementAgent();   // shown, 5 copies; no body: no copy has a body; by copies
#endif

    // By copies: how many write it so, of those that have it.
    const IMovementState & GetMovementState() const;   // 1 copies; no body: one copy has a body; by copies
    const MovementStateVTable & GetState() const;   // 1 copies; no body: one copy has a body; by copies

    // Named by the units: address, units that write it so, and those that don't.
    static bool GetTypeFromSaveType(unsigned char,BSFixedString &);   // 0x1424e6e30: 2
    static void RegisterSaveType(unsigned char,BSFixedString const &);   // 0x1424e6dc0: 29
};

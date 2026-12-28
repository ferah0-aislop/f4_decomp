// src/f4staging/f4blk_1404d0000_8_f2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include "TESForm.h"


// @f4 0x1404d86c0
namespace f4m_1404d86c0 {
class Actor;


// stand-in: ActorValueInfo
class ActorValueInfo : public TESForm {
};

// stand-in: TESObjectREFR (only the form type is used here)
class TESObjectREFR {
public:
    Actor* AsActor() { return m_formType == 0x41 ? (Actor*)this : 0; }

    uint8_t pad00[0x1a];
    uint8_t m_formType;                 // 1a
};

// stand-in: AIProcess
struct AIProcess {
    ActorValueInfo* FUN_140e35e90();    // the actor value of the body part crippled last
};

// stand-in: Actor
class Actor : public TESObjectREFR {
public:
    uint8_t pad1b[0x300 - 0x1b];
    AIProcess* m_currentProcess;        // 300
};

// stand-in: what a condition function is evaluated on (the subject reference comes first)
struct ConditionCheckParams {
    TESObjectREFR* m_actionRef;         // 00
};

// stand-in: the console log
class ConsoleLog {
public:
    void FUN_141262e90(const char* format, ...);    // prints a line to the console
};

extern ConsoleLog* DAT_1458e0ae0;                   // the console log singleton
extern __declspec(thread) bool DAT_146a8c830;       // set while a console command runs on this thread

// src: string in the executable (console command table: LastCrippledCondition, condition function)
bool Cmd_LastCrippledCondition_Eval(ConditionCheckParams& params, void* param1, void* param2, float& result)
{
    result = 0;
    Actor* actor = params.m_actionRef ? params.m_actionRef->AsActor() : 0;
    ActorValueInfo* actorValue = (ActorValueInfo*)param1;
    if (actorValue && actor && actor->m_currentProcess && actor->m_currentProcess->FUN_140e35e90() == actorValue)
        result = 1.0f;
    if (DAT_146a8c830 && actorValue) {
        if (result != 0.0f) {
            ConsoleLog* log = DAT_1458e0ae0;
            log->FUN_141262e90(" %s is last crippled actor value ", actorValue->GetFormEditorID());
        } else {
            ConsoleLog* log = DAT_1458e0ae0;
            log->FUN_141262e90(" %s is not last crippled actor value ", actorValue->GetFormEditorID());
        }
    }
    return true;
}
}   // namespace f4m_1404d86c0

// @f4 0x1404d8f10
namespace f4m_1404d8f10 {
class TESObjectREFR;



// stand-in: BGSScene
class BGSScene : public TESForm {
public:
    float FUN_14058e4f0(uint32_t actionID);    // how far a scene action has got, in percent
};

TESForm* FUN_140152c90(uint32_t formID);    // looks a form up by its ID

// stand-in: what a condition function is evaluated on (the subject reference comes first)
struct ConditionCheckParams {
    TESObjectREFR* m_actionRef;         // 00
};

// stand-in: the console log
class ConsoleLog {
public:
    void FUN_141262e90(const char* format, ...);    // prints a line to the console
};

extern ConsoleLog* DAT_1458e0ae0;                   // the console log singleton
extern __declspec(thread) bool DAT_146a8c830;       // set while a console command runs on this thread
// src: string in the executable (console command table: GetSceneActionPercent, condition function)
bool Cmd_GetSceneActionPercent_Eval(ConditionCheckParams& params, void* param1, void* param2, float& result)
{
    const uint32_t actionID = (uint32_t)(uintptr_t)param2;
    TESForm* form = FUN_140152c90((uint32_t)(uintptr_t)param1);
    BGSScene* scene = (form && form->cFormType == 0x7e) ? (BGSScene*)form : 0;
    result = 0;
    if (scene) {
        result = scene->FUN_14058e4f0(actionID);
        if (DAT_146a8c830 && result != 0.0f) {
            ConsoleLog* log = DAT_1458e0ae0;
            log->FUN_141262e90("Action %08x in scene %s is %0.f done .", actionID, scene->GetFormEditorID(), result);
        }
    }
    return true;
}
}   // namespace f4m_1404d8f10

// @f4 0x1404d8fe0
namespace f4m_1404d8fe0 {
// stand-in: TESObjectREFR
class TESObjectREFR {
public:
    bool FUN_1401f3ca0(TESObjectREFR* other);   // whether two references are on the same workshop power grid
};

// stand-in: what a condition function is evaluated on (the subject reference comes first)
struct ConditionCheckParams {
    TESObjectREFR* m_actionRef;         // 00
};

// stand-in: the console log
class ConsoleLog {
public:
    void FUN_141262e90(const char* format, ...);    // prints a line to the console
};

extern ConsoleLog* DAT_1458e0ae0;                   // the console log singleton
extern __declspec(thread) bool DAT_146a8c830;       // set while a console command runs on this thread

// src: string in the executable (console command table: HasSharedPowerGrid, condition function)
bool Cmd_HasSharedPowerGrid_Eval(ConditionCheckParams& params, void* param1, void* param2, float& result)
{
    const float one = 1.0f;
    if (params.m_actionRef && param1)
        result = params.m_actionRef->FUN_1401f3ca0((TESObjectREFR*)param1) ? one : 0.0f;
    if (DAT_146a8c830)
        DAT_1458e0ae0->FUN_141262e90("The references %s on the same Power Grid.", result == one ? "ARE" : "ARE NOT");
    return true;
}
}   // namespace f4m_1404d8fe0

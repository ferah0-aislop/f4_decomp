// src/f4staging/f4blk_1404d0000_3_f2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include <string.h>
#include "TESForm.h"

// @f4 0x1404d3210
namespace f4m_1404d3210 {
class TESObjectREFR;


// stand-in: BGSScene
class BGSScene : public TESForm {
public:
    uint8_t pad20[0x28 - 0x20];
    uint32_t m_flags;                   // 28 (bit 0: playing)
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

// src: string in the executable (console command table: IsScenePlaying, condition function)
bool Cmd_IsScenePlaying_Eval(ConditionCheckParams& params, void* param1, void* param2, float& result)
{
    TESForm* form = FUN_140152c90((uint32_t)(uintptr_t)param1);
    BGSScene* scene = (form && form->cFormType == 0x7e) ? (BGSScene*)form : 0;
    result = 0;
    if (scene) {
        if (scene->m_flags & 1)
            result = 1.0f;
        if (DAT_146a8c830 && result != 0.0f) {
            ConsoleLog* log = DAT_1458e0ae0;
            log->FUN_141262e90("%s  is playing  ", scene->GetFormEditorID());
        } else if (DAT_146a8c830) {
            ConsoleLog* log = DAT_1458e0ae0;
            log->FUN_141262e90("%s  is not playing ", scene->GetFormEditorID());
        }
    }
    return true;
}
}   // namespace f4m_1404d3210

// @f4 0x1404d32e0
namespace f4m_1404d32e0 {
class TESObjectREFR;


// stand-in: BGSScene
class BGSScene : public TESForm {
public:
    bool FUN_14058e4c0(uint32_t actionID);  // whether the scene action has completed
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

// src: string in the executable (console command table: IsSceneActionComplete, condition function)
bool Cmd_IsSceneActionComplete_Eval(ConditionCheckParams& params, void* param1, void* param2, float& result)
{
    const uint32_t actionID = (uint32_t)(uintptr_t)param2;
    TESForm* form = FUN_140152c90((uint32_t)(uintptr_t)param1);
    BGSScene* scene = (form && form->cFormType == 0x7e) ? (BGSScene*)form : 0;
    result = 0;
    if (scene) {
        if (scene->FUN_14058e4c0(actionID))
            result = 1.0f;
        if (DAT_146a8c830 && result != 0.0f) {
            ConsoleLog* log = DAT_1458e0ae0;
            log->FUN_141262e90("Action %08x in scene %s is complete.", actionID, scene->GetFormEditorID());
        } else if (DAT_146a8c830) {
            ConsoleLog* log = DAT_1458e0ae0;
            log->FUN_141262e90("Action %08x in scene %s is not complete.", actionID, scene->GetFormEditorID());
        }
    }
    return true;
}
}   // namespace f4m_1404d32e0

// @f4 0x1404d3fd0
namespace f4m_1404d3fd0 {
struct Form
{
    const void* dispatch;
    uint64_t sourceFiles;
    uint32_t flags;
    uint32_t formId;
    uint16_t registrationState;
    uint8_t formType;
};

struct ConditionSubject
{
    Form* form;
};

struct Actor : Form
{
    uint32_t MovementFlags() const
    {
        return *reinterpret_cast<const uint32_t*>(reinterpret_cast<const uint8_t*>(this) + 0x130);
    }
};
struct ConditionLog;

extern __declspec(thread) bool DAT_146a8c830;
extern ConditionLog* DAT_1458e0ae0;
const char* FUN_14040bc60(Actor* actor);
void FUN_141262e90(ConditionLog* log, const char* format, ...);

bool FUN_1404d3fd0(const ConditionSubject* subject, const void* argument,
                   const void* reserved, void* result)
{
    const float grounded = 0.0f;
    memcpy(result, &grounded, sizeof(grounded));
    Form* form = subject->form;
    if (form)
    {
        Actor* actor = form->formType == 0x41 ? static_cast<Actor*>(form) : 0;
        if (actor)
        {
            const uint32_t flightState = (actor->MovementFlags() >> 14) & 7;
            if (flightState != 0 && flightState != 5)
            {
                const float flying = 1.0f;
                memcpy(result, &flying, sizeof(flying));
            }
            if (DAT_146a8c830)
            {
                ConditionLog* log = DAT_1458e0ae0;
                if (grounded != *static_cast<const float*>(result))
                    FUN_141262e90(log, "%s is flying", FUN_14040bc60(actor));
                else
                    FUN_141262e90(log, "%s is not flying", FUN_14040bc60(actor));
            }
        }
    }
    return true;
}
}   // namespace f4m_1404d3fd0

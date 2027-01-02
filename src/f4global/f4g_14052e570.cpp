#define BSFIXEDSTRING_SPECIAL_MEMBERS
#include "f4_common.h"

#include "BSScript_IVirtualMachine.h"
#include "SCRIPT_PARAMETER.h"
#include "ScriptLocals.h"
#include "TESForm.h"
#include <intrin.h>
#include "BSScript_IObjectHandlePolicy.h"

namespace BSScript
{
// src: PC_PDB_2019 0x142d92298 (??_7IObjectHandlePolicy@BSScript@@6B@)

}

template <>
class BSTSmartPointer<BSScript::IVirtualMachine, BSTSmartPointerIntrusiveRefCount>
{
public:
    BSTSmartPointer() : pPtr(0) {}

    BSTSmartPointer(const BSTSmartPointer& arOther) : pPtr(0)
    {
        if (arOther.pPtr)
        {
            pPtr = arOther.pPtr;
            _InterlockedIncrement(reinterpret_cast<long*>(&pPtr->uiRefCount));
        }
    }

    ~BSTSmartPointer()
    {
        if (pPtr && _InterlockedDecrement(reinterpret_cast<long*>(&pPtr->uiRefCount)) == 0)
            delete pPtr;
    }

    BSScript::IVirtualMachine* operator->() const { return pPtr; }

private:
    BSScript::IVirtualMachine* pPtr;
};

namespace GameScript
{
// src: PC_PDB_2019 0x141342cf0
class Profiler
{
public:
    void RegisterStackRootForProfile(const BSFixedString& arScriptName, uint64_t auiHandle);
};
}

// src: PC_PDB_2019 0x141374820
class GameVM
{
public:
    GameScript::Profiler* GetProfiler();

    BSTSmartPointer<BSScript::IVirtualMachine, BSTSmartPointerIntrusiveRefCount> GetVM() const { return spVM; }

private:
    uintptr_t unk00;
    uintptr_t unk08;
    uintptr_t unk10;
    uintptr_t unk18;
    uintptr_t unk20;
    uintptr_t unk28;
    uintptr_t unk30;
    uintptr_t unk38;
    uintptr_t unk40;
    uintptr_t unk48;
    uintptr_t unk50;
    uintptr_t unk58;
    uintptr_t unk60;
    uintptr_t unk68;
    uintptr_t unk70;
    uintptr_t unk78;
    uintptr_t unk80;
    uintptr_t unk88;
    uintptr_t unk90;
    uintptr_t unk98;
    uintptr_t unkA0;
    uintptr_t unkA8;

public:
    BSTSmartPointer<BSScript::IVirtualMachine, BSTSmartPointerIntrusiveRefCount> spVM;
};

// src: PC_PDB_2019 0x141262e90
class ConsoleLog
{
public:
    void PrintLine(const char* apFormat, ...);
};

extern GameVM* DAT_1458d3308;
extern ConsoleLog* DAT_1458e0ae0;

// src: PC_PDB_2019 0x14052e570
class Script : public TESForm
{
public:
    static bool ParseParameters(const SCRIPT_PARAMETER* apParameters, const char* apCompiledParams,
                                unsigned int& aOffset, TESObjectREFR* apRefObject, TESObjectREFR* apContainer,
                                Script* apScript, ScriptLocals* apScriptLocals, ...);

    static bool StartPapyrusStackRootProfile(const SCRIPT_PARAMETER* apParameters, const char* apCompiledParams,
                                             TESObjectREFR* apRefObject, TESObjectREFR* apContainer, Script* apScript,
                                             ScriptLocals* apScriptLocals, float& aReturnValue, unsigned int& aOffset);
};

// src: PC_PDB_2019 0x14052e570
bool Script::StartPapyrusStackRootProfile(const SCRIPT_PARAMETER* apParameters, const char* apCompiledParams,
                                          TESObjectREFR* apRefObject, TESObjectREFR* apContainer, Script* apScript,
                                          ScriptLocals* apScriptLocals, float& aReturnValue, unsigned int& aOffset)
{
    (void)aReturnValue;
    char pscriptName[512] = {};
    TESForm* pform = 0;
    if (ParseParameters(apParameters, apCompiledParams, aOffset, apRefObject, apContainer, apScript,
                        apScriptLocals, pscriptName, &pform))
    {
        GameScript::Profiler* pProfiler = DAT_1458d3308->GetProfiler();
        if (pProfiler)
        {
            BSFixedString scriptName(pscriptName);
            // Q14: Merged length query preserves rax/rcx allocation for the GameVM/spVM load pair.
            if (pform ? scriptName.QLength() : scriptName.QLength())
            {
                BSTSmartPointer<BSScript::IVirtualMachine, BSTSmartPointerIntrusiveRefCount> spVM = DAT_1458d3308->GetVM();
                // Q14: Merged policy query allows the compiler to hoist the vtable load before the pform branch.
                BSScript::IObjectHandlePolicy& rPolicy =
                    pform ? spVM->GetObjectHandlePolicy() : spVM->GetObjectHandlePolicy();
                uint64_t uiHandle = pform ? rPolicy.GetHandleForObject(pform->cFormType, pform)
                                          : rPolicy.EmptyHandle();
                pProfiler->RegisterStackRootForProfile(scriptName, uiHandle);
                return true;
            }
            else
            {
                DAT_1458e0ae0->PrintLine("Cannot profile an empty script name");
            }
            return true;
        }
        else
        {
            DAT_1458e0ae0->PrintLine("Papyrus profiling is disabled - profile request ignored");
        }
        return true;
    }
    return false;
}

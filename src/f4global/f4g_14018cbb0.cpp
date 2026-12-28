// src: PC_PDB_2019 0x14018cbb0
#define NIPOINTER_WITHOUT_POINTER_COPY_DESTRUCTOR_ASSIGN_COPY
#include "f4_common.h"
#include "BaseFormComponent.h"
#include "CHUNK_ID.h"
#include "ENUM_FORM_ID.h"
#include "TESFileContainer.h"
#include "MemoryManager.h"
#include "BSHandleRefObject.h"
#include <intrin.h>
#include "NiPointer.h"
#include "TESForm.h"

namespace BGSMod { namespace Template {
    class Items;
}}
template<class T0, class T1> struct BSTDefaultScatterTable;
template<class T0, class T1, template<class, class> class T2> class BSTHashMap;
class BGSLoadFormBuffer;
class BGSPreviewTransform;
class BGSSaveFormBuffer;
class BGSSoundTagComponent;
class BSFixedString;
struct FORM;
struct FORM_GROUP;
class TBO_InstanceData;
class TESBoundObject;
class TESObjectREFR;
class AIProcess;
class TESDataHandler;
class ProcessLists;

// Private copies of the shared handle headers (flag-only): the game's handle has a user copy constructor.
template<int V0, int V1> class BSUntypedPointerHandle;

template<> class BSUntypedPointerHandle<21,5>
{
public:
    BSUntypedPointerHandle(const BSUntypedPointerHandle& aRhs) : iBits(aRhs.iBits) {}

    unsigned int iBits;   // 0x0
};

template<class T0, class T1> class BSPointerHandle : public T1
{
public:
};

// src: PC_PDB_2019 (BGSDynamicPersistenceManager.cpp)
struct UnloadedRefData
{
    unsigned int iRefID;          // 0x0
    unsigned int iParentSpaceID;  // 0x4
    unsigned int uiCellKey;       // 0x8
};

class TESFile
{
public:
    TESFile * GetThreadSafeFile(unsigned int auiFlags);   // 0x1401322b0
    bool SetOffset(unsigned int auiOffset);   // 0x140131330
    bool FindForm(TESForm * apForm);   // 0x140130a20
};

// BSStaticArray<TESFile *>  src: PC_PDB_2019 layout
class TESFileArray
{
public:
    TESFile ** pBuffer;   // 0x0
    unsigned int uiSize;   // 0x8
};


class TESObjectCELL : public TESForm
{
public:
    unsigned int GetTempDataOffset(TESFile * apFile);   // 0x1403bb8f0
    static bool FindReferenceInFile(TESFile * apFile, unsigned int auiFormID);   // 0x1403bd030
};

class TESWorldSpace : public TESForm
{
public:
    bool FindCellInFile(TESFile * apFile, int aiCellX, int aiCellY);   // 0x140491ef0
};

class TESDataHandler
{
public:
    bool ConstructObject(TESFile * apFile, bool abQueued, TESForm * apForm, bool abCheck);   // 0x140118c50
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

enum PROCESS_TYPE
{
};

class Actor : public TESObjectREFR
{
public:
    PROCESS_TYPE GetCurrentProcessType() const;   // 0x140d73dd0
    BSPointerHandle<Actor, BSUntypedPointerHandle<21, 5> > GetActorHandle();   // 0x140d89690

    char pad_0030[0x2d0];
    AIProcess * pCurrentProcess;   // 0x300
};

class AIProcess
{
public:
    ~AIProcess();   // 0x140e34b00
};

class ProcessLists
{
public:
    void RemoveReference(BSPointerHandle<Actor, BSUntypedPointerHandle<21, 5> > ahActor, PROCESS_TYPE aeType);   // 0x140f03950
};


extern TESObjectCELL* DAT_1458d3070;   // the cell being searched for an unloaded reference
extern TESWorldSpace* DAT_1458d3078;   // the worldspace being searched for an unloaded reference
extern TESDataHandler* DAT_1458cf080;   // TESDataHandler::pinstance
extern ProcessLists* DAT_1458cee98;   // ProcessLists::pinstance
extern __declspec(thread) unsigned int DAT_146a8c8bc;
extern __declspec(thread) bool DAT_146a8c6f9;

namespace {

// src: PC_PDB_2019 0x14018cbb0
void ConstructUnloadedRef(const UnloadedRefData& arData, NiPointer<TESObjectREFR>& arspOutRef)
{
    arspOutRef = 0;
    DAT_1458d3070 = 0;
    DAT_1458d3078 = 0;
    TESFile* pFoundFile = 0;
    TESForm* pParentSpace = TESForm::GetFormByNumericID(arData.iParentSpaceID);
    if (pParentSpace)
    {
        const TESFileArray* pArray = pParentSpace->SourceFiles.pArray;
        int iFile = (pArray ? pArray->uiSize : 0) - 1;
        for (; iFile >= 0 && !pFoundFile; --iFile)
        {
            TESFile* pFile = pParentSpace->GetFile(iFile)->GetThreadSafeFile(0x4000);
            int iFormType = pParentSpace->cFormType;
            switch (iFormType)
            {
            case 63:   // a cell
            {
                TESObjectCELL* pCell = static_cast<TESObjectCELL*>(pParentSpace);
                unsigned int uiOffset = pCell->GetTempDataOffset(pFile);
                bool bFound;
                if (uiOffset)
                    bFound = pFile->SetOffset(uiOffset);
                else
                    bFound = pFile->FindForm(pCell);
                if (bFound && TESObjectCELL::FindReferenceInFile(pFile, arData.iRefID))
                {
                    DAT_1458d3070 = pCell;
                    pFoundFile = pFile;
                }
                break;
            }
            case 74:   // a worldspace
            {
                TESWorldSpace* pWorld = static_cast<TESWorldSpace*>(pParentSpace);
                unsigned int uiCellKey = arData.uiCellKey;
                if (pWorld->FindCellInFile(pFile, (short)(uiCellKey >> 16), (short)uiCellKey)
                    && TESObjectCELL::FindReferenceInFile(pFile, arData.iRefID))
                {
                    DAT_1458d3078 = pWorld;
                    pFoundFile = pFile;
                }
                break;
            }
            }
        }
    }
    DAT_146a8c8bc |= 1;
    DAT_146a8c6f9 = true;
    if (pFoundFile && DAT_1458cf080->ConstructObject(pFoundFile, false, 0, true))
    {
        TESForm* pForm = TESForm::GetFormByNumericID(arData.iRefID);
        arspOutRef = pForm ? pForm->IsReference() : 0;
    }
    if (arspOutRef.m_pObject)
    {
        arspOutRef.m_pObject->InitItem();
        TESForm* pForm = arspOutRef.m_pObject;
        Actor* pActor = pForm->cFormType == 65 ? static_cast<Actor*>(pForm) : 0;
        if (pActor)
        {
            const bool bDisabled = (pActor->iFormFlags & 0x800) != 0;
            if (bDisabled)
            {
                ProcessLists* pProcessLists = DAT_1458cee98;
                pProcessLists->RemoveReference(pActor->GetActorHandle(), pActor->GetCurrentProcessType());
                AIProcess* pProcess = pActor->pCurrentProcess;
                pActor->pCurrentProcess = 0;
                if (pProcess)
                {
                    pProcess->~AIProcess();
                    MemoryManager::Instance().Deallocate(pProcess, false);
                }
            }
        }
    }
    DAT_146a8c8bc &= ~1u;
    DAT_146a8c6f9 = false;
    DAT_1458d3070 = 0;
    DAT_1458d3078 = 0;
}

}

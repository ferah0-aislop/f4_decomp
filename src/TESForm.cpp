// src: PC_PDB_2019 (class and member names; exceptions are marked in TESForm.h)
#include "f4_common.h"
#include "TESForm.h"
#include "MemoryManager.h"
#include <string.h>

// The thread's memory context.
extern __declspec(thread) uint32_t DAT_146a8c9c0;

class MemoryContextScope
{
public:
    explicit MemoryContextScope(uint32_t auiContext) : uiPrevious(DAT_146a8c9c0) { DAT_146a8c9c0 = auiContext; }
    ~MemoryContextScope() { DAT_146a8c9c0 = uiPrevious; }

    uint32_t uiPrevious;
};

namespace BSCRC32
{
    void GenerateCRC(unsigned int& auiCRC, unsigned __int64 auiData, unsigned int auiSeed);
}

struct BSTScatterTableDefaultKVStorage
{
};

template <class Key>
struct BSTScatterTableDefaultHashPolicy
{
    unsigned int operator()(const Key& arKey) const
    {
        unsigned int uiHash;
        BSCRC32::GenerateCRC(uiHash, (unsigned __int64)arKey, 0);
        return uiHash;
    }
};

template <class Key, class Value, class Storage>
struct BSTScatterTableEntry
{
    Key kKey;
    Value kValue;
    BSTScatterTableEntry* pNext;

    void Set(const Key& arKey, const Value& arValue, BSTScatterTableEntry* apNext)
    {
        kKey = arKey;
        kValue = arValue;
        pNext = apNext;
    }
};

template <class Entry>
struct BSTScatterTableHeapAllocator
{
};

template <class Key, class Value, class Storage, class HashPolicy, class Allocator, unsigned int N>
struct BSTScatterTableTraits
{
    typedef Key key_type;
    typedef Value value_type;
    typedef BSTScatterTableEntry<Key, Value, Storage> entry_type;
    typedef HashPolicy hash_policy;
};

template <class Traits>
class BSTScatterTableKernel;

template <class Traits>
class BSTScatterTableBase
{
    friend class BSTScatterTableKernel<Traits>;

public:
    typedef typename Traits::key_type key_type;
    typedef typename Traits::value_type value_type;
    typedef typename Traits::entry_type entry_type;

    unsigned int uiPad00;
    unsigned int uiCapacity;
    unsigned int uiFree;
    unsigned int uiLastFree;
    entry_type* pSentinel;
    void* pAllocator;
    entry_type* pEntries;

private:
    void Rehash();
};

template <class Traits>
class BSTScatterTableKernel : public BSTScatterTableBase<Traits>
{
public:
    typedef typename Traits::key_type key_type;
    typedef typename Traits::value_type value_type;
    typedef typename Traits::entry_type entry_type;

    struct NoOpPreviousValueFunctor
    {
    };

    entry_type* GetNewEntry(entry_type* apEntries);

    template <class F>
    bool SetAt(entry_type* apEntries, unsigned int auiHash, const key_type& arKey, const value_type& arValue, F& arFunctor);

    __forceinline void SetAt(const key_type& arKey, const value_type& arValue)
    {
        unsigned int uiHash = typename Traits::hash_policy()(arKey);
        NoOpPreviousValueFunctor kFunctor;
        while (!SetAt(this->pEntries, uiHash, arKey, arValue, kFunctor))
            this->Rehash();
    }
};

// Stores the value under the key; false when the table must grow first.
template <class Traits>
template <class F>
bool BSTScatterTableKernel<Traits>::SetAt(entry_type* apEntries, unsigned int auiHash, const key_type& arKey, const value_type& arValue, F& arFunctor)
{
    bool bResult = false;
    if (apEntries)
    {
        entry_type* pBucket = &apEntries[auiHash & (this->uiCapacity - 1)];
        if (!pBucket->pNext)
        {
            pBucket->Set(arKey, arValue, this->pSentinel);
            --this->uiFree;
            bResult = true;
        }
        else
        {
            entry_type* pEntry = pBucket;
            do
            {
                if (pEntry->kKey == arKey)
                {
                    pEntry->kValue = arValue;
                    bResult = true;
                    break;
                }
                pEntry = pEntry->pNext;
            } while (pEntry != this->pSentinel);

            if (!bResult)
            {
                entry_type* pFree = GetNewEntry(apEntries);
                if (pFree)
                {
                    entry_type* pHome = &apEntries[typename Traits::hash_policy()(pBucket->kKey) & (this->uiCapacity - 1)];
                    if (pBucket == pHome)
                    {
                        pFree->Set(arKey, arValue, pBucket->pNext);
                        pBucket->pNext = pFree;
                    }
                    else
                    {
                        while (pHome->pNext != pBucket)
                            pHome = pHome->pNext;
                        memcpy_s(pFree, sizeof(entry_type), pBucket, sizeof(entry_type));
                        pHome->pNext = pFree;
                        pBucket->Set(arKey, arValue, this->pSentinel);
                    }
                    bResult = true;
                }
            }
        }
    }
    return bResult;
}

template <class Key, class Value>
struct BSTDefaultScatterTable : public BSTScatterTableDefaultHashPolicy<Key>, public BSTScatterTableDefaultKVStorage,
                                public BSTScatterTableKernel<BSTScatterTableTraits<Key, Value, BSTScatterTableDefaultKVStorage,
                                    BSTScatterTableDefaultHashPolicy<Key>,
                                    BSTScatterTableHeapAllocator<BSTScatterTableEntry<Key, Value, BSTScatterTableDefaultKVStorage> >, 8> >
{
};

template <class Key, class Value, template <class, class> class Table>
class BSTHashMap : public Table<Key, Value>
{
};

class DynamicMemoryManagementPol
{
};

template <class T, int N, class Policy>
class BSStringT
{
public:
    BSStringT() : pString(0), usLength(0), usMaxLength(0) {}
    bool Set(const T* apString, unsigned __int64 auiLength = 0);

    T* pString;
    unsigned short usLength;
    unsigned short usMaxLength;
};
typedef BSStringT<char, -1, DynamicMemoryManagementPol> BSString;

class TESFile
{
public:
    TESFile* GetIndexFile(unsigned int auiIndex);
    void AdjustFormIDFileIndex(unsigned int& aruiFormID) const;
};

class TESFileArray
{
public:
    TESFile* const& operator[](unsigned int auiIndex) const { return pBuffer[auiIndex]; }

    TESFile** pBuffer;
    unsigned int uiSize;
};

class BGSLoadGameBuffer
{
public:
    void LoadDataEndian(void* apData, unsigned int auiSize, unsigned int auiElementSize);
};

class BGSLoadFormBuffer : public BGSLoadGameBuffer
{
public:
    char pad00[0x40];
    unsigned int uiChangeFlags;
};

class TESFullName
{
public:
    static const char* GetFullName(const TESForm* apForm);
};

class TESDataHandler
{
public:
    bool IsFormIDCreated(unsigned int auiFormID);
    static TESForm* CreateFormOfType(ENUM_FORM_ID aeType);
};

struct FORM_ENUM_STRING
{
    const char* pFormString;
    unsigned int uiFormCode;
    const char* pDescription;
};

extern FORM_ENUM_STRING DAT_1436d67d8[0x9f];   // TESForm::FormEnumString
extern TESDataHandler* DAT_1458cf080;

class BGSSaveLoadGame;
extern BGSSaveLoadGame* DAT_145a73360;   // the save system, which keeps the forms' changes.  src: reasoned
bool FUN_140cdcee0(void* apGame, TESForm* apForm, unsigned int auiFlags, bool abForce);   // src: reasoned

unsigned char FUN_140132f90(int id);
int BSsprintf(char* apDest, size_t auiSize, const char* apFormat, ...);

extern char DAT_142c4bb83[];
void FUN_140cdd010(void* changes, TESForm* form, uint32_t changeFlags);
extern const char DAT_142c59ad8[];
void FUN_140cdd070(BGSSaveLoadGame* handler, TESForm* form);
void* FUN_140131cd0(void*, void*);
void FUN_140147480(uint64_t);
void FUN_1401474c0(uint64_t, uint64_t);
void FUN_140147b40(uint64_t, uint64_t);
void FUN_1401474b0(uint64_t);

// Does nothing (an empty override or callback).
void TESForm::InitializeData()
{
}

// Does nothing (an empty override or callback).
void TESForm::InitializeDataComponent()
{
}

// Does nothing (an empty override or callback).
void TESForm::ClearData()
{
}

void TESForm::ClearDataComponent()
{
    SetFormEditorID(DAT_142c4bb83);
}

// makes a new form of the same type as a copy of this one (the copy does
// not take the editor id), and records the pair in the copy map when one is given.
TESForm* TESForm::CreateDuplicateForm(bool abCreateEditorID, BSTHashMap<TESForm*,TESForm*,BSTDefaultScatterTable>* apCopyMap)
{
    TESForm* pdupform = TESDataHandler::CreateFormOfType((ENUM_FORM_ID)cFormType);
    if (pdupform)
    {
        {
            BSString tempstr;
            tempstr.Set(DAT_142c4bb83);
            SetFormEditorID(DAT_142c4bb83);
            pdupform->Copy(this);
            pdupform->iFormFlags &= ~1u;
            char* pEditorID = tempstr.pString;
            SetFormEditorID(pEditorID ? pEditorID : DAT_142c4bb83);
            if (pEditorID)
                MemoryManager::Instance().Deallocate(pEditorID, false);
        }
        if (apCopyMap)
            apCopyMap->SetAt(this, pdupform);
    }
    return pdupform;
}

bool TESForm::AddChange(int aiChangeFlags)
{
    void* manager = DAT_145a73360;
    if (manager != NULL)
    {
        return FUN_140cdcee0(manager, this, aiChangeFlags, NULL);
    }
    return false;
}

// forwards to the manager when one is registered
void TESForm::ForceChange(int value)
{
    void* manager = DAT_145a73360;
    if (manager) {
        FUN_140cdcee0(manager, this, value, true);
    }
}

// Removes change flags from a form: the save-load system's change records drop them, when that system exists.
// Written after the matched Skyrim SE source of the same virtual (skyrim_decomp, CC0).
void TESForm::RemoveChange(int aiChangeFlags)
{
    if (DAT_145a73360)
        FUN_140cdd010(DAT_145a73360, this, aiChangeFlags);
}

// Always false (a trivial override).
bool TESForm::FindInFileFast(TESFile* apFile)
{
    return false;
}

// Always true (a trivial override).
bool TESForm::CheckSaveGame(BGSSaveFormBuffer*) const
{
    return true;
}

void TESForm::LoadGame(BGSLoadFormBuffer* apLoadGameBuffer)
{
    if (apLoadGameBuffer->uiChangeFlags & 1) {
        uint32_t flags = 0;
        apLoadGameBuffer->LoadDataEndian(&flags, 4, 4);
        uint16_t lowFlags = 0;
        apLoadGameBuffer->LoadDataEndian(&lowFlags, 2, 2);
        sInGameFormFlags = (sInGameFormFlags & 0xFFC0) | (lowFlags & 0x3F);
        if (IsReference()) {
            bool retainedID = (bool)(((iFormFlags >> 22) & 1) != 0);
            iFormFlags = (iFormFlags & ~0xD12860) | (flags & 0xD12860);
            if (retainedID && !(bool)(((iFormFlags >> 22) & 1) != 0)) {
                iFormFlags |= 0x400000;
                if (IsReference())
                    AddChange(1);
            }
        } else {
            iFormFlags = (iFormFlags & ~0x10860) | (flags & 0x10860);
        }
    }
}

// Does nothing (an empty override or callback).
void TESForm::InitLoadGame(BGSLoadFormBuffer* apBuffer)
{
}

// Does nothing (an empty override or callback).
void TESForm::FinishLoadGame(BGSLoadFormBuffer*)
{
}

// Does nothing (an empty override or callback).
void TESForm::Revert(BGSLoadFormBuffer*)
{
}

// The type of the form with this id; when there is none, what FUN_140132f90 (TESFile::GetTypeForTransientFormID) says for the id.
unsigned char TESForm::GetFormTypeByNumericID(unsigned int auiFormID)
{
    TESForm* record = GetFormByNumericID(auiFormID);
    if (record != nullptr)
    {
        return record->cFormType;
    }
    return FUN_140132f90(auiFormID);
}

// One of the files that define or change the form; an index out of range gives the last one.  src: modding community (CommonLibF4 + Address Library)
TESFile* TESForm::GetFile(int aiIndex) const
{
    const TESFileArray* files = SourceFiles.pArray;
    if (files) {
        int32_t count = files->uiSize;
        if (count > 0) {
            if (aiIndex < 0 || aiIndex >= count) {
                aiIndex = count - 1;
            }
            return (*files)[aiIndex];
        }
    }
    return 0;
}

// src: PDB 1.10.155
// Writes the four bytes of a chunk id into a buffer as text, NUL terminated at [4].
void TESForm::ChunkIDToString(CHUNK_ID aeID, char* apBuffer, unsigned int auiBufSize)
{
    if (apBuffer && auiBufSize >= 5) {
        apBuffer[0] = (char)aeID;
        apBuffer[4] = 0;
        apBuffer[1] = (char)(aeID >> 8);
        apBuffer[2] = (char)(aeID >> 16);
        apBuffer[3] = (char)((unsigned int)aeID >> 24);
    }
}

void TESForm::GetFormDetailedString(char* apDest, unsigned int auiSize) const
{
    BSsprintf(apDest, auiSize, DAT_142c59ad8,
        DAT_1436d67d8[cFormType].pFormString, DAT_142c4bb83, iFormID);
}

void TESForm::SetNeedToChangeProcess(bool abChange)
{
    if (abChange)
        iFormFlags |= 0x20000u;
    else
        iFormFlags &= ~0x20000u;
}

void TESForm::SetHasSpokenFlag(bool abSpoken)
{
    uint32_t f = iFormFlags;
    if (((uint8_t)(f >> 6) & 1) != abSpoken)
    {
        if (abSpoken)
        {
            iFormFlags = f | 0x40;
        }
        else
        {
            iFormFlags = f & ~0x40;
        }
        AddChange(1);
    }
}

void TESForm::SetHavokDeath(bool abHavokDeath)
{
    const uint32_t mask = 1u << 16;
    if ((bool)((iFormFlags & mask) != 0) != abHavokDeath) {
        if (abHavokDeath) {
            iFormFlags |= mask;
        } else {
            iFormFlags &= ~mask;
        }
        AddChange(1);
    }
}

void TESForm::SetInPlaceableWater(bool abVal)
{
    uint32_t f = iFormFlags;
    if (((uint8_t)(f >> 6) & 1) != abVal)
    {
        if (abVal)
        {
            iFormFlags = f | 0x40;
        }
        else
        {
            iFormFlags = f & ~0x40;
        }
        AddChange(1);
    }
}

// src: RTTI for AlchemyItem, virtual slot 38; the enabled state clears the inhibiting record flag.
void TESForm::SetOnLocalMap(bool abVal)
{
    if (abVal)
        iFormFlags &= ~0x200u;
    else
        iFormFlags |= 0x200u;
}

// Sets or clears flag bit 22 and, when it changes and the form has data, reports the change.
void TESForm::SetFormRetainsID(bool value)
{
    uint32_t f = iFormFlags;
    if (static_cast<bool>((f >> 22) & 1) != value)
    {
        if (value)
        {
            f |= 1 << 22;
        }
        else
        {
            f &= ~(1u << 22);
        }
        iFormFlags = f;
        if (IsReference())
        {
            AddChange(1);
        }
    }
}

bool TESForm::IsCreated() const
{
    return DAT_1458cf080->IsFormIDCreated(iFormID);
}

// Marks a form deleted or not; when that changes, the form records a change of its form flags.
// Written after the matched Skyrim SE source of the same virtual (skyrim_decomp, CC0).
void TESForm::SetDelete(bool abDeleted)
{
    uint32_t flags = iFormFlags;
    bool wasDeleted = (flags >> 5) & 1;
    if (wasDeleted != abDeleted)
    {
        iFormFlags = abDeleted ? (flags | (1u << 5)) : (flags & ~(1u << 5));
        AddChange((1u << 0));
    }
}

// src: REASONED sets or clears one field bit according to the requested state.
void TESForm::SetInitialized(bool abInitialized)
{
    if (abInitialized) {
        iFormFlags |= 0x8;
    } else {
        iFormFlags &= ~0x8;
    }
}

// src: RTTI (TESForm); name from the reconstructed 1.10.984 PDB (modding community), paired by vtable slot
void TESForm::SetAltered(bool abAltered)
{
    MemoryContextScope scope(0x56);
    if (abAltered)
        iFormFlags |= 2;
    else
        iFormFlags &= ~2u;
}

void TESForm::SetFireOff(bool abOff)
{
    if (abOff)
        iFormFlags |= 0x80u;
    else
        iFormFlags &= ~0x80u;
}

// Marks the form as temporary (not saved) and tells the shared handler about it, if there is one.  src: modding community (CommonLibF4 + Address Library)
void TESForm::SetTemporary()
{
    RemoveFromDataStructures();
    if (DAT_145a73360) {
        FUN_140cdd070(DAT_145a73360, this);
    }
    iFormFlags |= 0x4000;
}

void TESForm::SetDisabled(bool abDisabled)
{
    const uint32_t mask = 1u << 11;
    if ((bool)((iFormFlags & mask) != 0) != abDisabled) {
        if (abDisabled) {
            iFormFlags |= mask;
        } else {
            iFormFlags &= ~mask;
        }
        AddChange(1);
    }
}

void TESForm::SetResetDestruct(bool abVal)
{
    if (abVal)
        iFormFlags |= 0x2000u;
    else
        iFormFlags &= ~0x2000u;
}

void TESForm::SetDestroyed(bool abDestroyed)
{
    const uint32_t mask = 1u << 23;
    if ((bool)((iFormFlags & mask) != 0) != abDestroyed) {
        if (abDestroyed) {
            iFormFlags |= mask;
        } else {
            iFormFlags &= ~mask;
        }
        AddChange(1);
    }
}

void TESForm::SetDestructible(bool abDestructible)
{
    if (abDestructible)
        iFormFlags |= 0x1000000u;
    else
        iFormFlags &= ~0x1000000u;
}

// Answers whether the value lies in the accepted window: one through 2047 inclusive.
// Zero is not accepted, and neither is anything above the last accepted value, so the
// window is written with both of its real bounds rather than as a pair of exclusions.
bool TESForm::IsDefaultForm(unsigned int auiFormID)
{
    if (auiFormID >= 1 && auiFormID <= 2047)
    {
        return true;
    }

    return false;
}

// Reasoned: whether the id at 0x14 is in 1..2047.
bool TESForm::IsDefaultForm() const
{
    return iFormID - 1 <= 0x7FE ? true : false;
}

char const* TESForm::GetTextForParsedSubTag(BSFixedString const& aSubTag) const
{
    return TESFullName::GetFullName(this);
}

void TESForm::LoadForm(TESFile* apFile)
{
    FUN_140131cd0(apFile, this);
}

// Does nothing (an empty override or callback).
void TESForm::Copy(TESForm* apCopy)
{
}

// Shared/FormComponents/TESForm.cpp
void TESForm::CopyComponent(BaseFormComponent* apCopyFC)
{
    MemoryContextScope context(0x62);

    TESForm* pForm = dynamic_cast<TESForm*>(apCopyFC);
    if (pForm)
    {
        bool bSrcAltered = (pForm->iFormFlags >> 1) & 1;
        bool bDstAltered = (iFormFlags >> 1) & 1;
        if (bDstAltered != bSrcAltered)
            SetAltered(bSrcAltered);

        cFormType = pForm->cFormType;
        iFormFlags = (pForm->iFormFlags & ~0x4000) | (iFormFlags & 0x4000);
    }
}

void TESForm::CopyAllComponents(TESForm* apCopy)
{
  uint8_t value1 [368];
  uint8_t value2 [368];

  FUN_140147480((uint64_t)(value2));
  FUN_140147480((uint64_t)(value1));
  FUN_1401474c0((uint64_t)(value2),(uint64_t)(this));
  FUN_1401474c0((uint64_t)(value1),(uint64_t)(apCopy));
  FUN_140147b40((uint64_t)(value2),(uint64_t)(value1));
  FUN_1401474b0((uint64_t)(value1));
  FUN_1401474b0((uint64_t)(value2));
  return;
}

// Always false (a trivial override).
bool TESForm::IsParentForm()
{
    return false;
}

// Always false (a trivial override).
bool TESForm::IsParentFormTree()
{
    return false;
}

// Reasoned: whether the form id at 0x14 matches in its low 24 bits (the same object in any file).
bool TESForm::FormIDMatchesWithoutIndex(unsigned int auiFormID) const
{
    return ((iFormID ^ auiFormID) & 0xFFFFFF) == 0;
}

// Turns a file-relative form id into a load-order one (hard-coded ids 1-0x7ff stay as they are).  src: modding community (CommonLibF4 + Address Library)
void TESForm::AddCompileIndex(unsigned int& aruiFormID, TESFile* apFile)
{
    if (aruiFormID - 1 > 0x7FE && apFile) {
        TESFile* master = apFile->GetIndexFile((aruiFormID >> 24) + 1);
        if (!master) {
            master = apFile;
        }
        master->AdjustFormIDFileIndex(aruiFormID);
    }
}

unsigned int TESForm::GetFilledSlotsImpl() const
{
    return -1;
}

float TESForm::GetDesirability(TBO_InstanceData*, TESForm const*) const
{
    return 0.0f;
}

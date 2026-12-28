// src/f4staging/f4blk_140040000_7_f4.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include "TESForm.h"
#include "TESFile.h"
#include "BGSKeyword.h"


// @f4 0x140047620
namespace f4m_140047620 {

// Reads a form's attach parent slots (APPR/PNAM) and their parent groups (GNAM/APGD) from a plugin record.

// The engine heap.  src: PC_PDB_2019 (MemoryManager)
class MemoryManager {
public:
    // A temporary block from the scrap heap, freed when it goes out of scope.  src: PC_PDB_2019
    class AutoScrapBuffer {
    public:
        // src: PC_PDB_2019 0x141b0ecc0
        AutoScrapBuffer(size_t size, size_t alignment);
        // src: PC_PDB_2019 0x141b0ed40
        ~AutoScrapBuffer();

        void* GetPtr() const { return data; }

        void* data;
    };
};

// The record chunk types.  src: PC_PDB_2019 (CHUNK_ID; the enumerator names are reasoned)
enum CHUNK_ID {
    kAttachParentGroupChunk = 0x44475041,  // APGD
    kGroupChunk = 0x4D414E47,              // GNAM
    kParentChunk = 0x4D414E50,             // PNAM
    kAttachParentChunk = 0x52505041        // APPR
};



// The form types.  src: PC_PDB_2019 (ENUM_FORM_ID; the enumerator name is reasoned)
enum ENUM_FORM_ID {
    kKeywordForm = 4  // KYWD
};



// The base of all form components.  src: PC_PDB_2019
class BaseFormComponent {
public:
    virtual ~BaseFormComponent();
};

// A list of keywords of one keyword type.  src: PC_PDB_2019
template <int KEYWORD_TYPE>
class BGSTypedKeywordValueArray {
public:
    // src: PC_PDB_2019 0x1400491d0 (for type 2)
    void LoadData(TESFile* file, TESForm* form);

    void* array;
    uint32_t size;
};

// The attach parent slots of a form.  src: PC_PDB_2019
class BGSAttachParentArray : public BaseFormComponent, public BGSTypedKeywordValueArray<2> {
public:
    // src: PC_PDB_2019 0x140046f80
    void SetParentGroupNumber(BGSKeyword* keyword, uint32_t group);

    void Load(TESFile* file, TESForm* form);
};

// src: PC_PDB_2019 0x140047620
void BGSAttachParentArray::Load(TESFile* file, TESForm* form)
{
    switch (file->GetTESChunk()) {
    case kAttachParentChunk:
    case kParentChunk:
        LoadData(file, form);
        break;
    case kGroupChunk:
    case kAttachParentGroupChunk: {
        uint32_t size = file->m_actualChunkSize;
        MemoryManager::AutoScrapBuffer buffer(size, 8);
        uint32_t* data = static_cast<uint32_t*>(buffer.GetPtr());
        uint32_t count = size / 4;
        file->GetChunkData(data, count * 4);
        for (uint32_t i = 0; i < count;) {
            uint32_t keywordID = data[i++];
            uint32_t group = data[i++];
            if (group) {
                TESForm::AddCompileIndex(keywordID, form->GetFile(-1));
                TESForm* keyword = TESForm::GetFormByNumericID(keywordID);
                if (keyword && keyword->cFormType == kKeywordForm) {
                    SetParentGroupNumber(static_cast<BGSKeyword*>(keyword), group);
                }
            }
        }
        break;
    }
    }
}
}   // namespace f4m_140047620

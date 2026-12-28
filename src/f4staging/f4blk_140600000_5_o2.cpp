// src/f4staging/f4blk_140600000_5_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include "TESForm.h"


// @f4 0x140605480
namespace f4m_140605480 {

int FormatTextBuffer(char* buffer, size_t bufferSize, const char* format, ...);

// Sex names, "Male" and "Female".
extern const char* DAT_1437152b0[2];

// Builds the bone modifier text file path for this form and the given sex.
// src: reasoned name (formats the "%sBoneModifiers%s.txt" path)
void BuildBoneModifiersPath(TESForm* form, int sex, char* buffer, size_t bufferSize)
{
    FormatTextBuffer(buffer, bufferSize, "Meshes\\Actors\\Character\\CharacterAssets\\%sBoneModifiers%s.txt",
        form->GetFormEditorID(), DAT_1437152b0[sex]);
}
}   // namespace f4m_140605480

// @f4 0x140605a40
namespace f4m_140605a40 {
enum SEX {};
class TESRace;
namespace BGSCharacterMorph {
enum WeightComponent {};
}
int BSsprintf(char *, unsigned __int64, char const *, ...);
char const * GetBodyMorphName(int);
class TESRace {
public:
    void GetBodyMorphBoneBaseScalesFilename(SEX aeSex, BGSCharacterMorph::WeightComponent aeComponent, char * apBuffer, unsigned __int64 auiBufferSize) const;
};

extern uint8_t* DAT_1437152b0;

// src: PC_PDB_2019 0x140605a40
void TESRace::GetBodyMorphBoneBaseScalesFilename(SEX aeSex, BGSCharacterMorph::WeightComponent aeComponent, char * apBuffer, unsigned __int64 auiBufferSize) const
{
    uint8_t *self = (uint8_t *)this;
    uint32_t a1 = (uint32_t)aeSex;
    uint32_t a2 = (uint32_t)aeComponent;
    char *v1;

    v1 = ((char *)(GetBodyMorphName(a2)));
    BSsprintf(apBuffer, auiBufferSize, (char const *)("Meshes\\Actors\\Character\\CharacterAssets\\%sBoneScales%s%s.txt"), ((*(uint64_t (**)(uint8_t *))(*(int64_t *)self + 0x1d0))(self)), (&DAT_1437152b0)[(int)a1], v1);
    return;
}
}   // namespace f4m_140605a40

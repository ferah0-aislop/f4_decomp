#include "f4_common.h"
#include "TESForm.h"
#include "IKeywordFormBase.h"
#include "BGSKeywordForm.h"

class BGSKeyword;

// src: PC_PDB_2019 0x1401414d0


// src: PC_PDB_2019 0x1401414d0
BGSKeywordForm* BGSKeywordForm::GetFormAsKeywordForm(TESForm* apForm)
{
    return const_cast<BGSKeywordForm*>(GetFormAsKeywordFormConst(apForm));
}

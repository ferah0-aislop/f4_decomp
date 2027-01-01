// src/f4staging/f4blk_140d90000_e_o2_mnipoint3.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#define NIPOINT3_SPECIAL_MEMBERS
#define NIPOINTER_WITHOUT_SPECIAL_MEMBERS
#define NIPOINT4_SPECIAL_MEMBERS
#include "f4_common.h"
#include "NiObject.h"
#include "NiRefObject.h"
#include "BSFixedString.h"
#include "NiPoint3.h"
#include "NiPointer.h"
#include "NiObjectNET.h"
#include "NiAVObject.h"
#include "NiMatrix3.h"
#include "NiPoint4.h"
#include "NiTransform.h"

// @f4 0x140d9ed50
#pragma push_macro("NIPOINT3_SPECIAL_MEMBERS")
namespace f4m_140d9ed50 {
#define NIPOINT3_SPECIAL_MEMBERS







class BGSBodyPart;


class NiTimeController;

class NiExtraDataContainer;



// src: PC_PDB_2019 NiPoint4::NiPoint4Struct

struct NiPoint4Struct {

    float x;

    float y;

    float z;

    float w;

};



// src: PC_PDB_2019 NiPoint4 (16 bytes; 16-byte alignment: src: reasoned, the game moves it with movaps)




// src: PC_PDB_2019 NiMatrix3




// src: PC_PDB_2019 NiTransform




// src: PC_PDB_2019 NiPointer<NiTimeController>




// src: PC_PDB_2019 NiObject (NiRefObject base, no fields)

// src: PC_PDB_2019 NiObjectNET




// src: PC_PDB_2019 NiAVObject (fields up to the last one used)




// src: PC_PDB_2019 Actor (method only; Actor.h is flag-only)

class Actor {

public:

    void SetupDismembermentGoreTransform(const BGSBodyPart& arBodyPart, const NiAVObject& arGoreObject, float afCutXOffset, NiTransform& arTransform);

};



extern const NiMatrix3 DAT_143848810;   // identity rotation the game copies (no name in the map)



// src: PC_PDB_2019 0x140d9ed50

void Actor::SetupDismembermentGoreTransform(const BGSBodyPart& arBodyPart, const NiAVObject& arGoreObject, float afCutXOffset, NiTransform& arTransform) {

    NiTransform offset;
    offset.m_Translate.x = afCutXOffset;
    offset.m_Translate.y = 0.0f;
    offset.m_Translate.z = 0.0f;
    offset.m_Rotate = DAT_143848810;   // NiMatrix3::IDENTITY
    offset.m_fScale = 1.0f;

    arTransform = arGoreObject.m_kWorld * offset;

}
}   // namespace f4m_140d9ed50
#pragma pop_macro("NIPOINT3_SPECIAL_MEMBERS")

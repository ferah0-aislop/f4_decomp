// src/f4staging/f4blk_141bb0000_0_f4.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#define NIPOINTER_WITHOUT_POINTER_COPY_ASSIGNMENTS
#define NIREFOBJECT_PUBLIC_DELETETHIS
#include "f4_common.h"
#include <intrin.h>
#include "NiPointer.h"
#include "NiRefObject.h"

// @f4 0x141bb0ca0
namespace f4m_141bb0ca0 {


class NiAVObject : public NiRefObject
{
public:
    virtual ~NiAVObject();

    char avObjectState[0x110];
};

class NiProperty : public NiRefObject
{
};

class BSGeometry : public NiAVObject
{
public:
    virtual ~BSGeometry();

    float kModelBound[4];
    NiPointer<NiProperty> spProperties[2];
    NiPointer<NiRefObject> spSkinInstance;
};

// src: PC_PDB_2019 0x141bb0ca0
BSGeometry::~BSGeometry()
{
}
}   // namespace f4m_141bb0ca0

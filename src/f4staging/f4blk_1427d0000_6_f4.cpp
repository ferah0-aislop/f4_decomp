// src/f4staging/f4blk_1427d0000_6_f4.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include "NiRefObject.h"
#include <string.h>
#include <utility>
#include "NiPointer.h"

// @f4 0x1427d61f0
namespace f4m_1427d61f0 {
class NiTexture : public NiRefObject
{
public:
    static unsigned int QLoadLevel();
};


namespace BSResource { enum ErrorCode : int; }
namespace BSTextureDB
{
    BSResource::ErrorCode Demand(const char*, NiPointer<NiTexture>&, bool, bool, unsigned int, bool, bool, bool);
    bool GetTexture(const char*, NiPointer<NiTexture>&);
}

extern NiPointer<NiTexture> DAT_146541fc8, DAT_146541ff8, DAT_146542000;

class BSShaderManager
{
public:
    static void GetTexture(const char*, bool, NiPointer<NiTexture>&, bool, bool, bool);
};

// src: PC_PDB_2019 0x1427d61f0
void BSShaderManager::GetTexture(const char* apFilename, bool abCheckHardDrive, NiPointer<NiTexture>& aspTexture,
                                 bool abCubeMap, bool abSRGB, bool abAllowDegrade)
{
    NiPointer<NiTexture> sptex;
    if (apFilename && *apFilename)
    {
        if (*apFilename == '\b')
        {
            if (strncmp(apFilename, "\bERR", 4) == 0)
                sptex = abSRGB ? DAT_146542000 : DAT_146541ff8;
            else if (strncmp(apFilename, "\bNOR", 4) == 0)
                sptex = abSRGB ? DAT_146542000 : DAT_146541ff8;
        }
        else if (abCheckHardDrive)
            BSTextureDB::Demand(apFilename, sptex, abCheckHardDrive, abCubeMap,
                                NiTexture::QLoadLevel(), false, abSRGB, abAllowDegrade);
        else
            BSTextureDB::GetTexture(apFilename, sptex);
    }
    if (!sptex.m_pObject)
    {
        if (abCubeMap)
            sptex = DAT_146541fc8;
        else
            sptex = abSRGB ? DAT_146542000 : DAT_146541ff8;
    }

    std::swap(aspTexture.m_pObject, sptex.m_pObject);
}
}   // namespace f4m_1427d61f0

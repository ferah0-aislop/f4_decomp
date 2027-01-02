// src: PC_PDB_2019 0x142940a30 (names and layout from the PDB facts)
#include "_NvAPI_Status.h"
#include "_NVAPI_MODULE_ID.h"

struct NvPhysicalGpuHandle__;

extern int DAT_146734df0[];
extern void* DAT_146735100;
extern void* (*DAT_146734da8)(unsigned int id);
extern void (*DAT_146734db8)(unsigned int id, unsigned __int64* start);
extern void (*DAT_146734dc0)(unsigned int id, unsigned __int64 start, int status);

_NvAPI_Status ValidateModuleHandle(_NVAPI_MODULE_ID moduleId);

_NvAPI_Status NvAPI_GPU_EnableDynamicPstates(NvPhysicalGpuHandle__* hPhysicalGpu, unsigned char bEnable)
{
    _NVAPI_MODULE_ID nvapiModuleId = NVAPI_MODULE_ID_0;
    _NvAPI_Status retCode;
    unsigned __int64 callStart;
    _NvAPI_Status (*cast)(NvPhysicalGpuHandle__*, unsigned char);

    DAT_146734df0[nvapiModuleId] = DAT_146734df0[nvapiModuleId] + 1;
    retCode = ValidateModuleHandle(nvapiModuleId);
    if (retCode != NVAPI_OK) {
        DAT_146734df0[nvapiModuleId] = DAT_146734df0[nvapiModuleId] - 1;
        return retCode;
    }
    if (DAT_146735100 == 0 && DAT_146734da8 != 0)
        DAT_146735100 = DAT_146734da8(0xfa579a0f);
    if (DAT_146735100 == 0) {
        DAT_146734df0[nvapiModuleId] = DAT_146734df0[nvapiModuleId] - 1;
        return NVAPI_NO_IMPLEMENTATION;
    }
    cast = (_NvAPI_Status (*)(NvPhysicalGpuHandle__*, unsigned char))DAT_146735100;
    callStart = 0;
    if (DAT_146734db8 != 0)
        DAT_146734db8(0xfa579a0f, &callStart);
    retCode = cast(hPhysicalGpu, bEnable);
    if (DAT_146734dc0 != 0)
        DAT_146734dc0(0xfa579a0f, callStart, retCode);
    DAT_146734df0[nvapiModuleId] = DAT_146734df0[nvapiModuleId] - 1;
    return retCode;
}

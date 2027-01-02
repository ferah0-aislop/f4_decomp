// twin propagate: copied from matched 0x1429421e0 (imm-masked-identical body), references renamed positionally; constants substituted
#include "_NvAPI_Status.h"
#include "_NVAPI_MODULE_ID.h"

struct NV_GPU_TOPOLOGIES;

extern int DAT_146734df0[];
extern void* DAT_146735b80;
extern void* (*DAT_146734da8)(unsigned int id);
extern void (*DAT_146734db8)(unsigned int id, unsigned __int64* start);
extern void (*DAT_146734dc0)(unsigned int id, unsigned __int64 start, int status);

_NvAPI_Status ValidateModuleHandle(_NVAPI_MODULE_ID moduleId);

_NvAPI_Status FUN_14295e8c0(NV_GPU_TOPOLOGIES* pTopology, unsigned long flags)
{
    _NVAPI_MODULE_ID nvapiModuleId = NVAPI_MODULE_ID_0;
    _NvAPI_Status retCode;
    unsigned __int64 callStart;
    _NvAPI_Status (*cast)(NV_GPU_TOPOLOGIES*, unsigned long);

    DAT_146734df0[nvapiModuleId] = DAT_146734df0[nvapiModuleId] + 1;
    retCode = ValidateModuleHandle(nvapiModuleId);
    if (retCode != NVAPI_OK) {
        DAT_146734df0[nvapiModuleId] = DAT_146734df0[nvapiModuleId] - 1;
        return retCode;
    }
    if (DAT_146735b80 == 0 && DAT_146734da8 != 0)
        DAT_146735b80 = DAT_146734da8(0xC708C006);
    if (DAT_146735b80 == 0) {
        DAT_146734df0[nvapiModuleId] = DAT_146734df0[nvapiModuleId] - 1;
        return NVAPI_NO_IMPLEMENTATION;
    }
    cast = (_NvAPI_Status (*)(NV_GPU_TOPOLOGIES*, unsigned long))DAT_146735b80;
    callStart = 0;
    if (DAT_146734db8 != 0)
        DAT_146734db8(0xC708C006, &callStart);
    retCode = cast(pTopology, flags);
    if (DAT_146734dc0 != 0)
        DAT_146734dc0(0xC708C006, callStart, retCode);
    DAT_146734df0[nvapiModuleId] = DAT_146734df0[nvapiModuleId] - 1;
    return retCode;
}

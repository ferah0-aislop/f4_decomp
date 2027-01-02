// twin propagate: copied from matched 0x142939fe0 (imm-masked-identical body), references renamed positionally; constants substituted
#include "_NvAPI_Status.h"
#include "_NVAPI_MODULE_ID.h"


extern int DAT_146734df0[];
extern void* DAT_146735170;
extern void* (*DAT_146734da8)(unsigned int id);
extern void (*DAT_146734db8)(unsigned int id, unsigned __int64* start);
extern void (*DAT_146734dc0)(unsigned int id, unsigned __int64 start, int status);

_NvAPI_Status ValidateModuleHandle(_NVAPI_MODULE_ID moduleId);

_NvAPI_Status NvAPI_OGL_ExpertModeDefaultsGet(unsigned long* pExpertDetailLevel, unsigned long* pExpertReportMask, unsigned long* pExpertOutputMask)
{
    _NVAPI_MODULE_ID nvapiModuleId = NVAPI_MODULE_ID_0;
    _NvAPI_Status retCode;
    unsigned __int64 callStart;
    _NvAPI_Status (*cast)(unsigned long*, unsigned long*, unsigned long*);

    DAT_146734df0[nvapiModuleId] = DAT_146734df0[nvapiModuleId] + 1;
    retCode = ValidateModuleHandle(nvapiModuleId);
    if (retCode != NVAPI_OK) {
        DAT_146734df0[nvapiModuleId] = DAT_146734df0[nvapiModuleId] - 1;
        return retCode;
    }
    if (DAT_146735170 == 0 && DAT_146734da8 != 0)
        DAT_146735170 = DAT_146734da8(0x283AC65A);
    if (DAT_146735170 == 0) {
        DAT_146734df0[nvapiModuleId] = DAT_146734df0[nvapiModuleId] - 1;
        return NVAPI_NO_IMPLEMENTATION;
    }
    cast = (_NvAPI_Status (*)(unsigned long*, unsigned long*, unsigned long*))DAT_146735170;
    callStart = 0;
    if (DAT_146734db8 != 0)
        DAT_146734db8(0x283AC65A, &callStart);
    retCode = cast(pExpertDetailLevel, pExpertReportMask, pExpertOutputMask);
    if (DAT_146734dc0 != 0)
        DAT_146734dc0(0x283AC65A, callStart, retCode);
    DAT_146734df0[nvapiModuleId] = DAT_146734df0[nvapiModuleId] - 1;
    return retCode;
}

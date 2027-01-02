#include "f4_common.h"
#include "TESObjectREFR.h"
#include "OBJ_REFR.h"
#include "ExtraDataList.h"
#include "BSScript_IObjectHandlePolicy.h"

// Stand-ins for the types the shared headers do not carry yet.
class TESBoundObject : public TESForm {};
class TESActorBase : public TESBoundObject {};
class EffectSetting : public TESForm {};


// src: PC_PDB_2019 0x140c4eb80
class ActiveEffect
{
public:
    EffectSetting* QEffectSetting() const;
};

namespace BSScript
{
    // src: PC_PDB_2019 (vtable of GameScript::HandlePolicy at 0x142d924a8: slots 1..12)

}

namespace GameScript
{
    // A script object handle (type id in bits 48-63) cut in the two halves the inventory object helpers take it in.
    struct HandleParts
    {
        unsigned __int64 uiHigh;   // bits 32-63: type id and unique id
        unsigned int uiLow;        // bits 0-31: the form id
    };

    inline HandleParts SplitHandle(unsigned __int64 ahHandle)
    {
        HandleParts parts;
        parts.uiHigh = ahHandle >> 32;
        parts.uiLow = static_cast<unsigned int>(ahHandle);
        return parts;
    }

    namespace
    {
        // src: PC_PDB_2019 0x1412e4c10
        TESForm* GetInventoryObjectBase(unsigned short ausUniqueID, unsigned int auiContainerID);
    }

    class HandlePolicy : public BSScript::IObjectHandlePolicy
    {
    public:
        virtual unsigned __int64 GetParentHandle(unsigned __int64 ahChildHandle) const;
    };
}

// src: PC_PDB_2019 0x1412e2650
unsigned __int64 GameScript::HandlePolicy::GetParentHandle(unsigned __int64 ahChildHandle) const
{
    unsigned __int64 hParentHandle = EmptyHandle();

    if (static_cast<unsigned short>(ahChildHandle >> 48) == 0)
    {
        TESObjectREFR* pRef = static_cast<TESObjectREFR*>(GetObjectForHandle(0x40, ahChildHandle));
        if (pRef)
        {
            TESForm* pParentForm = pRef->spExtraList.pPtr->GetLevCreaOriginalBase();
            if (!pParentForm)
                pParentForm = pRef->data.pObjectReference;
            if (pParentForm)
                hParentHandle = static_cast<unsigned __int64>(pParentForm->iFormID) | 0xffff00000000ULL;
        }
    }
    else if (static_cast<unsigned short>(ahChildHandle >> 48) == 1)
    {
        // Q14: the handle reaches the helper through its two halves (inlined), not through shifts at the call
        const HandleParts parts = SplitHandle(ahChildHandle);
        TESForm* pForm = GetInventoryObjectBase(static_cast<unsigned short>(parts.uiHigh), parts.uiLow);
        if (pForm)
            hParentHandle = static_cast<unsigned __int64>(pForm->iFormID) | 0xffff00000000ULL;
    }
    else if (static_cast<unsigned short>(ahChildHandle >> 48) == 2)
    {
        ActiveEffect* pEffect = static_cast<ActiveEffect*>(GetObjectForHandle(0xa3, ahChildHandle));
        if (pEffect && pEffect->QEffectSetting())
        {
            EffectSetting* pSetting = pEffect->QEffectSetting();
            hParentHandle = static_cast<unsigned __int64>(pSetting->iFormID) | 0xffff00000000ULL;
        }
    }

    return hParentHandle;
}

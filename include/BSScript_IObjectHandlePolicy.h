// BSScript::IObjectHandlePolicy.h: BSScript::IObjectHandlePolicy
// Written by FDecomp from 114 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 4 lines;
// "open": nobody knows.
#pragma once
#include "f4_common.h"

class BSFixedString;

namespace BSScript {
// size not settled, perhaps 0x8: 4 copies; open
struct IObjectHandlePolicy
{
public:
    virtual void unk_slot_00();   // slot 0: perhaps `~`, 0 functions, 89 copies; a signature that can't be read; 2 copies of another class; open
    virtual bool HandleIsType(unsigned int,unsigned __int64) const;   // slot 1: 1 functions, 62 copies
    virtual bool GetHandleType(unsigned __int64,unsigned int &) const;   // slot 2: 1 functions, 43 copies
    virtual bool IsHandleLoaded(unsigned __int64) const;   // slot 3: 1 functions, 40 copies
    virtual void unk_slot_04();   // slot 4: perhaps `IsHandleObjectAvailable`, 0 functions, 39 copies; or `ShouldAttemptToCleanHandle`, 1 copies; or `IsHandleLoaded`, 1 copies; const in 38, not in 1; no function that matches calls it; 2 copies of another class; open
    virtual bool ShouldAttemptToCleanHandle(unsigned __int64) const;   // slot 5: 0 functions, 35 copies; or `EmptyHandle`, 1 copies; const in 34, not in 1; 2 copies of another class; by copies
    virtual unsigned __int64 EmptyHandle() const;   // slot 6: 0 functions, 65 copies; or `GetInvalidHandle`, 3 copies; or `GetEmptyHandle`, 1 copies; or `GetNullHandle`, 1 copies; const in 57, not in 8; 2 copies of another class; by copies
    virtual unsigned __int64 GetHandleForObject(unsigned int,void const *) const;   // slot 7: 1 functions, 42 copies
    virtual bool HasParent(unsigned __int64) const;   // slot 8: 0 functions, 15 copies; or `IsReferenceHandle`, 1 copies; const in 14, not in 1; by copies
    virtual unsigned __int64 GetParentHandle(unsigned __int64) const;   // slot 9: 1 functions, 11 copies
    virtual void unk_slot_0a();   // slot 10: perhaps `GetHandleScriptsMovedFrom`, 0 functions, 8 copies; 2 signatures; `unsigned __int64 GetHandleScriptsMovedFrom(unsigned __int64) const`; `unsigned __int64 GetHandleScriptsMovedFrom(unsigned __int64)`; open
    virtual unsigned __int64 GetSaveRemappedHandle(unsigned __int64) const;   // slot 11: 1 functions, 8 copies
    virtual void * GetObjectForHandle(unsigned int,unsigned __int64) const;   // slot 12: 1 functions, 20 copies
    virtual void PersistHandle(unsigned __int64);   // slot 13: 1 functions, 5 copies
    virtual void ReleaseHandle(unsigned __int64);   // slot 14: 1 functions, 0 copies
    virtual void ConvertHandleToString(unsigned __int64,BSFixedString &) const;   // slot 15: 1 functions, 11 copies

    // By copies: how many write it so, of those that have it.
    unsigned long long GetEmptyHandle();   // 1 copies; no body: one copy has a body; by copies
};
}

// BGSSaveGameBuffer.h: BGSSaveGameBuffer
// Written by FDecomp from 352 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 0 lines;
// "open": nobody knows.
#pragma once
#include "f4_common.h"

class Actor;
class BGSSaveLoadFile;
class NiMatrix3;
class NiPoint2;
class NiPoint3A;
class TESForm;
class TESObjectREFR;
template<class T0, class T1> class BSPointerHandle;
template<int V0, int V1> class BSUntypedPointerHandle;

// size 0x18: BGSSaveFormBuffer has its first member there; by copies, confirmed
class BGSSaveGameBuffer
{
public:
    virtual ~BGSSaveGameBuffer();   // slot 0: named by its copies; by copies, confirmed
    virtual TESForm * GetForm();   // slot 1: 11 copies; by copies, confirmed
    virtual TESObjectREFR * GetReference();   // slot 2: 10 copies; by copies, confirmed
    virtual Actor * GetActor();   // slot 3: 9 copies; by copies, confirmed
    char * m_buffer;   // 0x8: 20 functions, 282 copies, 38 cite the PDB
    unsigned int iBufferSize;   // 0x10: 17 functions, 283 copies, 38 cite the PDB; cited as `m_capacity`
    unsigned int iBufferPosition;   // 0x14: 29 functions, 283 copies, 38 cite the PDB; cited as `m_size`

    // Named by the units: address, units that write it so, and those that don't.
    void ExpandBuffer(unsigned int);   // 0x140d0a110: 223
    unsigned char GetVersion() const;   // 0x140d09940: 2
    void Save(BGSSaveLoadFile *);   // 0x140d09960: 3
    void SaveData(NiMatrix3 const *,unsigned int,unsigned int);   // 0x140d09f30: 4
    void SaveData(NiPoint3A const *,unsigned int,unsigned int);   // 0x140d09fd0: 3
    void SaveData(NiPoint2 const *,unsigned int,unsigned int);   // 0x140ff92f0: 1
    void SaveData16(void const *,unsigned int,unsigned int);   // 0x1400dc640: 1
    void SaveDataEndian(void const *,unsigned int,unsigned int,unsigned int);   // 0x140d09eb0: 54
    void SaveFormID(BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5>>,unsigned int);   // 0x140009fb0: 4
    void SaveFormID(unsigned int,unsigned int);   // 0x140d09a20: 22
    void SaveFormID(TESForm const *,unsigned int);   // 0x140d09aa0: 146
    void SaveString(char const *,unsigned int);   // 0x140d09b30: 47
    void SaveVariableSizedValue(unsigned int);   // 0x140d09c70: 64
    void SaveVariableSizedValue(unsigned int,unsigned int);   // 0x140d09d80: 17
    void ShiftBuffer(unsigned int,int);   // 0x140d0a220: 2
    unsigned int StartVariableSizedValue();   // 0x140d09c10: 17

#if defined(BGSSAVEGAMEBUFFER_HELPERS)
    // Inline in the sources that use it. The name is a guess: no symbol shows it.
    template<class T> void Write(T aValue)
    {
        unsigned int uiEnd = iBufferPosition + sizeof(T);
        if (uiEnd > iBufferSize) ExpandBuffer(uiEnd);
        *reinterpret_cast<T *>(m_buffer + iBufferPosition) = aValue;
        iBufferPosition = uiEnd;
    }
#endif
};

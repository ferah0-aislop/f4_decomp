// BGSPackageDataList.h: BGSPackageDataList
// Written by FDecomp from 46 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 2 lines;
// "open": nobody knows.
// Opt-in, as a declared one changes how the class is passed: #define one of these before the first #include.
// BGSPACKAGEDATALIST_CONSTRUCTOR_DESTRUCTOR_MEMBERS: 2 of 46 copies
// BGSPACKAGEDATALIST_CONSTRUCTOR_MEMBERS: 1 of 46 copies
#pragma once
#include "f4_common.h"

class BGSSaveFormBuffer;
class IPackageData;
class TESFile;
class TESForm;

// size 0x18: 30 copies
class BGSPackageDataList
{
public:
    IPackageData ** pDataA;   // 0x0: 7 functions, 9 copies; name only from private copies
    unsigned char pUIDsA[0x8];   // 0x8: 8 functions, 8 copies; `uint8_t *`: nothing says what uint8_t is; name only from private copies
    unsigned short uiDataSize;   // 0x10: 8 functions, 8 copies; name only from private copies
    unsigned char ucNextUID;   // 0x12: 3 functions, 8 copies; name only from private copies
    unsigned char unk_13[0x5];   // 0x13; open

#if defined(BGSPACKAGEDATALIST_CONSTRUCTOR_DESTRUCTOR_MEMBERS) || defined(BGSPACKAGEDATALIST_CONSTRUCTOR_MEMBERS)
    BGSPackageDataList();   // shown, 3 copies; no body: 2 of 3 only declare it; by copies
#endif

#if defined(BGSPACKAGEDATALIST_CONSTRUCTOR_DESTRUCTOR_MEMBERS)
    ~BGSPackageDataList();   // shown, 2 copies; no body: no copy has a body; by copies
#endif

    // Named by the units: address, units that write it so, and those that don't.
    unsigned char Add(IPackageData *,unsigned char);   // 0x1406a7320: 8
    void Copy(BGSPackageDataList const &);   // 0x1406a6f80: 2
    void DeleteData();   // 0x1406a7660: 8
    IPackageData * GetByUID(unsigned char) const;   // 0x1406a7120: 6
    unsigned char GetNextUID();   // 0x1406a7c20: 2
    unsigned char GetUIDForData(IPackageData const *) const;   // 0x1406a74d0: 3
    void InitItems(TESForm *);   // 0x1406a6f30: 1
    void Load(TESFile *,unsigned int);   // 0x1406a6ba0: 2
    bool MoveTowardFront(IPackageData const *);   // 0x1406a7530: 1
    bool QUsesCurrLoc() const;   // 0x1406a77c0: 1
    void RemoveByUID(unsigned char);   // 0x1406a71f0: 1
    void SaveGame(BGSSaveFormBuffer *,BGSPackageDataList const *);   // 0x1406a7830: 1
    void SaveGameAllData(BGSSaveFormBuffer *);   // 0x1406a7990: 1
    // Left out: RemapInterruptData at 0x1406a7740: 4 forms of enum PACK_INTERRUPT_TARGET in the copies
};

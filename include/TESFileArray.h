// TESFileArray.h: TESFileArray
// Written by FDecomp from 17 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 0 lines;
// "open": nobody knows.
#pragma once
#include "f4_common.h"

class TESFile;
class TESFileArray;

// size 0x10: 14 copies; in PC_PDB_2019 it is a BSStaticArray<TESFile *>; by copies, confirmed
class TESFileArray
{
public:
    TESFile ** pBuffer;   // 0x0: 3 functions, 11 copies; the name from PC_PDB_2019
    unsigned int uiSize;   // 0x8: 4 functions, 11 copies
    unsigned char unk_0c[0x4];   // 0xc; open

    // Named by the units: address, units that write it so, and those that don't.
    TESFileArray const * Add(TESFile *) const;   // 0x1401509d0: 2
    static TESFileArray const * AddNew(TESFile *);   // 0x140150ec0: 1
    static TESFileArray const * GetOrCreate(TESFile * const *,unsigned int);   // 0x140151180: 2
    unsigned int IndexInArray(TESFile *) const;   // 0x140150ef0: 1
    TESFileArray const * Remove(TESFile *) const;   // 0x140150b70: 2
    TESFileArray const * RemoveNonMasters() const;   // 0x140150de0: 1
    bool WouldEqual(TESFileArray const &,TESFile *) const;   // 0x1401510c0: 1
};

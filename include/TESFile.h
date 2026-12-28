// TESFile.h: TESFile
// Written by FDecomp from 400 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 12 lines;
// "open": nobody knows.
#pragma once
#include "f4_common.h"
#include "FORM.h"
#include "ENUM_FORM_ID.h"
#include "CHUNK_ID.h"
#include "BSSimpleList.h"

class BSFile;
class BSFixedString;
class BSTArrayHeapAllocator;
class ExtraInteriorLODWorldspace;
class TESFile;
class TESForm;
class TESObjectCELL;
struct BGSDualCastDataDEF;
struct FORM_GROUP;
struct OLD_Data;
struct RACE_DATA;
struct TESObjectSTATData;
struct TESRegionSound;
struct WORLD_LOCATION;
template<class T0, class T1> class BSTArray;
union _ULARGE_INTEGER;

// size 0x3c0: 2 copies
class TESFile
{
public:
    struct InteriorCellOffsetDataStruct;
    unsigned int m_lastError;   // 0x0: 5 functions, 35 copies, 1 cite the PDB; 8 have `TES_RETURN_CODE`: no header defines TES_RETURN_CODE
    unsigned char unk_04[0x4];   // 0x4: 0 functions, 2 copies have `unsigned int count`; open
    TESFile * pThreadSafeParent;   // 0x8: 1 functions, 30 copies, 2 cite the PDB; by copies, confirmed
    unsigned char unk_10[0x30];   // 0x10: 1 functions, 21 copies, 1 cite the PDB have `BSTHashMap<unsigned int, TESFile *, BSTDefaultScatterTable> ThreadSafeFileMap`; open
    unsigned char unk_40[0x8];   // 0x40: 0 functions, 24 copies, 1 cite the PDB have `void * spPageCache`; open
    BSFile * m_pLockedFile;   // 0x48: 1 functions, 29 copies, 2 cite the PDB; `void *` in 16; by copies, confirmed
    BSFile * handle;   // 0x50: 20 functions, 105 copies, 2 cite the PDB; cited as `m_pFile`; `void *` in 76; by copies, confirmed
    void * pFormUserDataBitArray;   // 0x58: 0 functions, 29 copies, 2 cite the PDB; 8 have `TESBitArrayFile *`: nothing says what TESBitArrayFile is; by copies, confirmed
    void * pFormVersionBitArray;   // 0x60: 0 functions, 29 copies, 2 cite the PDB; 9 have `TESBitArrayFile *`: nothing says what TESBitArrayFile is; by copies, confirmed
    void * pFormIDBitArray;   // 0x68: 0 functions, 29 copies, 2 cite the PDB; 9 have `TESBitArrayFile *`: nothing says what TESBitArrayFile is; by copies, confirmed
    char m_Filename[260];   // 0x70: copies that cite the PDB; by copies, confirmed
    char m_Path[260];   // 0x174: copies that cite the PDB; by copies, confirmed
    char * m_pBuffer;   // 0x278: 0 functions, 25 copies or more, 2 cite the PDB; by copies, confirmed
    unsigned int m_uiBufferAllocSize;   // 0x280: 2 functions, 27 copies, 2 cite the PDB
    unsigned int m_firstCellOffset;   // 0x284: 0 functions, 25 copies or more, 2 cite the PDB; by copies, confirmed
    unsigned int m_currCellOffset;   // 0x288: 0 functions, 25 copies or more, 2 cite the PDB; by copies, confirmed
    unsigned char unk_28c[0x4];   // 0x28c; open
    TESObjectCELL * m_pCurrCell;   // 0x290: 0 functions, 25 copies or more, 2 cite the PDB; by copies, confirmed
    unsigned int m_currRefOffset;   // 0x298: 0 functions, 25 copies or more, 2 cite the PDB; by copies, confirmed
    FORM m_currentform;   // 0x29c: decided, not seven single members; 27 functions, 44 copies, 1 cites the PDB
    unsigned int m_currentchunkID;   // 0x2b4: 7 functions, 56 copies, 1 cite the PDB; 23 have `CHUNK_ID`: no header defines CHUNK_ID
    unsigned int m_actualChunkSize;   // 0x2b8: 165 functions, 191 copies, 2 cite the PDB
    unsigned int m_filesize;   // 0x2bc: 4 functions, 21 copies, 1 cite the PDB
    unsigned int m_fileoffset;   // 0x2c0: 15 functions, 28 copies, 1 cite the PDB
    unsigned int m_formoffset;   // 0x2c4: 6 functions, 16 copies, 1 cite the PDB
    unsigned int m_chunkoffset;   // 0x2c8: 5 functions, 16 copies, 1 cite the PDB
    FORM m_saveform;   // 0x2cc: 1 functions, 8 copies; by copies, confirmed
    unsigned int m_saveformoffset;   // 0x2e4: 1 functions, 10 copies, 1 cite the PDB; by copies, confirmed
    unsigned int m_savechunkoffset;   // 0x2e8: 2 functions, 10 copies, 1 cite the PDB
    unsigned char unk_2ec[0x4];   // 0x2ec; open
    BSSimpleList<FORM_GROUP *> m_grouplist;   // 0x2f0: 2 functions, 10 copies; name only from private copies
    bool bHasGroups;   // 0x300: 1 functions, 9 copies, 1 cite the PDB; by copies, confirmed
    unsigned char unk_301[0x7];   // 0x301; open
    unsigned char unk_308[0x20];   // 0x308: 1 functions, 7 copies have `BSSystemFile::Info m_FileInfo`; open
    unsigned char fileHeaderInfo[0xc];   // 0x328: 5 functions, 12 copies; `FILE_HEADER`: no header defines FILE_HEADER; name only from private copies; 1 have a type without a name
    unsigned int m_Flags;   // 0x334: 6 functions, 16 copies, 1 cite the PDB
    BSSimpleList<char *> listMasters;   // 0x338: 10 functions, 19 copies, 1 cite the PDB
    BSSimpleList<_ULARGE_INTEGER *> listMastersData;   // 0x348: 5 functions, 15 copies, 1 cite the PDB
    unsigned int iMasterCount;   // 0x358: 8 functions, 16 copies, 1 cite the PDB
    unsigned char unk_35c[0x4];   // 0x35c; open
    TESFile ** m_pMasterPtrs;   // 0x360: 1 functions, 10 copies, 1 cite the PDB; by copies, confirmed
    unsigned char unk_368[0x8];   // 0x368: 0 functions, 6 copies have `unsigned long long DeletedFormTime`; open
    unsigned char cCompileIndex;   // 0x370: 2 functions, 9 copies, 1 cite the PDB
    unsigned char unk_371[0x1];   // 0x371: 0 functions, 1 copies have `uint8_t[1] unk_371`; open
    unsigned short sSmallFileCompileIndex;   // 0x372: 2 functions, 9 copies, 1 cite the PDB
    unsigned char unk_374[0x4];   // 0x374; open
    unsigned char unk_378[0x10];   // 0x378: 1 functions, 6 copies have `BSStringT cCreatedBy`; open
    unsigned char unk_388[0x10];   // 0x388: 1 functions, 6 copies have `BSStringT cSummary`; open
    char * pDecompressedFormBuffer;   // 0x398: 6 functions, 13 copies, 1 cite the PDB
    unsigned int iDecompressedFormBufferSize;   // 0x3a0: 6 functions, 13 copies, 1 cite the PDB
    unsigned char unk_3a4[0x4];   // 0x3a4; open
    void * pReservedDecompressionBuffer;   // 0x3a8: 1 functions, 8 copies, 1 cite the PDB; by copies, confirmed
    unsigned int iReservedDecompressionBufferSize;   // 0x3b0: 1 functions, 8 copies, 1 cite the PDB; by copies, confirmed
    unsigned char unk_3b4[0x4];   // 0x3b4; open
    BSTArray<InteriorCellOffsetDataStruct, BSTArrayHeapAllocator> * pInteriorCellOffsetData;   // 0x3b8: 3 functions, 10 copies, 1 cite the PDB; `void *` in 6; by copies, confirmed

    // Named by the units: address, units that write it so, and those that don't.
    void AddMaster(char const *);   // 0x14012fa50: 2
    bool AddMasters(BSSimpleList<TESFile *> *);   // 0x14012fcf0: 1
    void AddToDataHandler();   // 0x140130570: 4
    void AdjustFormIDFileIndex(unsigned int &) const;   // 0x140131fa0: 5
    void ChangeBufferSize(int);   // 0x140132e70: 2
    void ClearMasterLists();   // 0x140132930: 2
    void ClearThreadSafeFiles();   // 0x140132430: 1
    void CloseGroup();   // 0x140130910: 2
    bool CloseTES(bool);   // 0x14012e8b0: 8
    unsigned int CopyCurrentFormToBuffer(void *,unsigned int);   // 0x1401315f0: 1
    void DecompressCurrentForm();   // 0x140132500: 3
    static void DeleteFileList(BSSimpleList<TESFile *> *);   // 0x140132170: 1
    bool DeleteTES();   // 0x14012eaf0: 1
    void EndGroup();   // 0x140130740: 1
    bool FindForm(TESForm *);   // 0x140130a20: 6
    bool GenIndexTable(BSSimpleList<TESFile *> *,bool);   // 0x14012f7e0: 4
    bool GetChecked() const;   // 0x140132040: 9
    bool GetChunkData(void *,unsigned int);   // 0x1401317f0: 103
    bool GetChunkData(char *);   // 0x140131a50: 12
    bool GetChunkDataStructArrayStream(TESRegionSound *,unsigned int);   // 0x140290180: 2
    bool GetChunkDataStructStream(BGSDualCastDataDEF &);   // 0x14006bb60: 1
    bool GetChunkDataStructStream(WORLD_LOCATION &);   // 0x1400a6280: 1
    bool GetChunkDataStructStream(ExtraInteriorLODWorldspace &);   // 0x1400a6300: 1
    bool GetChunkDataStructStream(OLD_Data &);   // 0x1402d1610: 1
    bool GetChunkDataStructStream(TESObjectSTATData &);   // 0x140346c00: 1
    bool GetChunkDataStructStream(RACE_DATA &);   // 0x14060a970: 1
    bool GetChunkString(BSFixedString &);   // 0x140131a60: 1
    unsigned char GetCompileIndex();   // 0x1401304d0: 5
    char * GetDecompressedBuffer();   // 0x140132490: 1
    static TESFile * GetFileForTempID(unsigned int);   // 0x140133390: 1
    TESFile * GetIndexFile(unsigned int);   // 0x14012f980: 3
    bool GetMaster() const;   // 0x140131f50: 13
    unsigned int GetOffsetChunk();   // 0x140131310: 1
    bool GetOptimizedFile() const;   // 0x140132000: 2
    bool GetSmallFile() const;   // 0x140131f80: 4
    static bool GetTempIDCanLoadFromFile(unsigned int,TESFile *);   // 0x1401332a0: 1
    TESFile * GetThreadSafeFile(unsigned int);   // 0x1401322b0: 9
    TESFile * GetThreadSafeFileForThread(unsigned int,unsigned int);   // 0x140132b60: 1
    TESFile * GetThreadSafeParent();   // 0x140132360: 5
    bool HasAllMasters() const;   // 0x140130310: 3
    bool IsCompiledFile() const;   // 0x140130540: 4
    bool MastersChanged();   // 0x140130230: 2
    CHUNK_ID GetTESChunk();   // 0x1401316e0: 19, by hand: its result is an enum
    ENUM_FORM_ID GetTESForm();   // 0x1401312a0: 6, by hand
    bool NextChunk();   // 0x140131730: 124
    bool NextForm(bool);   // 0x140130f70: 8
    bool NextGroup();   // 0x140130b90: 5
    void OpenGroup(FORM *);   // 0x1401307d0: 1
    bool QDelocalized() const;   // 0x140132100: 2
    bool ReadChunkHeader();   // 0x140132830: 2
    bool ReadFormHeader();   // 0x140132740: 3
    void RemoveFromOwnedIDMap();   // 0x140133420: 1
    void RemoveMaster(unsigned int);   // 0x14012fe00: 1
    void SetChecked(bool);   // 0x140132020: 13
    void SetCompileIndex(unsigned char);   // 0x1401304e0: 2
    bool SetDependenciesChecked();   // 0x140130380: 2
    bool SetOffset(unsigned int);   // 0x140131330: 7
    bool SetOffsetChunk(unsigned int);   // 0x1401314a0: 1
    static void SetTempIDOwnedByFile(unsigned int,TESFile *);   // 0x140133170: 1
    void SetTempOffsetForCell(TESObjectCELL *,unsigned int);   // 0x14012f530: 1
    void StartAndEndGroupsForForm(TESForm *);   // 0x140130bc0: 2
    void TESRewind(bool);   // 0x140130e60: 3
    void TESRewindChunk();   // 0x140130f00: 3
};

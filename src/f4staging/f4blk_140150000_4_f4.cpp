// src/f4staging/f4blk_140150000_4_f4.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include "Setting.h"
#include "NoOpPreviousValueFunctor.h"

// @f4 0x140154800
namespace f4m_140154800 {
class BSReadWriteLock {
public:
  unsigned writerThread;
  unsigned lockCount;
};
class TESDataHandler;
class TESForm;

extern void FUN_141b109b0(BSReadWriteLock *self);
extern void FUN_141b10c00(BSReadWriteLock *self);
extern void FUN_141b107a0(unsigned int &aiCRC, unsigned int auiData, unsigned int aInitialValue);
extern void FUN_1401156a0(TESDataHandler *self, unsigned int aiID);

extern __declspec(thread) unsigned DAT_146a8c9c0;

struct MemoryContextScope {
  unsigned prev;
  explicit MemoryContextScope(unsigned n) : prev(DAT_146a8c9c0) { DAT_146a8c9c0 = n; }
  ~MemoryContextScope() { DAT_146a8c9c0 = prev; }
};

struct BSAutoWriteLock {
  BSReadWriteLock *lock;
  explicit BSAutoWriteLock(BSReadWriteLock &l) : lock(&l) { FUN_141b109b0(lock); }
  ~BSAutoWriteLock() { FUN_141b10c00(lock); }
};

struct FormMapEntry {
  unsigned key;
  TESForm *value;
  FormMapEntry *next;
};

struct FormMapKernel;
struct AlwaysMatchExtractValueFunctor {
  TESForm **value;
};
extern bool FUN_140156210(FormMapKernel *self, FormMapEntry *apTable, unsigned int auiHashValue, unsigned int const &arKey,
                          AlwaysMatchExtractValueFunctor &arFunctor);
extern bool FUN_1401569d0(FormMapKernel *self, FormMapEntry *apTable, unsigned int auiHashValue, unsigned int const &aKey,
                          TESForm *const &aValue, NoOpPreviousValueFunctor &arPreviousValueHandler);
extern void FUN_140158960(FormMapKernel *self);

struct FormMapKernel {
  unsigned pad0;
  unsigned capacity;
  unsigned free;
  unsigned good;
  const void *sentinel;
  void *allocator;
  FormMapEntry *entries;

  static unsigned Hash(unsigned key) {
    unsigned crc;
    FUN_141b107a0(crc, key, 0);
    return crc;
  }
  __forceinline bool RemoveAt(const unsigned &key, TESForm *&value) {
    unsigned hash = Hash(key);
    AlwaysMatchExtractValueFunctor functor = {&value};
    return FUN_140156210(this, entries, hash, key, functor);
  }
  __forceinline void SetAt(const unsigned &key, TESForm *const &value) {
    unsigned hash = Hash(key);
    NoOpPreviousValueFunctor previous;
    while (!FUN_1401569d0(this, entries, hash, key, value, previous))
      FUN_140158960(this);
  }
};

struct FormMap {
  void *hashPolicy;
  FormMapKernel kernel;
};

extern FormMap *DAT_1458d36c8;
extern BSReadWriteLock DAT_1458d4130;
extern TESDataHandler *DAT_1458cf080;

class TESForm {
public:
  virtual ~TESForm();
  void *SourceFiles;
  unsigned iFormFlags;
  unsigned iFormID;
  unsigned short sInGameFormFlags;
  unsigned char cFormType;
  virtual void SetFormID(unsigned aiID, bool abUpdateFile);
  bool GetFormFlag(unsigned bit) const { return ((iFormFlags >> bit) & 1) != 0; }
};

// src: PC_PDB_2019 0x140154800
void TESForm::SetFormID(unsigned aiID, bool abUpdateFile) {
  MemoryContextScope context(98);
  if (aiID != iFormID) {
    if (!GetFormFlag(14)) {
      TESForm *apOldForm = 0;
      if (iFormID) {
        BSAutoWriteLock lock(DAT_1458d4130);
        DAT_1458d36c8->kernel.RemoveAt(iFormID, apOldForm);
      }
      apOldForm = 0;
      if (abUpdateFile && iFormID)
        FUN_1401156a0(DAT_1458cf080, iFormID);
      iFormID = aiID;
      if (aiID) {
        BSAutoWriteLock lock(DAT_1458d4130);
        DAT_1458d36c8->kernel.SetAt(iFormID, this);
      }
    } else {
      iFormID = aiID;
    }
  }
}
}   // namespace f4m_140154800

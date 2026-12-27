// src/f4staging/f4blk_141b40000_2_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include <string.h>
#include <intrin.h>
#include <wchar.h>
#include "BSSpinLock.h"

// @f4 0x141b42ef0
namespace f4m_141b42ef0 {
extern uint32_t DAT_145be7d90;
extern uint8_t DAT_145be7d80;
extern uint8_t DAT_145be7580[128 * 16];
extern uint8_t DAT_145b67580[0x80000];
extern void DAT_142bfdd40();
extern "C" void* memset(void*, int, size_t);
extern "C" int atexit(void (*)());

namespace A0xa4725341 {
class BucketTable
{
public:
    uint8_t buckets[0x80000];
};
}

namespace {
A0xa4725341::BucketTable& GetBucketTable()
{
    if (!(DAT_145be7d90 & 1))
    {
        DAT_145be7d90 |= 1;
        int count = 0x7f;
        uint32_t value = 0;
        uint32_t* lock = (uint32_t*)DAT_145be7580;
        do
        {
            --count;
            *lock = value;
            lock = (uint32_t*)((uint8_t*)lock + 0x10);
        } while (count >= 0);

        DAT_145be7d80 = 1;
        memset(DAT_145b67580, 0, 0x80000);
        atexit(DAT_142bfdd40);
    }
    return *(A0xa4725341::BucketTable*)DAT_145b67580;
}
}
}   // namespace f4m_141b42ef0

// @f4 0x141b42fd0
namespace f4m_141b42fd0 {
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long dwMilliseconds);

struct BSStringPool {
    class Entry {
    public:
        enum {
            kRefCountMask = 0x3FFF,
            kShallow = 1 << 14
        };

        static void Release(Entry*& arpEntry);
        bool IsShallow() const { return (uiFlags >> 14) & 1; }

    private:
        static void Free(Entry* apEntry);

    public:
        Entry* pLeft;
        volatile unsigned int uiFlags;
        unsigned __int64 uiLengthOrPtr;
    };
};

struct BSSafeSleep {
    BSSafeSleep() : uiAttempts(0) {}
    void Wait() {
        if (uiAttempts < 10000) {
            ++uiAttempts;
            Sleep(0);
        } else {
            Sleep(1);
        }
    }
    unsigned int uiAttempts;
};

struct BucketLock {
    void Lock() {
        BSSafeSleep sleeper;
        while (_InterlockedCompareExchange(&lLock, (long)0x80000000, 0) != 0) {
            sleeper.Wait();
        }
    }
    void Unlock() {
        _mm_mfence();
        _InterlockedExchange(&lLock, 0);
    }

    volatile long lLock;
    char pad[12];
};

struct BucketTable {
    BSStringPool::Entry* pBuckets[0x10000];
    BucketLock Locks[0x80];
    bool bInitialized;
};

extern BucketTable& FUN_141b42ef0();

// src: PC_PDB_2019 0x141b42fd0
void BSStringPool::Entry::Release(Entry*& arpEntry) {
    if (arpEntry) {
        BucketTable& table = FUN_141b42ef0();
        if (table.bInitialized) {
            bool bFreed = false;
            unsigned int uiFlags = arpEntry->uiFlags;
            bool bDone;
            do {
                unsigned int uiExpected = uiFlags;
                if ((uiExpected & kRefCountMask) == 1) {
                    unsigned __int64 uiIndex = (unsigned short)(uiFlags >> 16);
                    BSAutoLock<BucketLock> lock(table.Locks[uiIndex & 0x7F]);
                    uiExpected = arpEntry->uiFlags;
                    if ((uiExpected & kRefCountMask) == 1) {
                        Entry** ppEntry = &table.pBuckets[uiIndex];
                        while (!bFreed && *ppEntry) {
                            if (*ppEntry == arpEntry) {
                                *ppEntry = (*ppEntry)->pLeft;
                                bFreed = true;
                            } else {
                                ppEntry = &(*ppEntry)->pLeft;
                            }
                        }
                        bDone = true;
                    } else {
                        uiFlags = _InterlockedCompareExchange((long*)&arpEntry->uiFlags, uiExpected - 1, uiExpected);
                        bDone = uiFlags == uiExpected;
                    }
                } else {
                    if ((uiExpected & kRefCountMask) >= kRefCountMask) {
                        break;
                    }
                    uiFlags = _InterlockedCompareExchange((long*)&arpEntry->uiFlags, uiExpected - 1, uiExpected);
                    bDone = uiFlags == uiExpected;
                }
            } while (!bDone);

            if (bFreed) {
                if (arpEntry->IsShallow()) {
                    Entry* premoteEntry = (Entry*)arpEntry->uiLengthOrPtr;
                    Release(premoteEntry);
                }
                Free(arpEntry);
            }
        }
    }
    arpEntry = 0;
}
}   // namespace f4m_141b42fd0

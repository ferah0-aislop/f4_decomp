// BSStringPool.h: the entry behind every BSFixedString, and the pool calls the string classes make. Include it only where the complete
// type is needed: many units still define an Entry of their own after BSFixedString.h, which only declares it.
#pragma once
#include "f4_common.h"
#include <intrin.h>

namespace BSStringPool {
    class Entry {
    public:
        enum {
            REF_COUNT_MASK = 0x3fff,   // a count that reaches the mask stays there: the entry is never freed
            SHALLOW_SHIFT = 14,        // the text is in another entry
            WIDE_SHIFT = 15
        };

        static void Release(Entry*& arpEntry);   // 0x141b42fd0

        bool IsShallow() const { return (uiFlags >> SHALLOW_SHIFT) & 1; }

        void Acquire() {
            long lCurrent = (long)uiFlags;
            long lExpected;
            do {
                lExpected = lCurrent;
                if ((unsigned int)(lExpected & REF_COUNT_MASK) >= REF_COUNT_MASK)
                    break;
                lCurrent = _InterlockedCompareExchange((volatile long*)&uiFlags, lExpected + 1, lExpected);
            } while (lCurrent != lExpected);
        }

        // names of these three: reasoned
        const char* QString() const { return IsShallow() ? pShared->QString() : cText; }       // 0x141b45330
        const wchar_t* QWString() const { return IsShallow() ? pShared->QWString() : wcText; }   // 0x141b45350
        unsigned int QLength() const { return IsShallow() ? pShared->QLength() : uiLength; }     // 0x141b452b0

        Entry* pLeft;                    // 0x00
        volatile unsigned int uiFlags;   // 0x08
        unsigned int uiPad0C;            // 0x0C
        union {
            unsigned int uiLength;       // 0x10
            Entry* pShared;              // 0x10, when shallow
        };
        union {
            char cText[1];               // 0x18
            wchar_t wcText[1];           // 0x18
        };
    };
}

// Finds or adds the text and stores its entry in arpEntry.  char: 0x141b43db0, wchar_t: 0x141b443c0
template <class T> void GetEntry(BSStringPool::Entry*& arpEntry, const T* apString, bool abCaseSensitive);

// The engine's interned string handles. The four classes have the same members in the same order;
// the W ones hold wchar_t text, the CS ones match case.
// src: PC_PDB_2019 (0x141b41dc0, 0x141b42440, 0x141b42770, 0x141b42b90), Fallout 3 twin (BSFixedString),
// modding community (F4SE 0.6.23: StringCache::Ref::ctor, ctor_w, Set, SetWideString); the other names are reasoned
// from the same members in the sister classes.
// 0x141b42d60: solved-twin starting_draft (f4decomp maintainers), ported by TW-twin-1 (kylechoidev)
#define BSFIXEDSTRING_ALL_CLASSES
#include "BSFixedString.h"
#include "BSStringPool.h"
#include <string.h>
#include <wchar.h>

BSFixedString::BSFixedString()
{
    BSStringPool::Entry* pEntry = QEmptyString().pData;
    if (pEntry)
        pEntry->Acquire();
    pData = pEntry;
}

BSFixedString::BSFixedString(const char* apString)
    : pData(0)
{
    if (apString)
        GetEntry(pData, apString, false);
}

BSFixedString::BSFixedString(const BSFixedString& arString)
{
    BSStringPool::Entry* pEntry = arString.pData;
    if (pEntry)
        pEntry->Acquire();
    pData = pEntry;
}

BSFixedString::BSFixedString(const BSFixedStringCS& arString)
    : pData(0)
{
    *this = arString.QString();
}

BSFixedString::BSFixedString(BSFixedString&& arString)
    : pData(arString.pData)
{
    arString.pData = 0;
}

BSFixedString::~BSFixedString()
{
    BSStringPool::Entry::Release(pData);
}

BSFixedString& BSFixedString::operator=(const char* apString)
{
    BSStringPool::Entry* pOld = pData;
    if (apString)
        GetEntry(pData, apString, false);
    else
        pData = 0;
    BSStringPool::Entry::Release(pOld);
    return *this;
}

BSFixedString& BSFixedString::operator=(const BSFixedString& arString)
{
    BSStringPool::Entry* pEntry = arString.pData;
    if (pEntry != pData) {
        BSStringPool::Entry* pOld = pData;
        if (pEntry)
            pEntry->Acquire();
        pData = pEntry;
        BSStringPool::Entry::Release(pOld);
    }
    return *this;
}

BSFixedString& BSFixedString::operator=(const BSFixedStringCS& arString)
{
    return *this = arString.QString();
}

BSFixedString& BSFixedString::operator=(BSFixedString&& arString)
{
    if (arString.pData != pData) {
        BSStringPool::Entry* pOld = pData;
        pData = arString.pData;
        arString.pData = pOld;
    }
    return *this;
}

const char* BSFixedString::QString() const
{
    return pData ? pData->QString() : 0;
}

bool BSFixedString::operator!() const
{
    return pData == 0;
}

bool operator==(const BSFixedString& arLeft, const char* apRight)
{
    bool bEqual = false;
    if (!arLeft.QString())
        bEqual = apRight == 0;
    else if (apRight)
        bEqual = _stricmp(arLeft.QString(), apRight) == 0;
    return bEqual;
}

bool operator!=(const BSFixedString& arLeft, const char* apRight)
{
    return !(arLeft == apRight);
}

bool operator==(const char* apLeft, const BSFixedString& arRight)
{
    return arRight == apLeft;
}

bool operator!=(const char* apLeft, const BSFixedString& arRight)
{
    return !(arRight == apLeft);
}

unsigned int BSFixedString::QLength() const
{
    return pData ? pData->QLength() : 0;
}

BSFixedStringW::BSFixedStringW()
{
    BSStringPool::Entry* pEntry = QEmptyString().pData;
    if (pEntry)
        pEntry->Acquire();
    pData = pEntry;
}

BSFixedStringW::BSFixedStringW(const wchar_t* apString)
    : pData(0)
{
    if (apString)
        GetEntry(pData, apString, false);
}

BSFixedStringW::BSFixedStringW(const BSFixedStringW& arString)
{
    BSStringPool::Entry* pEntry = arString.pData;
    if (pEntry)
        pEntry->Acquire();
    pData = pEntry;
}

BSFixedStringW::BSFixedStringW(const BSFixedStringWCS& arString)
    : pData(0)
{
    *this = arString.QString();
}

BSFixedStringW::BSFixedStringW(BSFixedStringW&& arString)
    : pData(arString.pData)
{
    arString.pData = 0;
}

BSFixedStringW::~BSFixedStringW()
{
    BSStringPool::Entry::Release(pData);
}

BSFixedStringW& BSFixedStringW::operator=(const wchar_t* apString)
{
    BSStringPool::Entry* pOld = pData;
    if (apString)
        GetEntry(pData, apString, false);
    else
        pData = 0;
    BSStringPool::Entry::Release(pOld);
    return *this;
}

BSFixedStringW& BSFixedStringW::operator=(const BSFixedStringW& arString)
{
    BSStringPool::Entry* pEntry = arString.pData;
    if (pEntry != pData) {
        BSStringPool::Entry* pOld = pData;
        if (pEntry)
            pEntry->Acquire();
        pData = pEntry;
        BSStringPool::Entry::Release(pOld);
    }
    return *this;
}

BSFixedStringW& BSFixedStringW::operator=(const BSFixedStringWCS& arString)
{
    return *this = arString.QString();
}

BSFixedStringW& BSFixedStringW::operator=(BSFixedStringW&& arString)
{
    if (arString.pData != pData) {
        BSStringPool::Entry* pOld = pData;
        pData = arString.pData;
        arString.pData = pOld;
    }
    return *this;
}

const wchar_t* BSFixedStringW::QString() const
{
    return pData ? pData->QWString() : 0;
}

bool BSFixedStringW::operator!() const
{
    return pData == 0;
}

bool operator==(const BSFixedStringW& arLeft, const wchar_t* apRight)
{
    bool bEqual = false;
    if (!arLeft.QString())
        bEqual = apRight == 0;
    else if (apRight)
        bEqual = _wcsicmp(arLeft.QString(), apRight) == 0;
    return bEqual;
}

bool operator!=(const BSFixedStringW& arLeft, const wchar_t* apRight)
{
    return !(arLeft == apRight);
}

bool operator==(const wchar_t* apLeft, const BSFixedStringW& arRight)
{
    return arRight == apLeft;
}

bool operator!=(const wchar_t* apLeft, const BSFixedStringW& arRight)
{
    return !(arRight == apLeft);
}

unsigned int BSFixedStringW::QLength() const
{
    return pData ? pData->QLength() : 0;
}

BSFixedStringCS::BSFixedStringCS()
{
    BSStringPool::Entry* pEntry = QEmptyString().pData;
    if (pEntry)
        pEntry->Acquire();
    pData = pEntry;
}

BSFixedStringCS::BSFixedStringCS(const char* apString)
    : pData(0)
{
    if (apString)
        GetEntry(pData, apString, true);
}

BSFixedStringCS::BSFixedStringCS(const BSFixedStringCS& arString)
{
    BSStringPool::Entry* pEntry = arString.pData;
    if (pEntry)
        pEntry->Acquire();
    pData = pEntry;
}

BSFixedStringCS::BSFixedStringCS(BSFixedStringCS&& arString)
    : pData(arString.pData)
{
    arString.pData = 0;
}

BSFixedStringCS::~BSFixedStringCS()
{
    BSStringPool::Entry::Release(pData);
}

BSFixedStringCS& BSFixedStringCS::operator=(const char* apString)
{
    BSStringPool::Entry* pOld = pData;
    if (apString)
        GetEntry(pData, apString, true);
    else
        pData = 0;
    BSStringPool::Entry::Release(pOld);
    return *this;
}

BSFixedStringCS& BSFixedStringCS::operator=(const BSFixedStringCS& arString)
{
    BSStringPool::Entry* pEntry = arString.pData;
    if (pEntry != pData) {
        BSStringPool::Entry* pOld = pData;
        if (pEntry)
            pEntry->Acquire();
        pData = pEntry;
        BSStringPool::Entry::Release(pOld);
    }
    return *this;
}

BSFixedStringCS& BSFixedStringCS::operator=(BSFixedStringCS&& arString)
{
    if (arString.pData != pData) {
        BSStringPool::Entry::Release(pData);
        pData = arString.pData;
        arString.pData = 0;
    }
    return *this;
}

const char* BSFixedStringCS::QString() const
{
    return pData ? pData->QString() : 0;
}

bool BSFixedStringCS::operator!() const
{
    return pData == 0;
}

bool operator==(const BSFixedStringCS& arLeft, const char* apRight)
{
    bool bEqual = false;
    if (!arLeft.QString())
        bEqual = apRight == 0;
    else if (apRight)
        bEqual = _stricmp(arLeft.QString(), apRight) == 0;
    return bEqual;
}

bool operator!=(const BSFixedStringCS& arLeft, const char* apRight)
{
    return !(arLeft == apRight);
}

bool operator==(const char* apLeft, const BSFixedStringCS& arRight)
{
    return arRight == apLeft;
}

bool operator!=(const char* apLeft, const BSFixedStringCS& arRight)
{
    return !(arRight == apLeft);
}

unsigned int BSFixedStringCS::QLength() const
{
    return pData ? pData->QLength() : 0;
}

BSFixedStringWCS::BSFixedStringWCS()
{
    BSStringPool::Entry* pEntry = QEmptyString().pData;
    if (pEntry)
        pEntry->Acquire();
    pData = pEntry;
}

BSFixedStringWCS::BSFixedStringWCS(const wchar_t* apString)
    : pData(0)
{
    if (apString)
        GetEntry(pData, apString, true);
}

BSFixedStringWCS::BSFixedStringWCS(const BSFixedStringWCS& arString)
{
    BSStringPool::Entry* pEntry = arString.pData;
    if (pEntry)
        pEntry->Acquire();
    pData = pEntry;
}

BSFixedStringWCS::BSFixedStringWCS(BSFixedStringWCS&& arString)
    : pData(arString.pData)
{
    arString.pData = 0;
}

BSFixedStringWCS::~BSFixedStringWCS()
{
    BSStringPool::Entry::Release(pData);
}

BSFixedStringWCS& BSFixedStringWCS::operator=(const wchar_t* apString)
{
    BSStringPool::Entry* pOld = pData;
    if (apString)
        GetEntry(pData, apString, true);
    else
        pData = 0;
    BSStringPool::Entry::Release(pOld);
    return *this;
}

BSFixedStringWCS& BSFixedStringWCS::operator=(const BSFixedStringWCS& arString)
{
    BSStringPool::Entry* pEntry = arString.pData;
    if (pEntry != pData) {
        BSStringPool::Entry* pOld = pData;
        if (pEntry)
            pEntry->Acquire();
        pData = pEntry;
        BSStringPool::Entry::Release(pOld);
    }
    return *this;
}

BSFixedStringWCS& BSFixedStringWCS::operator=(BSFixedStringWCS&& arString)
{
    if (arString.pData != pData) {
        BSStringPool::Entry::Release(pData);
        pData = arString.pData;
        arString.pData = 0;
    }
    return *this;
}

const wchar_t* BSFixedStringWCS::QString() const
{
    return pData ? pData->QWString() : 0;
}

bool BSFixedStringWCS::operator!() const
{
    return pData == 0;
}

bool operator==(const BSFixedStringWCS& arLeft, const wchar_t* apRight)
{
    bool bEqual = false;
    if (!arLeft.QString())
        bEqual = apRight == 0;
    else if (apRight)
        bEqual = _wcsicmp(arLeft.QString(), apRight) == 0;
    return bEqual;
}

bool operator!=(const BSFixedStringWCS& arLeft, const wchar_t* apRight)
{
    return !(arLeft == apRight);
}

bool operator==(const wchar_t* apLeft, const BSFixedStringWCS& arRight)
{
    return arRight == apLeft;
}

bool operator!=(const wchar_t* apLeft, const BSFixedStringWCS& arRight)
{
    return !(arRight == apLeft);
}

unsigned int BSFixedStringWCS::QLength() const
{
    return pData ? pData->QLength() : 0;
}

void UnitTestBSFixedString()
{
}

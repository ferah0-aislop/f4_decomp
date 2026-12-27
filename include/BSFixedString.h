// BSFixedString.h: the engine's interned string handle (header wave 5, 2 Dec 2026; standards Q5: use it, do not
// redefine it). Layout from PC_PDB_2019 (class BSFixedString, 8 bytes: BSStringPool::Entry* pData; credit mathisto),
// as in chaosen3's generated headers (v2).
// Members (header wave of 10 Dec 2026, requested by contributor #900310): the ones the PDB or the shared map names at a
// 1.10.163 address, out of line as in the game, with their addresses. The accessors are always declared. The constructors,
// the destructor and the assignments are opt-in: #define BSFIXEDSTRING_SPECIAL_MEMBERS before the first #include. They make
// every local or member BSFixedString construct and destroy itself as the game's code does (e.g. a copy, then the
// destructor at the end of the scope); the tree was matched with the plain handle, so the default stays as it was. The
// verifier files a function that defines the macro in a staging unit of its own, so no other unit changes.
// The other three classes of the family (W: wchar_t text, CS: case matters, WCS: both) are opt-in too: #define BSFIXEDSTRING_ALL_CLASSES, which
// also turns the special members on. They stay out of the default because many units define a BSFixedStringCS of their own.
// Still flag-only under Q5 (flag_only_headers.json): a private copy is not refused.
#pragma once
#include "f4_common.h"

#if defined(BSFIXEDSTRING_ALL_CLASSES) && !defined(BSFIXEDSTRING_SPECIAL_MEMBERS)
#define BSFIXEDSTRING_SPECIAL_MEMBERS
#endif

namespace BSStringPool {
    class Entry;
}
class BSFixedStringCS;

class BSFixedString {
public:
#if defined(BSFIXEDSTRING_SPECIAL_MEMBERS)
    BSFixedString();   // 0x141b41ca0
    BSFixedString(const char* apString);   // 0x141b41d40
    BSFixedString(const BSFixedString& arString);   // 0x141b41d70
    BSFixedString(const BSFixedStringCS& arString);   // 0x141b41dc0
    BSFixedString(BSFixedString&& arString);   // 0x141b41e40
    ~BSFixedString();   // 0x141b41e60
    BSFixedString& operator=(const char* apString);   // 0x141b41e70 (the same code as operator<<)
    BSFixedString& operator=(const BSFixedString& arString);   // 0x141b41ed0
    BSFixedString& operator=(const BSFixedStringCS& arString);   // 0x141b41f40
    BSFixedString& operator=(BSFixedString&& arString);   // 0x141b41fc0
#endif
    BSFixedString& operator<<(const char* apString);   // 0x141b41e70
    operator const char*() const;   // 0x140003270
    bool operator!() const;   // 0x141b42010
    const char* QString() const;   // 0x141b41fe0
    unsigned int QLength() const;   // 0x141b42170
    bool QEmpty() const;   // 0x1400daec0
    static const BSFixedString& QEmptyString();   // 0x140158810

    BSStringPool::Entry* pData;   // 0x0
};

#if defined(BSFIXEDSTRING_ALL_CLASSES)
class BSFixedStringWCS;

class BSFixedStringW {
public:
    BSFixedStringW();   // 0x141b421a0
    BSFixedStringW(const wchar_t* apString);   // 0x141b42240
    BSFixedStringW(const BSFixedStringW& arString);   // 0x141b42270
    BSFixedStringW(const BSFixedStringWCS& arString);   // 0x141b422c0
    BSFixedStringW(BSFixedStringW&& arString);   // 0x141b42340
    ~BSFixedStringW();   // 0x141b42360
    BSFixedStringW& operator=(const wchar_t* apString);   // 0x141b42370
    BSFixedStringW& operator=(const BSFixedStringW& arString);   // 0x141b423d0
    BSFixedStringW& operator=(const BSFixedStringWCS& arString);   // 0x141b42440
    BSFixedStringW& operator=(BSFixedStringW&& arString);   // 0x141b424c0
    const wchar_t* QString() const;   // 0x141b424e0
    bool operator!() const;   // 0x141b42510
    unsigned int QLength() const;   // 0x141b42670
    static const BSFixedStringW& QEmptyString();

    BSStringPool::Entry* pData;   // 0x0
};

class BSFixedStringCS {
public:
    BSFixedStringCS();   // 0x141b426a0
    BSFixedStringCS(const char* apString);   // 0x141b42740
    BSFixedStringCS(const BSFixedStringCS& arString);   // 0x141b42770
    BSFixedStringCS(BSFixedStringCS&& arString);   // 0x141b427c0
    ~BSFixedStringCS();   // 0x141b427e0
    BSFixedStringCS& operator=(const char* apString);   // 0x141b427f0
    BSFixedStringCS& operator=(const BSFixedStringCS& arString);   // 0x141b42850
    BSFixedStringCS& operator=(BSFixedStringCS&& arString);   // 0x141b428c0
    const char* QString() const;   // 0x141b42900
    bool operator!() const;   // 0x141b42930
    unsigned int QLength() const;   // 0x141b42a90
    static const BSFixedStringCS& QEmptyString();

    BSStringPool::Entry* pData;   // 0x0
};

class BSFixedStringWCS {
public:
    BSFixedStringWCS();   // 0x141b42ac0
    BSFixedStringWCS(const wchar_t* apString);   // 0x141b42b60
    BSFixedStringWCS(const BSFixedStringWCS& arString);   // 0x141b42b90
    BSFixedStringWCS(BSFixedStringWCS&& arString);   // 0x141b42be0
    ~BSFixedStringWCS();   // 0x141b42c00
    BSFixedStringWCS& operator=(const wchar_t* apString);   // 0x141b42c10
    BSFixedStringWCS& operator=(const BSFixedStringWCS& arString);   // 0x141b42c70
    BSFixedStringWCS& operator=(BSFixedStringWCS&& arString);   // 0x141b42ce0
    const wchar_t* QString() const;   // 0x141b42d20
    bool operator!() const;   // 0x141b42d50
    unsigned int QLength() const;   // 0x141b42eb0
    static const BSFixedStringWCS& QEmptyString();

    BSStringPool::Entry* pData;   // 0x0
};

// The empty string is a static of an inline function: other files use the same ones (BSFixedString's at 0x1458d4170, BSFixedStringCS's at 0x1458d0680).
inline const BSFixedString& BSFixedString::QEmptyString()
{
    static BSFixedString EmptyString("");
    return EmptyString;
}

inline const BSFixedStringW& BSFixedStringW::QEmptyString()
{
    static BSFixedStringW EmptyString(L"");
    return EmptyString;
}

inline const BSFixedStringCS& BSFixedStringCS::QEmptyString()
{
    static BSFixedStringCS EmptyString("");
    return EmptyString;
}

inline const BSFixedStringWCS& BSFixedStringWCS::QEmptyString()
{
    static BSFixedStringWCS EmptyString(L"");
    return EmptyString;
}

// comparing ignores case in all four classes
bool operator==(const BSFixedString& arLeft, const char* apRight);   // 0x141b42020
bool operator!=(const BSFixedString& arLeft, const char* apRight);   // 0x141b42100
bool operator==(const char* apLeft, const BSFixedString& arRight);   // 0x141b42120
bool operator!=(const char* apLeft, const BSFixedString& arRight);   // 0x141b42140
bool operator==(const BSFixedStringW& arLeft, const wchar_t* apRight);   // 0x141b42520
bool operator!=(const BSFixedStringW& arLeft, const wchar_t* apRight);   // 0x141b42600
bool operator==(const wchar_t* apLeft, const BSFixedStringW& arRight);   // 0x141b42620
bool operator!=(const wchar_t* apLeft, const BSFixedStringW& arRight);   // 0x141b42640
bool operator==(const BSFixedStringCS& arLeft, const char* apRight);   // 0x141b42940
bool operator!=(const BSFixedStringCS& arLeft, const char* apRight);   // 0x141b42a20
bool operator==(const char* apLeft, const BSFixedStringCS& arRight);   // 0x141b42a40
bool operator!=(const char* apLeft, const BSFixedStringCS& arRight);   // 0x141b42a60
bool operator==(const BSFixedStringWCS& arLeft, const wchar_t* apRight);   // 0x141b42d60
bool operator!=(const BSFixedStringWCS& arLeft, const wchar_t* apRight);   // 0x141b42e40
bool operator==(const wchar_t* apLeft, const BSFixedStringWCS& arRight);   // 0x141b42e60
bool operator!=(const wchar_t* apLeft, const BSFixedStringWCS& arRight);   // 0x141b42e80
#endif

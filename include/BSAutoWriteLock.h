// BSAutoWriteLock.h: BSAutoWriteLock
// Written by FDecomp from 181 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 8 lines;
// "open": nobody knows.
// Opt-in, as a declared one changes how the class is passed: #define one of these before the first #include.
// BSAUTOWRITELOCK_CONSTRUCTOR_DESTRUCTOR_MEMBERS: 161 of 181 copies
// BSAUTOWRITELOCK_CONSTRUCTOR_MEMBERS: 19 of 181 copies
#pragma once
#include "f4_common.h"
#if defined(BSAUTOWRITELOCK_CONSTRUCTOR_DESTRUCTOR_MEMBERS) || defined(BSAUTOWRITELOCK_CONSTRUCTOR_MEMBERS)
#include "BSReadWriteLock.h"
#endif

class BSReadWriteLock;

// size 0x8: 181 copies
class BSAutoWriteLock
{
public:
    BSReadWriteLock * pLock;   // 0x0: 1 functions, 181 copies, 16 cite the PDB; by copies

#if defined(BSAUTOWRITELOCK_CONSTRUCTOR_DESTRUCTOR_MEMBERS) || defined(BSAUTOWRITELOCK_CONSTRUCTOR_MEMBERS)
    explicit BSAutoWriteLock(BSReadWriteLock * apLock) : pLock(apLock) { pLock->LockForWrite(); }   // shown, 87 of 107 copies, 9 cite the PDB; by copies
    explicit BSAutoWriteLock(BSReadWriteLock & arLock) throw() : pLock(&arLock) { pLock->LockForWrite(); }   // shown, 59 of 73 copies, 5 cite the PDB; by copies
#endif

#if defined(BSAUTOWRITELOCK_CONSTRUCTOR_DESTRUCTOR_MEMBERS)
    ~BSAutoWriteLock() { if (pLock) pLock->UnlockWrite(); }   // shown, 110 of 161 copies, 14 cite the PDB; by copies
#endif

    // By copies: how many write it so, of those that have it.
    void Enter(BSReadWriteLock & arLock);   // 1 copies; no body: one copy has a body; by copies
    void Leave();   // 1 copies; no body: one copy has a body; by copies
    void Release();   // 19 copies; no body: it would take BSReadWriteLock.h; by copies
    bool owns_lock() const;   // 1 copies; no body: one copy has a body; by copies
};

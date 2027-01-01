// BSAutoReadLock.h: BSAutoReadLock, a read lock held for a scope (standards Q5: use it, do not redefine it).
// The member by FDecomp from 379 copies; the functions by hand from the most common copies, as FDecomp writes no bodies.
// They are inline in the game. Copies whose destructor doesn't look for 0 have other code and stay.
#pragma once
#include "f4_common.h"
#include "BSReadWriteLock.h"

// size 0x8: 378 copies
class BSAutoReadLock
{
public:
    explicit BSAutoReadLock(BSReadWriteLock * apLock) : pLock(apLock) { pLock->LockForRead(); }   // 242 copies; by copies
    explicit BSAutoReadLock(BSReadWriteLock & arLock) : pLock(&arLock) { pLock->LockForRead(); }   // 134 copies; by copies
    ~BSAutoReadLock() { if (pLock) pLock->UnlockRead(); }   // 329 copies; by copies

    BSReadWriteLock * pLock;   // 0x0: 1 functions, 378 copies, 23 cite the PDB
};

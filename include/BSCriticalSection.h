// BSCriticalSection.h: BSCriticalSection
// Written by FDecomp from 55 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 8 lines;
// "open": nobody knows.
// Opt-in, as a declared one changes how the class is passed: #define one of these before the first #include.
// BSCRITICALSECTION_CONSTRUCTOR_MEMBERS: 10 of 55 copies
// BSCRITICALSECTION_CONSTRUCTOR_DESTRUCTOR_MEMBERS: 2 of 55 copies
// BSCRITICALSECTION_DESTRUCTOR_MEMBERS: 1 of 55 copies
#pragma once
#include "f4_common.h"


// size 0x28: 6 copies
class BSCriticalSection
{
public:
    __declspec(align(8)) unsigned char CriticalSection[0x28];   // 0x0: 0 functions, 41 copies, 4 cite the PDB; `struct _RTL_CRITICAL_SECTION`: no header defines _RTL_CRITICAL_SECTION; 1 have a type without a name

#if defined(BSCRITICALSECTION_CONSTRUCTOR_MEMBERS) || defined(BSCRITICALSECTION_CONSTRUCTOR_DESTRUCTOR_MEMBERS)
    BSCriticalSection();   // shown, 10 copies; no body: names InitializeCriticalSection; by copies
    BSCriticalSection(bool);   // shown, 2 copies; no body: names InitializeCriticalSection; by copies
#endif

#if defined(BSCRITICALSECTION_CONSTRUCTOR_DESTRUCTOR_MEMBERS) || defined(BSCRITICALSECTION_DESTRUCTOR_MEMBERS)
    ~BSCriticalSection();   // shown, 3 copies; no body: 2 of 3 only declare it; by copies
#endif

    // By copies: how many write it so, of those that have it.
    void Enter();   // 3 copies, 1 cite the PDB; no body: names EnterCriticalSection; by copies
    void Leave();   // 3 copies, 1 cite the PDB; no body: names LeaveCriticalSection; by copies
    void Lock();   // 14 copies, 3 cite the PDB; no body: names EnterCriticalSection; by copies
    void Lock(const char *);   // 4 copies; no body: names EnterCriticalSection; by copies
    void Unlock();   // 18 copies, 3 cite the PDB; no body: names LeaveCriticalSection; by copies
};

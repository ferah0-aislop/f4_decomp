// BSScript::StackFrame.h: BSScript::StackFrame
// Written by FDecomp from 372 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 4 lines;
// "open": nobody knows.
// Opt-in, as a declared one changes how the class is passed: #define one of these before the first #include.
// BSSCRIPT_STACKFRAME_CONSTRUCTOR_MEMBERS: 2 of 372 copies
#pragma once
#include "f4_common.h"

class BSStorage;
namespace BSScript { class IFunction; }
namespace BSScript { class IVMSaveLoadInterface; }
namespace BSScript { class IVirtualMachine; }
namespace BSScript { class ObjectTypeInfo; }
namespace BSScript { class Stack; }
namespace BSScript { class Variable; }
template<class T0, template<class> class T1> class BSTSmartPointer;
template<class T0> class BSScrapArray;
template<class T0> struct BSTSmartPointerIntrusiveRefCount;

namespace BSScript {
// size 0x40: 3 copies
struct StackFrame
{
public:
    Stack * parent;   // 0x0: 74 functions, 360 copies, 6 cite the PDB; cited as `pParent`
    StackFrame * previousFrame;   // 0x8: 10 functions, 349 copies, 6 cite the PDB; cited as `pPreviousFrame`
    IFunction * owningFunction;   // 0x10: 10 functions, 344 copies, 6 cite the PDB; cited as `pOwningFunction`; `void *` in 322; by copies; by copies
    ObjectTypeInfo * owningObjectType;   // 0x18: 5 functions, 341 copies, 6 cite the PDB; cited as `pOwningObjectType`; `void *` in 323; by copies; by copies
    unsigned int ip;   // 0x20: 6 functions, 245 copies, 6 cite the PDB; cited as `uiIP`
    unsigned char unk_24[0x4];   // 0x24: 0 functions, 2 copies have `unsigned int uiUnused`; open
    unsigned long long selfType;   // 0x28: by copies
    unsigned char unk_30[0x8];   // 0x30: 0 functions, 290 copies have `unsigned long long selfValue`; open
    unsigned int size;   // 0x38: 48 functions, 348 copies, 6 cite the PDB; cited as `uiSize`
    bool bInstructionsValid;   // 0x3c: 3 functions, 46 copies, 6 cite the PDB
    unsigned char unk_3d[0x3];   // 0x3d; open

#if defined(BSSCRIPT_STACKFRAME_CONSTRUCTOR_MEMBERS)
    StackFrame(Stack & arkParent, unsigned int auiSize);   // shown, 2 copies; no body: no copy has a body; by copies
#endif

    // Named by the units: address, units that write it so, and those that don't.
    void Clear();   // 0x142709140: 2
    bool InitFrame(BSTSmartPointer<BSScript::IFunction,BSTSmartPointerIntrusiveRefCount> const &,BSTSmartPointer<BSScript::ObjectTypeInfo,BSTSmartPointerIntrusiveRefCount> const &,BSScript::Variable const &,BSScrapArray<BSScript::Variable> const &);   // 0x142701d60: 1
    bool LoadFrame(BSStorage const &,BSScript::IVMSaveLoadInterface &,BSScript::IVirtualMachine &,BSTSmartPointer<BSScript::Stack,BSTSmartPointerIntrusiveRefCount> const &,unsigned int,bool &);   // 0x142702860: 2
    void PreSave(BSScript::IVMSaveLoadInterface &,BSScript::IVirtualMachine const &) const;   // 0x142701ff0: 1
    bool SaveFrame(BSStorage &,BSScript::IVMSaveLoadInterface const &,BSScript::IVirtualMachine const &,unsigned int,unsigned int) const;   // 0x142702290: 2
};
}

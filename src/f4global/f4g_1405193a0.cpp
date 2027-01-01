#define BSFIXEDSTRING_SPECIAL_MEMBERS
#define BSSCRAPARRAY_SPECIAL_MEMBERS
#include "f4_common.h"
#include "BSTArray.h"
#include "BSFixedString.h"
#include "NiAVObject.h"
#include "BSScrapArray.h"
#include "NiNode.h"

struct SCRIPT_PARAMETER;
class TESObjectREFR;
class ScriptLocals;



class BSFadeNode {
public:
    static BSFadeNode* FindParentFadeNode(NiAVObject* apObj) throw();
    bool UpdateGeomArray(unsigned int auiFlags) throw();
};



class Script {
public:
    static bool ParseParameters(
        SCRIPT_PARAMETER const* apParameters,
        char const* apCompiledParams,
        unsigned int& auiOffset,
        TESObjectREFR* apRefObject,
        TESObjectREFR* apContainer,
        Script* apScript,
        ScriptLocals* apScriptLocals,
        ...) throw();

    static bool ShowLightBounds(
        SCRIPT_PARAMETER const* apParameters,
        char const* apCompiledParams,
        TESObjectREFR* apRefObject,
        TESObjectREFR* apContainer,
        Script* apScript,
        ScriptLocals* apScriptLocals,
        float& afReturnValue,
        unsigned int& auiOffset);
};

extern "C" int atexit(void (*)()) throw();
extern "C" void FUN_141b10d00(BSTArrayBase*) throw();
extern "C" void FUN_141b10fc0(BSTArrayBase*) throw();
extern "C" void FUN_140546080(NiAVObject*, void*) throw();
extern "C" void FUN_140545ee0(NiAVObject*, void*) throw();

extern "C" NiAVObject* DAT_146721b70;
extern "C" BSFixedString DAT_1459da1d8;
extern "C" unsigned int DAT_1459da1e0;
extern "C" void DAT_142b6caf0();

inline void* operator new(size_t, void* apWhere) throw() { return apWhere; }
inline void operator delete(void*, void*) throw() {}

template <class T, class Allocator>
class BSTArray : public Allocator, public BSTArrayBase {
public:
    struct iterator {
        T* p;
        iterator(T* p) : p(p) {}
        bool operator!=(iterator const& o) const { return p != o.p; }
        iterator& operator++() { ++p; return *this; }
        T& operator*() const { return *p; }
    };

    BSTArray() throw() {
        FUN_141b10d00(this);
    }

    ~BSTArray() throw() {
        if (this->data) {
            this->Deallocate();
            this->size = 0;
        }
        FUN_141b10fc0(this);
    }

    bool empty() const throw() { return this->size == 0; }
    iterator begin() const throw() { return iterator(empty() ? 0 : (T*)this->data); }
    iterator end() const throw() { return iterator(empty() ? 0 : (T*)this->data + this->size); }
};

template <class T>
class BSScrapArray : public BSTArray<T, BSScrapArrayAllocator> {
};

struct CollectNodesVisitor {
    BSScrapArray<NiAVObject*>* nodes;
};

struct AddBoundsVisitor {
    uint8_t dummy;
};

// src: PC_PDB_2019 0x1405193a0
bool Script::ShowLightBounds(
    SCRIPT_PARAMETER const* apParameters,
    char const* apCompiledParams,
    TESObjectREFR* apRefObject,
    TESObjectREFR* apContainer,
    Script* apScript,
    ScriptLocals* apScriptLocals,
    float& afReturnValue,
    unsigned int& auiOffset)
{
    char param1[512];
    char param2[512];
    char param0[512];
    char input[512];

    param2[0] = '\0';
    param1[0] = '\0';
    param0[0] = '\0';
    input[0] = '\0';

    if (apParameters && !ParseParameters(apParameters, apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, input, param0, param1, param2)) {
        return false;
    }

    if (!(DAT_1459da1e0 & 1)) {
        DAT_1459da1e0 |= 1;
        new (&DAT_1459da1d8) BSFixedString("Debug Light Radius Geometry");
        atexit(&DAT_142b6caf0);
    }

    BSScrapArray<NiAVObject*> old;
    {
        CollectNodesVisitor visitor = { &old };
        FUN_140546080(DAT_146721b70, &visitor);
    }

    for (BSScrapArray<NiAVObject*>::iterator it = old.begin(), itEnd = old.end(); it != itEnd; ++it) {
        NiAVObject* obj = *it;
        NiNode* parent = obj->m_pkParent;
        if (parent) {
            parent->DetachChild(obj);
            BSFadeNode* fadeNode = BSFadeNode::FindParentFadeNode(parent);
            if (fadeNode) {
                fadeNode->UpdateGeomArray((unsigned int)-1);
            }
        }
    }

    if (strcmp(input, "clear") != 0) {
        AddBoundsVisitor addVisitor = {};
        FUN_140545ee0(DAT_146721b70, &addVisitor);
    }

    return true;
}

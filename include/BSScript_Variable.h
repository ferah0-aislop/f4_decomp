// BSScript::Variable.h: BSScript::Variable
// Written by FDecomp from 1038 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 66 lines;
// "open": nobody knows.
// Opt-in, as a declared one changes how the class is passed: #define one of these before the first #include.
// BSSCRIPT_VARIABLE_CONSTRUCTOR_COPY_DESTRUCTOR_MEMBERS: 160 of 1038 copies
// BSSCRIPT_VARIABLE_CONSTRUCTOR_DESTRUCTOR_MEMBERS: 139 of 1038 copies
// BSSCRIPT_VARIABLE_CONSTRUCTOR_MEMBERS: 43 of 1038 copies
// BSSCRIPT_VARIABLE_CONSTRUCTOR_COPY_MEMBERS: 3 of 1038 copies
#pragma once
#include "BSScript_TypeInfo.h"
#include "f4_common.h"

class BSFixedString;
class BSStorage;
namespace BSScript { class Array; }
namespace BSScript { class ErrorLogger; }
namespace BSScript { class IComplexType; }
namespace BSScript { class IVMSaveLoadInterface; }
namespace BSScript { class IVirtualMachine; }
namespace BSScript { class Object; }
namespace BSScript { class ObjectTypeInfo; }
namespace BSScript { class Struct; }
namespace BSScript { class TypeInfo; }
namespace BSScript { class VariableType; }
template<class T0, template<class> class T1> class BSTSmartPointer;
template<class T0> class BSTThreadScrapFunction;
template<class T0> struct BSTSmartPointerIntrusiveRefCount;

namespace BSScript {
// size 0x10: 14 copies
class Variable
{
public:
    TypeInfo varType;   // 0x0: 79 functions, 1041 copies, 34 cite the PDB; 19 have a type without a name
    unsigned long long value;   // 0x8: 50 functions, 633 copies, 34 cite the PDB; 268 have a type without a name

#if defined(BSSCRIPT_VARIABLE_CONSTRUCTOR_COPY_DESTRUCTOR_MEMBERS) || defined(BSSCRIPT_VARIABLE_CONSTRUCTOR_DESTRUCTOR_MEMBERS) || defined(BSSCRIPT_VARIABLE_CONSTRUCTOR_MEMBERS) || defined(BSSCRIPT_VARIABLE_CONSTRUCTOR_COPY_MEMBERS)
    Variable();   // shown, 308 copies, 14 cite the PDB; no body: a path to pComplexType; by copies
    explicit Variable(TypeInfo aType);   // shown, 116 copies; no body: value has another type there; by copies
    Variable(const TypeInfo & type, int a1_value);   // shown, 4 copies; no body: BSScript_TypeInfo.h has no GetRawType; by copies
    Variable(bool bValue);   // shown, 3 copies; no body: value has another type there; by copies
    explicit Variable(const VariableType & aType);   // shown, 2 copies; no body: varType has another type there; by copies
    explicit Variable(const Variable * src);   // shown, 1 copies; no body: names TypeInfo; by copies
    explicit Variable(const BSFixedString & asValue);   // shown, 1 copies; no body: names TypeInfo; by copies
    Variable(const BSScript::TypeInfo & arType);   // shown, 1 copies; no body: no copy has a body; by copies
    Variable(const TypeInfo & aType, const bool & abValue) : varType(aType), value(0) { SetBool(abValue); }   // shown, 1 of 1 copies; by copies
    Variable(const TypeInfo & aType, const float & afValue) : varType(aType), value(0) { SetFloat(afValue); }   // shown, 1 of 1 copies; by copies
    Variable(int) : varType(), value(0) {}   // shown, 1 of 1 copies; by copies
#endif

    // open: Variable(const Variable & arRhs);: clang: no matching constructor for initialization of 'Variable'
    // open: Variable(Variable && arOther);: clang: no matching constructor for initialization of 'Variable'

    // open: ~Variable() { Cleanup(); }: clang: no matching constructor for initialization of 'Variable'

    // By copies: how many write it so, of those that have it.
    int AsInt() const;   // 1 copies; no body: one copy has a body; by copies
    void AssignPublic(const Variable & src);   // 1 copies; no body: one copy has a body; by copies
    void AssignTypeAndClear(const TypeInfo & kType, Variable & kTemp) { kTemp.varType = varType; varType = kType; kTemp.value = value; value = 0; kTemp.Cleanup(); }   // 2 of 3 copies; by copies
    void ChangeType(const TypeInfo & arType) { Variable kNew; kNew.varType = arType; Swap(kNew); kNew.Cleanup(); }   // 3 of 7 copies, 3 cite the PDB; by copies
    void ChangeType_1413887f0(const TypeInfo & arType);   // 1 copies; no body: one copy has a body; by copies
    void ClearArray();   // 1 copies; no body: one copy has a body; by copies
    void ClearType();   // 1 copies; no body: one copy has a body; by copies
    void CopyFrom(const Variable & other) { Assign(other); }   // 2 of 2 copies; by copies
    void Destroy() { Cleanup(); }   // 2 of 2 copies; by copies
    void Dispose();   // 1 copies; no body: one copy has a body; by copies
    __forceinline void FromBool(bool abValue);   // 3 copies; no body: one copy has a body; by copies
    __forceinline void FromFloat(float afValue);   // 3 copies; no body: one copy has a body; by copies
    __forceinline void FromInt(int aiValue);   // 3 copies; no body: one copy has a body; by copies
    const BSTSmartPointer<Array, BSTSmartPointerIntrusiveRefCount> & GetArray() const;   // 2 copies; no body: it would take BSTSmartPointer_ActiveEffect_BSTSmartPointerIntrusiveRefCount.h; or `BSTSmartPointer<Array>`, 1 copies; or `Array * const &`, 1 copies; by copies
    bool GetBool() const;   // 4 copies, 1 cite the PDB; no body: one copy has a body; by copies
    IComplexType * GetComplexType() const;   // 1 copies; no body: one copy has a body; by copies
    float GetFloat() const;   // 13 copies, 1 cite the PDB; no body: BSScript_TypeInfo.h has no GetRawType; by copies
    int GetInt() const;   // 27 copies, 1 cite the PDB; no body: BSScript_TypeInfo.h has no GetRawType; by copies
    int GetSInt() const;   // 1 copies; no body: one copy has a body; by copies
    const BSFixedString & GetString() const;   // 1 copies; no body: no copy has a body; by copies
    const BSTSmartPointer<Struct, BSTSmartPointerIntrusiveRefCount> & GetStruct() const;   // 2 copies; no body: it would take BSTSmartPointer_ActiveEffect_BSTSmartPointerIntrusiveRefCount.h; or `BSTSmartPointer<Struct>`, 1 copies; or `Struct * const &`, 1 copies; by copies
    const TypeInfo & GetType() const { return varType; }   // 9 of 9 copies, 1 cite the PDB; or `const VariableType &`, 2 copies; by copies
    const Variable & GetVariable() const;   // 1 copies; no body: one copy has a body; by copies
    void InitNone();   // 1 copies; no body: one copy has a body; by copies
    void InitZero();   // 4 copies; no body: BSScript_TypeInfo.h has no rawType; by copies
    bool IsArray() const;   // 5 copies; no body: BSScript_TypeInfo.h has no IsArray; by copies
    bool IsBool() const;   // 1 copies; no body: one copy has a body; by copies
    bool IsFloat() const;   // 1 copies; no body: one copy has a body; by copies
    bool IsInt() const;   // 1 copies; no body: one copy has a body; by copies
    bool IsNoneObject() const;   // 5 copies; no body: the bodies differ; by copies
    bool IsObject() const;   // 6 copies; no body: the bodies differ; by copies
    bool IsString() const;   // 1 copies; no body: one copy has a body; by copies
    bool IsStruct() const;   // 3 copies; no body: BSScript_TypeInfo.h has no GetRawType; by copies
    bool IsTrue() const;   // 1 copies; no body: one copy has a body; by copies
    bool IsVar() const;   // 3 copies; no body: BSScript_TypeInfo.h has no GetRawType; by copies
    const TypeInfo & QType() const { return varType; }   // 3 of 3 copies, 1 cite the PDB; by copies
    void ReplaceWith(Variable & other);   // 1 copies; no body: one copy has a body; by copies
    void Reset(TypeInfo t);   // 1 copies; no body: one copy has a body; by copies
    void SetArrayValue(const BSTSmartPointer<Array, BSTSmartPointerIntrusiveRefCount> & arArray);   // 1 copies; no body: one copy has a body; by copies
    void SetBool(bool abVal);   // 123 copies, 4 cite the PDB; no body: BSScript_TypeInfo.h has no GetRawType; by copies
    void SetFloat(float afVal);   // 111 copies, 1 cite the PDB; no body: names union; by copies
    void SetFloat_Fast(float afVal);   // 6 copies; no body: names union; by copies
    void SetFrom(const Variable & other) throw() { Assign(other); }   // 2 of 2 copies; by copies
    void SetInt(int v);   // 21 copies; no body: BSScript_TypeInfo.h has no GetRawType; by copies
    void SetInt(unsigned int i);   // 1 copies; no body: one copy has a body; by copies
    void SetNone();   // 1 copies; no body: one copy has a body; by copies
    void SetNoneArray(const TypeInfo & arrayType);   // 1 copies; no body: one copy has a body; by copies
    void SetSInt(int aiVal);   // 99 copies; no body: BSScript_TypeInfo.h has no GetRawType; by copies
    void SetStructValue(const BSTSmartPointer<Struct, BSTSmartPointerIntrusiveRefCount> & arStruct);   // 1 copies; no body: one copy has a body; by copies
    void SetType(const TypeInfo & arType);   // 2 copies; no body: one copy has a body; by copies
    void SetUInt(unsigned int auiVal);   // 103 copies, 2 cite the PDB; no body: BSScript_TypeInfo.h has no GetRawType; by copies
    static void SwapType(TypeInfo & arA, TypeInfo & arB);   // 1 copies; no body: one copy has a body; by copies
    static void SwapValue(unsigned long long & arA, unsigned long long & arB);   // 1 copies; no body: one copy has a body; by copies
    static TypeInfo VarArrayType();   // 1 copies; no body: one copy has a body; by copies
    void swap(Variable & rhs);   // 1 copies; no body: one copy has a body; by copies
    // open: Variable(const TypeInfo & arType) in 68 copies: no call could choose between it and explicit Variable(TypeInfo aType)
    // open: Variable(const TypeInfo & aType, const int & aiValue) in 1 copies: no call could choose between it and Variable(const TypeInfo & type, int a1_value)

    // Named by the units: address, units that write it so, and those that don't.
    BSTSmartPointer<BSScript::Array,BSTSmartPointerIntrusiveRefCount> const & AsArrayReference() const;   // 0x1426ef470: 14
    bool AsBool() const;   // 0x1404ddc50: 1
    float AsFloat() const;   // 0x1404ddc80: 1
    BSTSmartPointer<BSScript::Object,BSTSmartPointerIntrusiveRefCount> const & AsObjectReference() const;   // 0x1426ef0f0: 50
    BSFixedString const & AsStringReference() const;   // 0x1426ef030: 17
    BSTSmartPointer<BSScript::Struct,BSTSmartPointerIntrusiveRefCount> const & AsStructReference() const;   // 0x1426ef250: 4
    BSScript::Variable AsVar() const;   // 0x1426ef310: 8
    void Assign(BSScript::Variable const &);   // 0x1426f0fb0: 107
    void CastToString(char *,unsigned int,bool,bool) const;   // 0x1426f03e0: 5
    void Cleanup();   // 0x1426f0960: 295
    void ClearIfRefTo(unsigned __int64);   // 0x1426f0ad0: 1
    void ClearRefVariables();   // 0x1426f08c0: 3
    void DumpToLogIfObjIs(BSScript::ErrorLogger &,BSTThreadScrapFunction<bool (BSScript::Object const &)> const &,BSTThreadScrapFunction<void (BSFixedString &)> const &) const;   // 0x1426f0740: 3
    void FromArray(BSTSmartPointer<BSScript::Array,BSTSmartPointerIntrusiveRefCount> const &);   // 0x1426ef4a0: 12
    void FromObject(BSTSmartPointer<BSScript::Object,BSTSmartPointerIntrusiveRefCount> const &);   // 0x1426ef120: 6
    void FromObject(BSTSmartPointer<BSScript::Object,BSTSmartPointerIntrusiveRefCount> const &,BSTSmartPointer<BSScript::ObjectTypeInfo,BSTSmartPointerIntrusiveRefCount> const &);   // 0x1426ef1b0: 4
    void FromString(BSFixedString const &);   // 0x1426ef070: 11
    void FromStruct(BSTSmartPointer<BSScript::Struct,BSTSmartPointerIntrusiveRefCount> const &);   // 0x1426ef280: 5
    void FromVar(BSScript::Variable const &);   // 0x1426ef370: 5
    bool IsNone() const;   // 0x1413e3730: 2
    void PreSave(BSScript::IVMSaveLoadInterface &) const;   // 0x1426ef530: 4
    static BSScript::Variable const & QNoneValue();   // 0x140c04000: 4
    bool ReadVariable(BSStorage const &,BSScript::IVMSaveLoadInterface const &,BSScript::IVirtualMachine &,bool &);   // 0x1426efb50: 7
    void SetToNone();   // 0x1426eee40: 4
    void Swap(BSScript::Variable &);   // 0x140551700: 1
    bool WriteVariable(BSStorage &,BSScript::IVMSaveLoadInterface const &) const;   // 0x1426ef6f0: 6
};
}

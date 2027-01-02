// hkbInternal::hks::CompilerParseAcceptor.h: hkbInternal::hks::CompilerParseAcceptor
// Written by FDecomp from 90 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 14 lines;
// "open": nobody knows.
#pragma once
#include "f4_common.h"

namespace hkbInternal { namespace hks { class CompilerStateInterface; } }
namespace hkbInternal { namespace hks { class InternString; } }

namespace hkbInternal {
namespace hks {
// size 0x8: the image, by hkbInternal::hks::CodeGenerator
class CompilerParseAcceptor
{
public:
    virtual void unk_slot_00();   // slot 0: perhaps `~`, 0 functions, 71 copies; a signature that can't be read; open
    virtual void onParseStart();   // slot 1: 1 functions, 5 copies
    virtual void onParseEnd();   // slot 2: 2 functions, 5 copies
    virtual void onEnterBlock(int);   // slot 3: 1 functions, 4 copies
    virtual void onLeaveBlock();   // slot 4: 1 functions, 4 copies
    virtual void onIfBranch();   // slot 5: 1 functions, 4 copies
    virtual void onIfThenStart();   // slot 6: 1 functions, 4 copies
    virtual void onIfThenEnd();   // slot 7: 1 functions, 4 copies
    virtual void onIfStart();   // slot 8: 1 functions, 4 copies
    virtual void onElseifStart();   // slot 9: 1 functions, 4 copies
    virtual void onElseStart();   // slot 10: 1 functions, 4 copies
    virtual void onElseEnd();   // slot 11: 1 functions, 4 copies
    virtual void onIfEnd();   // slot 12: 1 functions, 4 copies
    virtual void onWhileStart();   // slot 13: 1 functions, 4 copies
    virtual void onWhileEnd();   // slot 14: 1 functions, 4 copies
    virtual void onWhileConditionStart();   // slot 15: 1 functions, 4 copies
    virtual void onWhileConditionEnd();   // slot 16: 1 functions, 3 copies
    virtual void unk_slot_11();   // slot 17: perhaps `onWhileBodyStart`, 0 functions, 3 copies; no function that matches calls it; 1 copies of another class; open
    virtual void unk_slot_12();   // slot 18: perhaps `onWhileBodyEnd`, 0 functions, 3 copies; no function that matches calls it; 1 copies of another class; open
    virtual void unk_slot_13();   // slot 19: perhaps `onForStart`, 0 functions, 3 copies; no function that matches calls it; 1 copies of another class; open
    virtual void unk_slot_14();   // slot 20: perhaps `onForEnd`, 0 functions, 3 copies; no function that matches calls it; 1 copies of another class; open
    virtual void unk_slot_15();   // slot 21: perhaps `onForBody`, 0 functions, 3 copies; no function that matches calls it; 1 copies of another class; open
    virtual void onForBodyStart();   // slot 22: 1 functions, 3 copies
    virtual void onForBodyEnd();   // slot 23: 1 functions, 3 copies
    virtual void onForNumericStart(unsigned int);   // slot 24: 2 functions, 4 copies
    virtual void unk_slot_19();   // slot 25: perhaps `onForNumericEnd`, 0 functions, 3 copies; no function that matches calls it; 1 copies of another class; open
    virtual void onForNumericIterator(hkbInternal::hks::InternString *);   // slot 26: 1 functions, 4 copies
    virtual void unk_slot_1b();   // slot 27: perhaps `onForNumericInitValueStart`, 0 functions, 3 copies; no function that matches calls it; 1 copies of another class; open
    virtual void unk_slot_1c();   // slot 28: perhaps `onForNumericInitValueEnd`, 0 functions, 3 copies; no function that matches calls it; 1 copies of another class; open
    virtual void unk_slot_1d();   // slot 29: perhaps `onForNumericLimitValueStart`, 0 functions, 3 copies; no function that matches calls it; 1 copies of another class; open
    virtual void unk_slot_1e();   // slot 30: perhaps `onForNumericLimitValueEnd`, 0 functions, 3 copies; no function that matches calls it; 1 copies of another class; open
    virtual void unk_slot_1f();   // slot 31: perhaps `onForNumericStepValueStart`, 0 functions, 3 copies; no function that matches calls it; 1 copies of another class; open
    virtual void unk_slot_20();   // slot 32: perhaps `onForNumericStepValueEnd`, 0 functions, 3 copies; no function that matches calls it; 1 copies of another class; open
    virtual void unk_slot_21();   // slot 33: perhaps `onForNumericDefaultStep`, 0 functions, 3 copies; no function that matches calls it; 1 copies of another class; open
    virtual void onForListStart();   // slot 34: 1 functions, 3 copies
    virtual void unk_slot_23();   // slot 35: perhaps `onForListEnd`, 0 functions, 3 copies; no function that matches calls it; 1 copies of another class; open
    virtual void onForListIteratorsStart();   // slot 36: 1 functions, 3 copies
    virtual void unk_slot_25();   // slot 37: perhaps `onForListIteratorsEnd`, 0 functions, 3 copies; no function that matches calls it; 1 copies of another class; open
    virtual void onForListIterator(hkbInternal::hks::InternString *);   // slot 38: 1 functions, 4 copies
    virtual void unk_slot_27();   // slot 39: perhaps `onForListIterSourceStart`, 0 functions, 3 copies; no function that matches calls it; 1 copies of another class; open
    virtual void onForListIterSourceEnd(unsigned int);   // slot 40: 1 functions, 4 copies
    virtual void unk_slot_29();   // slot 41: perhaps `onRepeatStart`, 0 functions, 3 copies; no function that matches calls it; 1 copies of another class; open
    virtual void unk_slot_2a();   // slot 42: perhaps `onRepeatEnd`, 0 functions, 3 copies; no function that matches calls it; 1 copies of another class; open
    virtual void unk_slot_2b();   // slot 43: perhaps `onRepeatBodyStart`, 0 functions, 3 copies; no function that matches calls it; 1 copies of another class; open
    virtual void unk_slot_2c();   // slot 44: perhaps `onRepeatBodyEnd`, 0 functions, 3 copies; no function that matches calls it; 1 copies of another class; open
    virtual void unk_slot_2d();   // slot 45: perhaps `onRepeatConditionalStart`, 0 functions, 3 copies; no function that matches calls it; 1 copies of another class; open
    virtual void onRepeatConditionalEnd();   // slot 46: 1 functions, 3 copies
    virtual void unk_slot_2f();   // slot 47: perhaps `onFunctionStart`, 0 functions, 3 copies; no function that matches calls it; 1 copies of another class; open
    virtual void onFunctionEnd(unsigned int);   // slot 48: 2 functions, 5 copies
    virtual void onFunctionFirstName(hkbInternal::hks::InternString *);   // slot 49: 1 functions, 4 copies
    virtual void onFunctionNameField(hkbInternal::hks::InternString *);   // slot 50: 1 functions, 4 copies
    virtual void onFunctionNeedsSelf(hkbInternal::hks::InternString *);   // slot 51: 1 functions, 4 copies
    virtual void onFunctionArglistStart();   // slot 52: 0 functions, 3 copies; 1 copies of another class; by copies
    virtual void onFunctionArglistEnd();   // slot 53: 0 functions, 3 copies; 1 copies of another class; by copies
    virtual void onFunctionParam(hkbInternal::hks::InternString *);   // slot 54: 1 functions, 4 copies
    virtual void onFunctionParamVararg();   // slot 55: 0 functions, 3 copies; 1 copies of another class; by copies
    virtual void onFunctionArglistEmpty();   // slot 56: 0 functions, 3 copies; 1 copies of another class; by copies
    virtual void unk_slot_39();   // slot 57: perhaps `onFunctionBodyStart`, 0 functions, 3 copies; open
    virtual void onFunctionBodyEnd();   // slot 58: 0 functions, 3 copies; 1 copies of another class; by copies
    virtual void onFunctionCall();   // slot 59: 0 functions, 3 copies; 1 copies of another class; by copies
    virtual void onLocalFunctionStart();   // slot 60: 1 functions, 3 copies
    virtual void onLocalFunctionName(void *);   // slot 61: 1 functions, 4 copies
    virtual void onLocalFunctionEnd();   // slot 62: 1 functions, 3 copies
    virtual void unk_slot_3f();   // slot 63: perhaps `onLocalDefStart`, 0 functions, 3 copies; no function that matches calls it; 1 copies of another class; open
    virtual void unk_slot_40();   // slot 64: perhaps `onLocalDefEnd`, 0 functions, 3 copies; no function that matches calls it; 1 copies of another class; open
    virtual void onLocalDefined(hkbInternal::hks::InternString *);   // slot 65: 2 functions, 4 copies
    virtual void onLocalDefAssignmentStart();   // slot 66: 1 functions, 3 copies
    virtual void onLocalDefAssignmentEnd(unsigned int);   // slot 67: 2 functions, 4 copies
    virtual void unk_slot_44();   // slot 68: perhaps `onLocalDefNoAssignment`, 0 functions, 3 copies; no function that matches calls it; 1 copies of another class; open
    virtual void unk_slot_45();   // slot 69: perhaps `onReturnEmpty`, 0 functions, 3 copies; no function that matches calls it; 1 copies of another class; open
    virtual void unk_slot_46();   // slot 70: perhaps `onReturnListStart`, 0 functions, 3 copies; no function that matches calls it; 1 copies of another class; open
    virtual void onReturnListEnd(unsigned int);   // slot 71: 2 functions, 4 copies
    virtual void onBreak();   // slot 72: 1 functions, 3 copies
    virtual void onPrefixSubExpressionStart();   // slot 73: 2 functions, 4 copies
    virtual void unk_slot_4a();   // slot 74: perhaps `onPrefixSubExpressionEnd`, 0 functions, 3 copies; no function that matches calls it; 1 copies of another class; open
    virtual void onPrefixIdent(hkbInternal::hks::InternString *);   // slot 75: 1 functions, 4 copies
    virtual void unk_slot_4c();   // slot 76: perhaps `onFieldSeparator`, 0 functions, 3 copies; no function that matches calls it; 1 copies of another class; open
    virtual void onField(hkbInternal::hks::InternString *);   // slot 77: 1 functions, 4 copies
    virtual void onIndexStart();   // slot 78: 1 functions, 3 copies
    virtual void unk_slot_4f();   // slot 79: perhaps `onIndexEnd`, 0 functions, 3 copies; no function that matches calls it; 1 copies of another class; open
    virtual void unk_slot_50();   // slot 80: perhaps `onFunctionArgumentsStart`, 0 functions, 3 copies; no function that matches calls it; 1 copies of another class; open
    virtual void onFunctionArgumentsEnd(unsigned int);   // slot 81: 2 functions, 4 copies
    virtual void unk_slot_52();   // slot 82: perhaps `onFunctionArgumentsEmpty`, 0 functions, 3 copies; no function that matches calls it; 1 copies of another class; open
    virtual void onFunctionArgumentsTable();   // slot 83: 1 functions, 3 copies
    virtual void onFunctionArgumentsLiteral(hkbInternal::hks::InternString *);   // slot 84: 1 functions, 4 copies
    virtual void unk_slot_55();   // slot 85: perhaps `onFunctionArgumentsListStart`, 0 functions, 3 copies; no function that matches calls it; 1 copies of another class; open
    virtual void unk_slot_56();   // slot 86: perhaps `onFunctionArgumentsListEnd`, 0 functions, 3 copies; no function that matches calls it; 1 copies of another class; open
    virtual void onFunctionBodystatStart(int,unsigned int);   // slot 87: 0 functions, 3 copies; 1 copies of another class; by copies
    virtual void onFunctionBodystatEnd();   // slot 88: 1 functions, 3 copies
    virtual void unk_slot_59();   // slot 89: perhaps `onFunctionNameParsed`, 0 functions, 3 copies; no function that matches calls it; 1 copies of another class; open
    virtual void unk_slot_5a();   // slot 90: perhaps `onConstructorStart`, 0 functions, 3 copies; or `beginConstructor`, 1 copies; too few against them; 1 copies of another class; open
    virtual void unk_slot_5b();   // slot 91: perhaps `onConstructorEnd`, 0 functions, 3 copies; or `endConstructor`, 1 copies; too few against them; 1 copies of another class; open
    virtual void unk_slot_5c();   // slot 92: perhaps `onConstructorNextField`, 0 functions, 3 copies; or `beginConstructorField`, 1 copies; too few against them; 1 copies of another class; open
    virtual void unk_slot_5d();   // slot 93: perhaps `onConstructorListFieldStart`, 0 functions, 3 copies; no function that matches calls it; 1 copies of another class; open
    virtual void unk_slot_5e();   // slot 94: perhaps `onConstructorListFieldEnd`, 0 functions, 3 copies; no function that matches calls it; 1 copies of another class; open
    virtual void unk_slot_5f();   // slot 95: perhaps `onRecordFieldStart`, 0 functions, 3 copies; no function that matches calls it; 1 copies of another class; open
    virtual void onRecordFieldEnd();   // slot 96: 1 functions, 3 copies
    virtual void onRecordFieldIdent(hkbInternal::hks::InternString *);   // slot 97: 1 functions, 4 copies
    virtual void onRecordFieldAssignment();   // slot 98: 1 functions, 3 copies
    virtual void unk_slot_63();   // slot 99: perhaps `onExpressionEnd`: 3 votes, 0 copies cite the PDB; or `onExpressionStart`: 3 votes, 0 copies cite the PDB
    virtual void unk_slot_64();   // slot 100: perhaps `onExpressionEnd`, 0 functions, 3 copies; no function that matches calls it; 1 copies of another class; open
    virtual void onExpressionNumber(float);   // slot 101: 0 functions, 3 copies; 1 copies of another class; by copies
    virtual void onExpressionString(hkbInternal::hks::InternString *);   // slot 102: 2 functions, 4 copies
    virtual void onExpressionIntLiteral(unsigned __int64,int);   // slot 103: 2 functions, 4 copies
    virtual void onExpressionNil();   // slot 104: 0 functions, 3 copies; 1 copies of another class; by copies
    virtual void onExpressionTrue();   // slot 105: 0 functions, 3 copies; 1 copies of another class; by copies
    virtual void onExpressionFalse();   // slot 106: 0 functions, 3 copies; 1 copies of another class; by copies
    virtual void onExpressionDots();   // slot 107: 1 functions, 3 copies
    virtual void unk_slot_6c();   // slot 108: perhaps `onExpressionListNext`, 0 functions, 3 copies; no function that matches calls it; 1 copies of another class; open
    virtual void unk_slot_6d();   // slot 109: perhaps `onSingleExpressionStart`, 0 functions, 3 copies; no function that matches calls it; 1 copies of another class; open
    virtual void unk_slot_6e();   // slot 110: perhaps `onSingleExpressionEnd`, 0 functions, 3 copies; no function that matches calls it; 1 copies of another class; open
    virtual void unk_slot_6f();   // slot 111: perhaps `onSubexpressionStart`: 3 votes, 0 copies cite the PDB; or `onUnaryOperatorStart`: 3 votes, 0 copies cite the PDB
    virtual void onUnaryOperatorStart(unsigned int);   // slot 112: 1 functions, 4 copies
    virtual void onUnaryOperatorEnd(unsigned int);   // slot 113: 1 functions, 4 copies
    virtual void onInfixOperatorStart(unsigned int);   // slot 114: 1 functions, 4 copies
    virtual void onInfixOperatorEnd(unsigned int);   // slot 115: 1 functions, 4 copies
    virtual void onSubexpressionEnd();   // slot 116: 1 functions, 3 copies
    virtual void onExpressionIndexStart();   // slot 117: 0 functions, 3 copies; 1 copies of another class; by copies
    virtual void onExpressionIndexEnd();   // slot 118: 1 functions, 3 copies
    virtual void onPrimaryExpressionStart();   // slot 119: 0 functions, 3 copies; 1 copies of another class; by copies
    virtual void onPrimaryExpressionEnd();   // slot 120: 1 functions, 3 copies
    virtual void onSelfCall(hkbInternal::hks::InternString *);   // slot 121: 1 functions, 4 copies
    virtual void onAssignmentStart(unsigned int);   // slot 122: 1 functions, 4 copies
    virtual void onAssignmentEnd(unsigned int);   // slot 123: 2 functions, 4 copies
    virtual void unk_slot_7c();   // slot 124: perhaps `onAssignmentNextStart`, 0 functions, 3 copies; no function that matches calls it; 1 copies of another class; open
    virtual void onAssignmentNextEnd();   // slot 125: 1 functions, 2 copies
    virtual void unk_slot_7e();   // slot 126: perhaps `onAssignmentBodyStart`, 0 functions, 2 copies; no function that matches calls it; 1 copies of another class; open
    virtual void onAssignmentBodyEnd(unsigned int);   // slot 127: 2 functions, 3 copies
    virtual void onStatementStart();   // slot 128: 1 functions, 2 copies
    virtual void unk_slot_81();   // slot 129: perhaps `onStatementEnd`, 0 functions, 2 copies; no function that matches calls it; 1 copies of another class; open
    virtual void unk_slot_82();   // slot 130: perhaps `onSimpleStatementStart`, 0 functions, 2 copies; no function that matches calls it; 1 copies of another class; open
    virtual void unk_slot_83();   // slot 131: perhaps `onSimpleStatementEnd`, 0 functions, 2 copies; no function that matches calls it; 1 copies of another class; open
    virtual void unk_slot_84();   // slot 132: perhaps `onSimpleStatementFuncall`, 0 functions, 2 copies; no function that matches calls it; 1 copies of another class; open
    virtual void unk_slot_85();   // slot 133: perhaps `onConditionalStart`, 0 functions, 2 copies; no function that matches calls it; 1 copies of another class; open
    virtual void unk_slot_86();   // slot 134: perhaps `onConditionalEnd`, 0 functions, 2 copies; no function that matches calls it; 1 copies of another class; open
    virtual void unk_slot_87();   // slot 135: perhaps `onForNumericIteratorTyped`, 0 functions, 2 copies; no function that matches calls it; 1 copies of another class; open
    virtual void onForListIteratorTyped(hkbInternal::hks::InternString *,hkbInternal::hks::InternString *);   // slot 136: 1 functions, 3 copies
    virtual void onFunctionParamTyped(hkbInternal::hks::InternString *,hkbInternal::hks::InternString *);   // slot 137: 1 functions, 2 copies
    virtual void onLocalDefinedTyped(hkbInternal::hks::InternString *,hkbInternal::hks::InternString *);   // slot 138: 2 functions, 2 copies
    virtual void onDefstruct(hkbInternal::hks::InternString *);   // slot 139: 1 functions, 3 copies
    virtual void unk_slot_8c();   // slot 140: perhaps `onDefstructBacktable`, 0 functions, 2 copies; no function that matches calls it; 2 copies of another class; open
    virtual void onDefstructMetaslot(hkbInternal::hks::InternString *);   // slot 141: 2 functions, 3 copies
    virtual void onDefstructDefSlot(hkbInternal::hks::InternString *,hkbInternal::hks::InternString *);   // slot 142: 2 functions, 3 copies
    virtual void unk_slot_8f();   // slot 143: perhaps `onDefstructEnd`, 0 functions, 2 copies; no function that matches calls it; 2 copies of another class; open
    virtual void onMkStructStart(hkbInternal::hks::InternString *);   // slot 144: 1 functions, 3 copies
    virtual void onMkStructEnd();   // slot 145: 1 functions, 2 copies
    virtual void unk_slot_92();   // slot 146: perhaps `getCompiledFunction`, 0 functions, 2 copies; no function that matches calls it; open
    virtual hkbInternal::hks::CompilerStateInterface * setStateInterface(hkbInternal::hks::CompilerStateInterface *);   // slot 147: 0 functions, 3 copies; by copies
};
}
}

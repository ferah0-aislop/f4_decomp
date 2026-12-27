// src/f4staging/f4blk_142ad0000_d_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#define BSFIXEDSTRING_ALL_CLASSES
#include "f4_common.h"
#include "BSFixedString.h"

// @f4 0x142add350
namespace f4m_142add350 {
extern unsigned char DAT_145adf200[];
void FUN_1414a5bf0(void* apData, int aiValue);

void FUN_142add350()
{
	FUN_1414a5bf0(DAT_145adf200, 0);
}
}   // namespace f4m_142add350

// @f4 0x142add8d0
namespace f4m_142add8d0 {
extern float DAT_145adf2e4;
extern float DAT_145adf2f0;

// Derives one global setting from another at startup.
void FUN_142add8d0()
{
    DAT_145adf2f0 = DAT_145adf2e4 * 15.0f;
}
}   // namespace f4m_142add8d0

// @f4 0x142add8f0
namespace f4m_142add8f0 {
extern float DAT_143823718;
extern float DAT_145adf2e4;

void FUN_142add8f0()
{
    DAT_145adf2e4 = DAT_143823718;
}
}   // namespace f4m_142add8f0

// @f4 0x142add910
namespace f4m_142add910 {
extern unsigned char DAT_145adf2d8[];
void FUN_1414a5bf0(void* apData, int aiValue);

void FUN_142add910()
{
	FUN_1414a5bf0(DAT_145adf2d8, 0);
}
}   // namespace f4m_142add910

// @f4 0x142add920
namespace f4m_142add920 {
// One definition, two functions: its dynamic initializer 0x142add920 and its atexit destructor 0x142bfb4e0.
BSFixedString DAT_145adf420("OnPickpocketFailed");
}   // namespace f4m_142add920

// @f4 0x142add950
namespace f4m_142add950 {
extern float DAT_143823720;
extern float DAT_145adf2e0;

// Derives one global setting from another at startup.
void FUN_142add950()
{
    DAT_145adf2e0 = 1.0f / DAT_143823720;
}
}   // namespace f4m_142add950

// @f4 0x142add970
namespace f4m_142add970 {
extern float DAT_145adf2f0;
extern float DAT_145adf2f4;

void FUN_142add970()
{
    DAT_145adf2f4 = DAT_145adf2f0;
}
}   // namespace f4m_142add970

// @f4 0x142add990
namespace f4m_142add990 {
extern float DAT_145adf2e4;
extern float DAT_145adf2e8;

void FUN_142add990()
{
    DAT_145adf2e8 = DAT_145adf2e4;
}
}   // namespace f4m_142add990

// @f4 0x142add9b0
namespace f4m_142add9b0 {
extern float DAT_145adf2e4;
extern float DAT_145adf2ec;

void FUN_142add9b0()
{
    DAT_145adf2ec = DAT_145adf2e4;
}
}   // namespace f4m_142add9b0

// @f4 0x142adda30
namespace f4m_142adda30 {
// One definition, two functions: its dynamic initializer 0x142adda30 and its atexit destructor 0x142bfb510.
BSFixedString DAT_145adf300("OnActivate");
}   // namespace f4m_142adda30

// @f4 0x142adda60
namespace f4m_142adda60 {
// One definition, two functions: its dynamic initializer 0x142adda60 and its atexit destructor 0x142bfb520.
BSFixedString DAT_145adf308("OnAliasInit");
}   // namespace f4m_142adda60

// @f4 0x142adda90
namespace f4m_142adda90 {
// One definition, two functions: its dynamic initializer 0x142adda90 and its atexit destructor 0x142bfb530.
BSFixedString DAT_145adf310("OnAliasReset");
}   // namespace f4m_142adda90

// @f4 0x142addac0
namespace f4m_142addac0 {
// One definition, two functions: its dynamic initializer 0x142addac0 and its atexit destructor 0x142bfb540.
BSFixedString DAT_145adf318("OnCellAttach");
}   // namespace f4m_142addac0

// @f4 0x142addaf0
namespace f4m_142addaf0 {
// One definition, two functions: its dynamic initializer 0x142addaf0 and its atexit destructor 0x142bfb550.
BSFixedString DAT_145adf320("OnCellDetach");
}   // namespace f4m_142addaf0

// @f4 0x142addb20
namespace f4m_142addb20 {
// One definition, two functions: its dynamic initializer 0x142addb20 and its atexit destructor 0x142bfb560.
BSFixedString DAT_145adf328("OnCellLoad");
}   // namespace f4m_142addb20

// @f4 0x142addb50
namespace f4m_142addb50 {
// One definition, two functions: its dynamic initializer 0x142addb50 and its atexit destructor 0x142bfb570.
BSFixedString DAT_145adf330("OnClose");
}   // namespace f4m_142addb50

// @f4 0x142addb80
namespace f4m_142addb80 {
// One definition, two functions: its dynamic initializer 0x142addb80 and its atexit destructor 0x142bfb580.
BSFixedString DAT_145adf338("OnCombatStateChanged");
}   // namespace f4m_142addb80

// @f4 0x142addbb0
namespace f4m_142addbb0 {
// One definition, two functions: its dynamic initializer 0x142addbb0 and its atexit destructor 0x142bfb590.
BSFixedString DAT_145adf340("OnCommandModeCompleteCommand");
}   // namespace f4m_142addbb0

// @f4 0x142addbe0
namespace f4m_142addbe0 {
// One definition, two functions: its dynamic initializer 0x142addbe0 and its atexit destructor 0x142bfb5a0.
BSFixedString DAT_145adf348("OnCommandModeEnter");
}   // namespace f4m_142addbe0

// @f4 0x142addc10
namespace f4m_142addc10 {
// One definition, two functions: its dynamic initializer 0x142addc10 and its atexit destructor 0x142bfb5b0.
BSFixedString DAT_145adf350("OnCommandModeExit");
}   // namespace f4m_142addc10

// @f4 0x142addc40
namespace f4m_142addc40 {
// One definition, two functions: its dynamic initializer 0x142addc40 and its atexit destructor 0x142bfb5c0.
BSFixedString DAT_145adf358("OnCommandModeGiveCommand");
}   // namespace f4m_142addc40

// @f4 0x142addc70
namespace f4m_142addc70 {
// One definition, two functions: its dynamic initializer 0x142addc70 and its atexit destructor 0x142bfb5d0.
BSFixedString DAT_145adf440("OnCompanionDismiss");
}   // namespace f4m_142addc70

// @f4 0x142addca0
namespace f4m_142addca0 {
// One definition, two functions: its dynamic initializer 0x142addca0 and its atexit destructor 0x142bfb5e0.
BSFixedString DAT_145adf360("OnConsciousnessStateChanged");
}   // namespace f4m_142addca0

// @f4 0x142addcd0
namespace f4m_142addcd0 {
// One definition, two functions: its dynamic initializer 0x142addcd0 and its atexit destructor 0x142bfb5f0.
BSFixedString DAT_145adf368("OnCripple");
}   // namespace f4m_142addcd0

// @f4 0x142addd00
namespace f4m_142addd00 {
// One definition, two functions: its dynamic initializer 0x142addd00 and its atexit destructor 0x142bfb600.
BSFixedString DAT_145adf370("OnDeath");
}   // namespace f4m_142addd00

// @f4 0x142addd30
namespace f4m_142addd30 {
// One definition, two functions: its dynamic initializer 0x142addd30 and its atexit destructor 0x142bfb610.
BSFixedString DAT_145adf378("OnDeferredKill");
}   // namespace f4m_142addd30

// @f4 0x142addd60
namespace f4m_142addd60 {
// One definition, two functions: its dynamic initializer 0x142addd60 and its atexit destructor 0x142bfb620.
BSFixedString DAT_145adf380("OnDestructionStageChanged");
}   // namespace f4m_142addd60

// @f4 0x142addd90
namespace f4m_142addd90 {
// One definition, two functions: its dynamic initializer 0x142addd90 and its atexit destructor 0x142bfb630.
BSFixedString DAT_145adf388("OnDifficultyChanged");
}   // namespace f4m_142addd90

// @f4 0x142adddc0
namespace f4m_142adddc0 {
// One definition, two functions: its dynamic initializer 0x142adddc0 and its atexit destructor 0x142bfb640.
BSFixedString DAT_145adf390("OnDying");
}   // namespace f4m_142adddc0

// @f4 0x142adddf0
namespace f4m_142adddf0 {
// One definition, two functions: its dynamic initializer 0x142adddf0 and its atexit destructor 0x142bfb650.
BSFixedString DAT_145adf3a0("OnEffectFinish");
}   // namespace f4m_142adddf0

// @f4 0x142adde20
namespace f4m_142adde20 {
// One definition, two functions: its dynamic initializer 0x142adde20 and its atexit destructor 0x142bfb660.
BSFixedString DAT_145adf398("OnEffectStart");
}   // namespace f4m_142adde20

// @f4 0x142adde50
namespace f4m_142adde50 {
// One definition, two functions: its dynamic initializer 0x142adde50 and its atexit destructor 0x142bfb670.
BSFixedString DAT_145adf3a8("OnEnterBleedout");
}   // namespace f4m_142adde50

// @f4 0x142adde80
namespace f4m_142adde80 {
// One definition, two functions: its dynamic initializer 0x142adde80 and its atexit destructor 0x142bfb680.
BSFixedString DAT_145adf3b0("OnEnterSneaking");
}   // namespace f4m_142adde80

// @f4 0x142addeb0
namespace f4m_142addeb0 {
// One definition, two functions: its dynamic initializer 0x142addeb0 and its atexit destructor 0x142bfb690.
BSFixedString DAT_145adf3b8("OnEscortWaitStart");
}   // namespace f4m_142addeb0

// @f4 0x142addee0
namespace f4m_142addee0 {
// One definition, two functions: its dynamic initializer 0x142addee0 and its atexit destructor 0x142bfb6a0.
BSFixedString DAT_145adf3c0("OnEscortWaitStop");
}   // namespace f4m_142addee0

// @f4 0x142addf10
namespace f4m_142addf10 {
// One definition, two functions: its dynamic initializer 0x142addf10 and its atexit destructor 0x142bfb6b0.
BSFixedString DAT_145adf3c8("OnExitFurniture");
}   // namespace f4m_142addf10

// @f4 0x142addf40
namespace f4m_142addf40 {
// One definition, two functions: its dynamic initializer 0x142addf40 and its atexit destructor 0x142bfb6c0.
BSFixedString DAT_145adf3d0("OnGetUp");
}   // namespace f4m_142addf40

// @f4 0x142addf70
namespace f4m_142addf70 {
// One definition, two functions: its dynamic initializer 0x142addf70 and its atexit destructor 0x142bfb6d0.
BSFixedString DAT_145adf3d8("OnGrab");
}   // namespace f4m_142addf70

// @f4 0x142addfa0
namespace f4m_142addfa0 {
// One definition, two functions: its dynamic initializer 0x142addfa0 and its atexit destructor 0x142bfb6e0.
BSFixedString DAT_145adf3e0("OnKill");
}   // namespace f4m_142addfa0

// @f4 0x142addfd0
namespace f4m_142addfd0 {
// One definition, two functions: its dynamic initializer 0x142addfd0 and its atexit destructor 0x142bfb6f0.
BSFixedString DAT_145adf3e8("OnLoad");
}   // namespace f4m_142addfd0

// @f4 0x142add9d0
namespace f4m_142add9d0 {
// One definition, two functions: its dynamic initializer 0x142add9d0 and its atexit destructor 0x142bfb4f0.
BSFixedString DAT_145adf2d0("ScriptObject");
}   // namespace f4m_142add9d0

// @f4 0x142add420
namespace f4m_142add420 {
// One definition, two functions: its dynamic initializer 0x142add420 and its atexit destructor 0x142bfb2b0.
BSFixedString DAT_145adf1e0("");
}   // namespace f4m_142add420

// @f4 0x142add780
namespace f4m_142add780 {
// One definition, two functions: its dynamic initializer 0x142add780 and its atexit destructor 0x142bfb3f0.
BSFixedString DAT_145adf288("");
}   // namespace f4m_142add780

// @f4 0x142add3c0
namespace f4m_142add3c0 {
// One definition, two functions: its dynamic initializer 0x142add3c0 and its atexit destructor 0x142bfb290.
BSFixedString DAT_145adf1f0("self");
}   // namespace f4m_142add3c0

// @f4 0x142add200
namespace f4m_142add200 {
// One definition, two functions: its dynamic initializer 0x142add200 and its atexit destructor 0x142bfb1a0.
BSFixedString DAT_145adf1d0("ScriptObject");
}   // namespace f4m_142add200

// @f4 0x142add290
namespace f4m_142add290 {
// One definition, two functions: its dynamic initializer 0x142add290 and its atexit destructor 0x142bfb1d0.
BSFixedString DAT_145adf1c0("::State");
}   // namespace f4m_142add290

// @f4 0x142add600
namespace f4m_142add600 {
// One definition, two functions: its dynamic initializer 0x142add600 and its atexit destructor 0x142bfb370.
BSFixedString DAT_145adf240("::State");
}   // namespace f4m_142add600

// @f4 0x142add450
namespace f4m_142add450 {
// One definition, two functions: its dynamic initializer 0x142add450 and its atexit destructor 0x142bfb2c0.
BSFixedString DAT_145adf228("ScriptObject");
}   // namespace f4m_142add450

// @f4 0x142add170
namespace f4m_142add170 {
// One definition, two functions: its dynamic initializer 0x142add170 and its atexit destructor 0x142bfb170.
BSFixedString DAT_145adf1a0("self");
}   // namespace f4m_142add170

// @f4 0x142add570
namespace f4m_142add570 {
// One definition, two functions: its dynamic initializer 0x142add570 and its atexit destructor 0x142bfb340.
BSFixedString DAT_145adf250("ScriptObject");
}   // namespace f4m_142add570

// @f4 0x142add750
namespace f4m_142add750 {
// One definition, two functions: its dynamic initializer 0x142add750 and its atexit destructor 0x142bfb3e0.
BSFixedString DAT_145adf2a8("ScriptObject");
}   // namespace f4m_142add750

// @f4 0x142add020
namespace f4m_142add020 {
// One definition, two functions: its dynamic initializer 0x142add020 and its atexit destructor 0x142bfb100.
BSFixedString DAT_145adf130("ScriptObject");
}   // namespace f4m_142add020

// @f4 0x142add080
namespace f4m_142add080 {
// One definition, two functions: its dynamic initializer 0x142add080 and its atexit destructor 0x142bfb120.
BSFixedString DAT_145adf128("self");
}   // namespace f4m_142add080

// @f4 0x142add1a0
namespace f4m_142add1a0 {
// One definition, two functions: its dynamic initializer 0x142add1a0 and its atexit destructor 0x142bfb180.
BSFixedString DAT_145adf198("::State");
}   // namespace f4m_142add1a0

// @f4 0x142add360
namespace f4m_142add360 {
// One definition, two functions: its dynamic initializer 0x142add360 and its atexit destructor 0x142bfb270.
BSFixedString DAT_145adf1f8("ScriptObject");
}   // namespace f4m_142add360

// @f4 0x142add6f0
namespace f4m_142add6f0 {
// One definition, two functions: its dynamic initializer 0x142add6f0 and its atexit destructor 0x142bfb3c0.
BSFixedString DAT_145adf268("::State");
}   // namespace f4m_142add6f0

// @f4 0x142add3f0
namespace f4m_142add3f0 {
// One definition, two functions: its dynamic initializer 0x142add3f0 and its atexit destructor 0x142bfb2a0.
BSFixedString DAT_145adf1e8("::State");
}   // namespace f4m_142add3f0

// @f4 0x142add660
namespace f4m_142add660 {
// One definition, two functions: its dynamic initializer 0x142add660 and its atexit destructor 0x142bfb390.
BSFixedString DAT_145adf278("ScriptObject");
}   // namespace f4m_142add660

// @f4 0x142add7e0
namespace f4m_142add7e0 {
// One definition, two functions: its dynamic initializer 0x142add7e0 and its atexit destructor 0x142bfb410.
BSFixedString DAT_145adf298("::State");
}   // namespace f4m_142add7e0

// @f4 0x142add260
namespace f4m_142add260 {
// One definition, two functions: its dynamic initializer 0x142add260 and its atexit destructor 0x142bfb1c0.
BSFixedString DAT_145adf1c8("self");
}   // namespace f4m_142add260

// @f4 0x142add110
namespace f4m_142add110 {
// One definition, two functions: its dynamic initializer 0x142add110 and its atexit destructor 0x142bfb150.
BSFixedString DAT_145adf1a8("ScriptObject");
}   // namespace f4m_142add110

// @f4 0x142add4b0
namespace f4m_142add4b0 {
// One definition, two functions: its dynamic initializer 0x142add4b0 and its atexit destructor 0x142bfb2e0.
BSFixedString DAT_145adf220("self");
}   // namespace f4m_142add4b0

// @f4 0x142add0b0
namespace f4m_142add0b0 {
// One definition, two functions: its dynamic initializer 0x142add0b0 and its atexit destructor 0x142bfb130.
BSFixedString DAT_145adf120("::State");
}   // namespace f4m_142add0b0

// @f4 0x142add4e0
namespace f4m_142add4e0 {
// One definition, two functions: its dynamic initializer 0x142add4e0 and its atexit destructor 0x142bfb2f0.
BSFixedString DAT_145adf218("::State");
}   // namespace f4m_142add4e0

// @f4 0x142add5d0
namespace f4m_142add5d0 {
// One definition, two functions: its dynamic initializer 0x142add5d0 and its atexit destructor 0x142bfb360.
BSFixedString DAT_145adf248("self");
}   // namespace f4m_142add5d0

// @f4 0x142add6c0
namespace f4m_142add6c0 {
// One definition, two functions: its dynamic initializer 0x142add6c0 and its atexit destructor 0x142bfb3b0.
BSFixedString DAT_145adf270("self");
}   // namespace f4m_142add6c0

// @f4 0x142add7b0
namespace f4m_142add7b0 {
// One definition, two functions: its dynamic initializer 0x142add7b0 and its atexit destructor 0x142bfb400.
BSFixedString DAT_145adf2a0("self");
}   // namespace f4m_142add7b0

// @f4 0x142add050
namespace f4m_142add050 {
// One definition, two functions: its dynamic initializer 0x142add050 and its atexit destructor 0x142bfb110.
BSFixedString DAT_145adf110("");
}   // namespace f4m_142add050

// @f4 0x142add0e0
namespace f4m_142add0e0 {
// One definition, two functions: its dynamic initializer 0x142add0e0 and its atexit destructor 0x142bfb140.
BSFixedString DAT_145adf118("");
}   // namespace f4m_142add0e0

// @f4 0x142add140
namespace f4m_142add140 {
// One definition, two functions: its dynamic initializer 0x142add140 and its atexit destructor 0x142bfb160.
BSFixedString DAT_145adf188("");
}   // namespace f4m_142add140

// @f4 0x142add1d0
namespace f4m_142add1d0 {
// One definition, two functions: its dynamic initializer 0x142add1d0 and its atexit destructor 0x142bfb190.
BSFixedString DAT_145adf190("");
}   // namespace f4m_142add1d0

// @f4 0x142add230
namespace f4m_142add230 {
// One definition, two functions: its dynamic initializer 0x142add230 and its atexit destructor 0x142bfb1b0.
BSFixedString DAT_145adf1b0("");
}   // namespace f4m_142add230

// @f4 0x142add2c0
namespace f4m_142add2c0 {
// One definition, two functions: its dynamic initializer 0x142add2c0 and its atexit destructor 0x142bfb1e0.
BSFixedString DAT_145adf1b8("");
}   // namespace f4m_142add2c0

// @f4 0x142add390
namespace f4m_142add390 {
// One definition, two functions: its dynamic initializer 0x142add390 and its atexit destructor 0x142bfb280.
BSFixedString DAT_145adf1d8("");
}   // namespace f4m_142add390

// @f4 0x142add480
namespace f4m_142add480 {
// One definition, two functions: its dynamic initializer 0x142add480 and its atexit destructor 0x142bfb2d0.
BSFixedString DAT_145adf208("");
}   // namespace f4m_142add480

// @f4 0x142add510
namespace f4m_142add510 {
// One definition, two functions: its dynamic initializer 0x142add510 and its atexit destructor 0x142bfb300.
BSFixedString DAT_145adf210("");
}   // namespace f4m_142add510

// @f4 0x142add5a0
namespace f4m_142add5a0 {
// One definition, two functions: its dynamic initializer 0x142add5a0 and its atexit destructor 0x142bfb350.
BSFixedString DAT_145adf230("");
}   // namespace f4m_142add5a0

// @f4 0x142add630
namespace f4m_142add630 {
// One definition, two functions: its dynamic initializer 0x142add630 and its atexit destructor 0x142bfb380.
BSFixedString DAT_145adf238("");
}   // namespace f4m_142add630

// @f4 0x142add690
namespace f4m_142add690 {
// One definition, two functions: its dynamic initializer 0x142add690 and its atexit destructor 0x142bfb3a0.
BSFixedString DAT_145adf258("");
}   // namespace f4m_142add690

// @f4 0x142add720
namespace f4m_142add720 {
// One definition, two functions: its dynamic initializer 0x142add720 and its atexit destructor 0x142bfb3d0.
BSFixedString DAT_145adf260("");
}   // namespace f4m_142add720

// @f4 0x142add810
namespace f4m_142add810 {
// One definition, two functions: its dynamic initializer 0x142add810 and its atexit destructor 0x142bfb420.
BSFixedString DAT_145adf290("");
}   // namespace f4m_142add810

// @f4 0x142adda00
namespace f4m_142adda00 {
// One definition, two functions: its dynamic initializer 0x142adda00 and its atexit destructor 0x142bfb500.
BSFixedString DAT_145adf2b0("");
}   // namespace f4m_142adda00

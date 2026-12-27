// src/f4staging/f4blk_142ad0000_7_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#define BSFIXEDSTRING_ALL_CLASSES
#include "f4_common.h"
#include "BSFixedString.h"


// @f4 0x142ad71c0
namespace f4m_142ad71c0 {
extern float DAT_145ade190;
extern float DAT_145ade19c;

// Derives one global setting from another at startup.
void FUN_142ad71c0()
{
    DAT_145ade19c = DAT_145ade190 * 15.0f;
}
}   // namespace f4m_142ad71c0

// @f4 0x142ad71e0
namespace f4m_142ad71e0 {
extern float DAT_143818400;
extern float DAT_145ade190;

void FUN_142ad71e0()
{
    DAT_145ade190 = DAT_143818400;
}
}   // namespace f4m_142ad71e0

// @f4 0x142ad7200
namespace f4m_142ad7200 {
extern unsigned char DAT_145ade188[];
void FUN_1414a5bf0(void* apData, int aiValue);

void FUN_142ad7200()
{
	FUN_1414a5bf0(DAT_145ade188, 0);
}
}   // namespace f4m_142ad7200

// @f4 0x142ad7210
namespace f4m_142ad7210 {
extern float DAT_143818434;
extern float DAT_145ade1a4;

// Derives one global setting from another at startup.
void FUN_142ad7210()
{
    DAT_145ade1a4 = 1.0f / DAT_143818434;
}
}   // namespace f4m_142ad7210

// @f4 0x142ad7230
namespace f4m_142ad7230 {
extern float DAT_145ade19c;
extern float DAT_145ade1a0;

void FUN_142ad7230()
{
    DAT_145ade1a0 = DAT_145ade19c;
}
}   // namespace f4m_142ad7230

// @f4 0x142ad7250
namespace f4m_142ad7250 {
extern float DAT_145ade190;
extern float DAT_145ade194;

void FUN_142ad7250()
{
    DAT_145ade194 = DAT_145ade190;
}
}   // namespace f4m_142ad7250

// @f4 0x142ad7270
namespace f4m_142ad7270 {
extern float DAT_145ade190;
extern float DAT_145ade198;

void FUN_142ad7270()
{
    DAT_145ade198 = DAT_145ade190;
}
}   // namespace f4m_142ad7270

// @f4 0x142ad73b0
namespace f4m_142ad73b0 {
extern float DAT_145ade1a4;
extern float DAT_145ade1c0;
extern float DAT_145ade1c4;
extern float DAT_145ade1c8;

void FUN_142ad73b0()
{
	DAT_145ade1c0 = DAT_145ade1a4;
	DAT_145ade1c4 = DAT_145ade1a4;
	DAT_145ade1c8 = DAT_145ade1a4;
}
}   // namespace f4m_142ad73b0

// @f4 0x142ad73e0
namespace f4m_142ad73e0 {
extern float DAT_143818434;
extern float DAT_145ade1b0;
extern float DAT_145ade1b4;
extern float DAT_145ade1b8;

void FUN_142ad73e0()
{
	DAT_145ade1b0 = DAT_143818434;
	DAT_145ade1b4 = DAT_143818434;
	DAT_145ade1b8 = DAT_143818434;
}
}   // namespace f4m_142ad73e0

// @f4 0x142ad7a10
namespace f4m_142ad7a10 {
extern unsigned char DAT_145ade2e8[];
void FUN_1414a5bf0(void* apData, int aiValue);

void FUN_142ad7a10()
{
	FUN_1414a5bf0(DAT_145ade2e8, 0);
}
}   // namespace f4m_142ad7a10

// @f4 0x142ad7a80
namespace f4m_142ad7a80 {
// One definition, two functions: its dynamic initializer 0x142ad7a80 and its atexit destructor 0x142bf8e60.
BSFixedString DAT_145ade2d8("self");
}   // namespace f4m_142ad7a80

// @f4 0x142ad7010
namespace f4m_142ad7010 {
// One definition, two functions: its dynamic initializer 0x142ad7010 and its atexit destructor 0x142bf8a90.
BSFixedString DAT_145ade150("ScriptObject");
}   // namespace f4m_142ad7010

// @f4 0x142ad7070
namespace f4m_142ad7070 {
// One definition, two functions: its dynamic initializer 0x142ad7070 and its atexit destructor 0x142bf8ab0.
BSFixedString DAT_145ade148("self");
}   // namespace f4m_142ad7070

// @f4 0x142ad70a0
namespace f4m_142ad70a0 {
// One definition, two functions: its dynamic initializer 0x142ad70a0 and its atexit destructor 0x142bf8ac0.
BSFixedString DAT_145ade140("::State");
}   // namespace f4m_142ad70a0

// @f4 0x142ad7290
namespace f4m_142ad7290 {
// One definition, two functions: its dynamic initializer 0x142ad7290 and its atexit destructor 0x142bf8b70.
BSFixedString DAT_145ade180("ScriptObject");
}   // namespace f4m_142ad7290

// @f4 0x142ad72f0
namespace f4m_142ad72f0 {
// One definition, two functions: its dynamic initializer 0x142ad72f0 and its atexit destructor 0x142bf8b90.
BSFixedString DAT_145ade178("self");
}   // namespace f4m_142ad72f0

// @f4 0x142ad7320
namespace f4m_142ad7320 {
// One definition, two functions: its dynamic initializer 0x142ad7320 and its atexit destructor 0x142bf8ba0.
BSFixedString DAT_145ade170("::State");
}   // namespace f4m_142ad7320

// @f4 0x142ad7380
namespace f4m_142ad7380 {
// One definition, two functions: its dynamic initializer 0x142ad7380 and its atexit destructor 0x142bf8bc0.
BSFixedString DAT_145ade1a8("conditional");
}   // namespace f4m_142ad7380

// @f4 0x142ad7410
namespace f4m_142ad7410 {
// One definition, two functions: its dynamic initializer 0x142ad7410 and its atexit destructor 0x142bf8bd0.
BSFixedString DAT_145ade1f0("ScriptObject");
}   // namespace f4m_142ad7410

// @f4 0x142ad7470
namespace f4m_142ad7470 {
// One definition, two functions: its dynamic initializer 0x142ad7470 and its atexit destructor 0x142bf8bf0.
BSFixedString DAT_145ade1e8("self");
}   // namespace f4m_142ad7470

// @f4 0x142ad74a0
namespace f4m_142ad74a0 {
// One definition, two functions: its dynamic initializer 0x142ad74a0 and its atexit destructor 0x142bf8c00.
BSFixedString DAT_145ade1e0("::State");
}   // namespace f4m_142ad74a0

// @f4 0x142ad7500
namespace f4m_142ad7500 {
// One definition, two functions: its dynamic initializer 0x142ad7500 and its atexit destructor 0x142bf8c20.
BSFixedString DAT_145ade218("ScriptObject");
}   // namespace f4m_142ad7500

// @f4 0x142ad7560
namespace f4m_142ad7560 {
// One definition, two functions: its dynamic initializer 0x142ad7560 and its atexit destructor 0x142bf8c40.
BSFixedString DAT_145ade210("self");
}   // namespace f4m_142ad7560

// @f4 0x142ad7590
namespace f4m_142ad7590 {
// One definition, two functions: its dynamic initializer 0x142ad7590 and its atexit destructor 0x142bf8c50.
BSFixedString DAT_145ade208("::State");
}   // namespace f4m_142ad7590

// @f4 0x142ad7600
namespace f4m_142ad7600 {
// One definition, two functions: its dynamic initializer 0x142ad7600 and its atexit destructor 0x142bf8c80.
BSFixedString DAT_145ade240("ScriptObject");
}   // namespace f4m_142ad7600

// @f4 0x142ad7660
namespace f4m_142ad7660 {
// One definition, two functions: its dynamic initializer 0x142ad7660 and its atexit destructor 0x142bf8ca0.
BSFixedString DAT_145ade238("self");
}   // namespace f4m_142ad7660

// @f4 0x142ad7690
namespace f4m_142ad7690 {
// One definition, two functions: its dynamic initializer 0x142ad7690 and its atexit destructor 0x142bf8cb0.
BSFixedString DAT_145ade230("::State");
}   // namespace f4m_142ad7690

// @f4 0x142ad76f0
namespace f4m_142ad76f0 {
// One definition, two functions: its dynamic initializer 0x142ad76f0 and its atexit destructor 0x142bf8cd0.
BSFixedString DAT_145ade268("ScriptObject");
}   // namespace f4m_142ad76f0

// @f4 0x142ad7750
namespace f4m_142ad7750 {
// One definition, two functions: its dynamic initializer 0x142ad7750 and its atexit destructor 0x142bf8cf0.
BSFixedString DAT_145ade260("self");
}   // namespace f4m_142ad7750

// @f4 0x142ad7780
namespace f4m_142ad7780 {
// One definition, two functions: its dynamic initializer 0x142ad7780 and its atexit destructor 0x142bf8d00.
BSFixedString DAT_145ade258("::State");
}   // namespace f4m_142ad7780

// @f4 0x142ad77e0
namespace f4m_142ad77e0 {
// One definition, two functions: its dynamic initializer 0x142ad77e0 and its atexit destructor 0x142bf8d20.
BSFixedString DAT_145ade290("ScriptObject");
}   // namespace f4m_142ad77e0

// @f4 0x142ad7840
namespace f4m_142ad7840 {
// One definition, two functions: its dynamic initializer 0x142ad7840 and its atexit destructor 0x142bf8d40.
BSFixedString DAT_145ade288("self");
}   // namespace f4m_142ad7840

// @f4 0x142ad7870
namespace f4m_142ad7870 {
// One definition, two functions: its dynamic initializer 0x142ad7870 and its atexit destructor 0x142bf8d50.
BSFixedString DAT_145ade280("::State");
}   // namespace f4m_142ad7870

// @f4 0x142ad78d0
namespace f4m_142ad78d0 {
// One definition, two functions: its dynamic initializer 0x142ad78d0 and its atexit destructor 0x142bf8d70.
BSFixedString DAT_145ade2b8("ScriptObject");
}   // namespace f4m_142ad78d0

// @f4 0x142ad7930
namespace f4m_142ad7930 {
// One definition, two functions: its dynamic initializer 0x142ad7930 and its atexit destructor 0x142bf8d90.
BSFixedString DAT_145ade2b0("self");
}   // namespace f4m_142ad7930

// @f4 0x142ad7960
namespace f4m_142ad7960 {
// One definition, two functions: its dynamic initializer 0x142ad7960 and its atexit destructor 0x142bf8da0.
BSFixedString DAT_145ade2a8("::State");
}   // namespace f4m_142ad7960

// @f4 0x142ad7a20
namespace f4m_142ad7a20 {
// One definition, two functions: its dynamic initializer 0x142ad7a20 and its atexit destructor 0x142bf8e40.
BSFixedString DAT_145ade2e0("ScriptObject");
}   // namespace f4m_142ad7a20

// @f4 0x142ad7ab0
namespace f4m_142ad7ab0 {
// One definition, two functions: its dynamic initializer 0x142ad7ab0 and its atexit destructor 0x142bf8e70.
BSFixedString DAT_145ade2d0("::State");
}   // namespace f4m_142ad7ab0

// @f4 0x142ad7b10
namespace f4m_142ad7b10 {
// One definition, two functions: its dynamic initializer 0x142ad7b10 and its atexit destructor 0x142bf8e90.
BSFixedString DAT_145ade2f0("conditional");
}   // namespace f4m_142ad7b10

// @f4 0x142ad7b60
namespace f4m_142ad7b60 {
extern unsigned char DAT_145ade320[];
void FUN_1414a5bf0(void* apData, int aiValue);

void FUN_142ad7b60()
{
	FUN_1414a5bf0(DAT_145ade320, 0);
}
}   // namespace f4m_142ad7b60

// @f4 0x142ad7b70
namespace f4m_142ad7b70 {
// One definition, two functions: its dynamic initializer 0x142ad7b70 and its atexit destructor 0x142bf8ec0.
BSFixedString DAT_145ade318("ScriptObject");
}   // namespace f4m_142ad7b70

// @f4 0x142ad7bd0
namespace f4m_142ad7bd0 {
// One definition, two functions: its dynamic initializer 0x142ad7bd0 and its atexit destructor 0x142bf8ee0.
BSFixedString DAT_145ade310("self");
}   // namespace f4m_142ad7bd0

// @f4 0x142ad7c00
namespace f4m_142ad7c00 {
// One definition, two functions: its dynamic initializer 0x142ad7c00 and its atexit destructor 0x142bf8ef0.
BSFixedString DAT_145ade308("::State");
}   // namespace f4m_142ad7c00

// @f4 0x142ad7c60
namespace f4m_142ad7c60 {
// One definition, two functions: its dynamic initializer 0x142ad7c60 and its atexit destructor 0x142bf8f10.
BSFixedString DAT_145ade328("conditional");
}   // namespace f4m_142ad7c60

// @f4 0x142ad7cf0
namespace f4m_142ad7cf0 {
void FUN_142936bcc(void (*)());
void FUN_142bf8fa0();

void FUN_142ad7cf0()
{
    FUN_142936bcc(FUN_142bf8fa0);
}
}   // namespace f4m_142ad7cf0

// @f4 0x142ad7d00
namespace f4m_142ad7d00 {
extern unsigned char DAT_145ade358[];
void FUN_1414a5bf0(void* apData, int aiValue);

void FUN_142ad7d00()
{
	FUN_1414a5bf0(DAT_145ade358, 0);
}
}   // namespace f4m_142ad7d00

// @f4 0x142ad7d10
namespace f4m_142ad7d10 {
// One definition, two functions: its dynamic initializer 0x142ad7d10 and its atexit destructor 0x142bf8fb0.
BSFixedString DAT_145ade350("ScriptObject");
}   // namespace f4m_142ad7d10

// @f4 0x142ad7d70
namespace f4m_142ad7d70 {
// One definition, two functions: its dynamic initializer 0x142ad7d70 and its atexit destructor 0x142bf8fd0.
BSFixedString DAT_145ade348("self");
}   // namespace f4m_142ad7d70

// @f4 0x142ad7da0
namespace f4m_142ad7da0 {
// One definition, two functions: its dynamic initializer 0x142ad7da0 and its atexit destructor 0x142bf8fe0.
BSFixedString DAT_145ade340("::State");
}   // namespace f4m_142ad7da0

// @f4 0x142ad7e00
namespace f4m_142ad7e00 {
// One definition, two functions: its dynamic initializer 0x142ad7e00 and its atexit destructor 0x142bf9000.
BSFixedString DAT_145ade360("conditional");
}   // namespace f4m_142ad7e00

// @f4 0x142ad7e50
namespace f4m_142ad7e50 {
extern unsigned char DAT_145ade390[];
void FUN_1414a5bf0(void* apData, int aiValue);

void FUN_142ad7e50()
{
	FUN_1414a5bf0(DAT_145ade390, 0);
}
}   // namespace f4m_142ad7e50

// @f4 0x142ad7e60
namespace f4m_142ad7e60 {
// One definition, two functions: its dynamic initializer 0x142ad7e60 and its atexit destructor 0x142bf9030.
BSFixedString DAT_145ade388("ScriptObject");
}   // namespace f4m_142ad7e60

// @f4 0x142ad7ec0
namespace f4m_142ad7ec0 {
// One definition, two functions: its dynamic initializer 0x142ad7ec0 and its atexit destructor 0x142bf9050.
BSFixedString DAT_145ade380("self");
}   // namespace f4m_142ad7ec0

// @f4 0x142ad7ef0
namespace f4m_142ad7ef0 {
// One definition, two functions: its dynamic initializer 0x142ad7ef0 and its atexit destructor 0x142bf9060.
BSFixedString DAT_145ade378("::State");
}   // namespace f4m_142ad7ef0

// @f4 0x142ad7f50
namespace f4m_142ad7f50 {
// One definition, two functions: its dynamic initializer 0x142ad7f50 and its atexit destructor 0x142bf9080.
BSFixedString DAT_145ade398("conditional");
}   // namespace f4m_142ad7f50

// @f4 0x142ad7f80
namespace f4m_142ad7f80 {
// One definition, two functions: its dynamic initializer 0x142ad7f80 and its atexit destructor 0x142bf9090.
BSFixedString DAT_145ade3c0("ScriptObject");
}   // namespace f4m_142ad7f80

// @f4 0x142ad7fe0
namespace f4m_142ad7fe0 {
// One definition, two functions: its dynamic initializer 0x142ad7fe0 and its atexit destructor 0x142bf90b0.
BSFixedString DAT_145ade3b8("self");
}   // namespace f4m_142ad7fe0

// @f4 0x142ad7fb0
namespace f4m_142ad7fb0 {
// One definition, two functions: its dynamic initializer 0x142ad7fb0 and its atexit destructor 0x142bf90a0.
BSFixedString DAT_145ade3a0("");
}   // namespace f4m_142ad7fb0

// @f4 0x142ad7a50
namespace f4m_142ad7a50 {
// One definition, two functions: its dynamic initializer 0x142ad7a50 and its atexit destructor 0x142bf8e50.
BSFixedString DAT_145ade2c0("");
}   // namespace f4m_142ad7a50

// @f4 0x142ad7040
namespace f4m_142ad7040 {
// One definition, two functions: its dynamic initializer 0x142ad7040 and its atexit destructor 0x142bf8aa0.
BSFixedString DAT_145ade130("");
}   // namespace f4m_142ad7040

// @f4 0x142ad70d0
namespace f4m_142ad70d0 {
// One definition, two functions: its dynamic initializer 0x142ad70d0 and its atexit destructor 0x142bf8ad0.
BSFixedString DAT_145ade138("");
}   // namespace f4m_142ad70d0

// @f4 0x142ad72c0
namespace f4m_142ad72c0 {
// One definition, two functions: its dynamic initializer 0x142ad72c0 and its atexit destructor 0x142bf8b80.
BSFixedString DAT_145ade160("");
}   // namespace f4m_142ad72c0

// @f4 0x142ad7350
namespace f4m_142ad7350 {
// One definition, two functions: its dynamic initializer 0x142ad7350 and its atexit destructor 0x142bf8bb0.
BSFixedString DAT_145ade168("");
}   // namespace f4m_142ad7350

// @f4 0x142ad7440
namespace f4m_142ad7440 {
// One definition, two functions: its dynamic initializer 0x142ad7440 and its atexit destructor 0x142bf8be0.
BSFixedString DAT_145ade1d0("");
}   // namespace f4m_142ad7440

// @f4 0x142ad74d0
namespace f4m_142ad74d0 {
// One definition, two functions: its dynamic initializer 0x142ad74d0 and its atexit destructor 0x142bf8c10.
BSFixedString DAT_145ade1d8("");
}   // namespace f4m_142ad74d0

// @f4 0x142ad7530
namespace f4m_142ad7530 {
// One definition, two functions: its dynamic initializer 0x142ad7530 and its atexit destructor 0x142bf8c30.
BSFixedString DAT_145ade1f8("");
}   // namespace f4m_142ad7530

// @f4 0x142ad75c0
namespace f4m_142ad75c0 {
// One definition, two functions: its dynamic initializer 0x142ad75c0 and its atexit destructor 0x142bf8c60.
BSFixedString DAT_145ade200("");
}   // namespace f4m_142ad75c0

// @f4 0x142ad7630
namespace f4m_142ad7630 {
// One definition, two functions: its dynamic initializer 0x142ad7630 and its atexit destructor 0x142bf8c90.
BSFixedString DAT_145ade220("");
}   // namespace f4m_142ad7630

// @f4 0x142ad76c0
namespace f4m_142ad76c0 {
// One definition, two functions: its dynamic initializer 0x142ad76c0 and its atexit destructor 0x142bf8cc0.
BSFixedString DAT_145ade228("");
}   // namespace f4m_142ad76c0

// @f4 0x142ad7720
namespace f4m_142ad7720 {
// One definition, two functions: its dynamic initializer 0x142ad7720 and its atexit destructor 0x142bf8ce0.
BSFixedString DAT_145ade248("");
}   // namespace f4m_142ad7720

// @f4 0x142ad77b0
namespace f4m_142ad77b0 {
// One definition, two functions: its dynamic initializer 0x142ad77b0 and its atexit destructor 0x142bf8d10.
BSFixedString DAT_145ade250("");
}   // namespace f4m_142ad77b0

// @f4 0x142ad7810
namespace f4m_142ad7810 {
// One definition, two functions: its dynamic initializer 0x142ad7810 and its atexit destructor 0x142bf8d30.
BSFixedString DAT_145ade270("");
}   // namespace f4m_142ad7810

// @f4 0x142ad78a0
namespace f4m_142ad78a0 {
// One definition, two functions: its dynamic initializer 0x142ad78a0 and its atexit destructor 0x142bf8d60.
BSFixedString DAT_145ade278("");
}   // namespace f4m_142ad78a0

// @f4 0x142ad7900
namespace f4m_142ad7900 {
// One definition, two functions: its dynamic initializer 0x142ad7900 and its atexit destructor 0x142bf8d80.
BSFixedString DAT_145ade298("");
}   // namespace f4m_142ad7900

// @f4 0x142ad7990
namespace f4m_142ad7990 {
// One definition, two functions: its dynamic initializer 0x142ad7990 and its atexit destructor 0x142bf8db0.
BSFixedString DAT_145ade2a0("");
}   // namespace f4m_142ad7990

// @f4 0x142ad7ae0
namespace f4m_142ad7ae0 {
// One definition, two functions: its dynamic initializer 0x142ad7ae0 and its atexit destructor 0x142bf8e80.
BSFixedString DAT_145ade2c8("");
}   // namespace f4m_142ad7ae0

// @f4 0x142ad7ba0
namespace f4m_142ad7ba0 {
// One definition, two functions: its dynamic initializer 0x142ad7ba0 and its atexit destructor 0x142bf8ed0.
BSFixedString DAT_145ade2f8("");
}   // namespace f4m_142ad7ba0

// @f4 0x142ad7c30
namespace f4m_142ad7c30 {
// One definition, two functions: its dynamic initializer 0x142ad7c30 and its atexit destructor 0x142bf8f00.
BSFixedString DAT_145ade300("");
}   // namespace f4m_142ad7c30

// @f4 0x142ad7d40
namespace f4m_142ad7d40 {
// One definition, two functions: its dynamic initializer 0x142ad7d40 and its atexit destructor 0x142bf8fc0.
BSFixedString DAT_145ade330("");
}   // namespace f4m_142ad7d40

// @f4 0x142ad7dd0
namespace f4m_142ad7dd0 {
// One definition, two functions: its dynamic initializer 0x142ad7dd0 and its atexit destructor 0x142bf8ff0.
BSFixedString DAT_145ade338("");
}   // namespace f4m_142ad7dd0

// @f4 0x142ad7e90
namespace f4m_142ad7e90 {
// One definition, two functions: its dynamic initializer 0x142ad7e90 and its atexit destructor 0x142bf9040.
BSFixedString DAT_145ade368("");
}   // namespace f4m_142ad7e90

// @f4 0x142ad7f20
namespace f4m_142ad7f20 {
// One definition, two functions: its dynamic initializer 0x142ad7f20 and its atexit destructor 0x142bf9070.
BSFixedString DAT_145ade370("");
}   // namespace f4m_142ad7f20

// src/f4staging/f4blk_142ad0000_b_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#define BSFIXEDSTRING_ALL_CLASSES
#include "f4_common.h"
#include <stdint.h>
#include "BSFixedString.h"

// @f4 0x142adb1b0
namespace f4m_142adb1b0 {
extern float DAT_145adebe8;
extern float DAT_145adebf4;

// Derives one global setting from another at startup.
void FUN_142adb1b0()
{
    DAT_145adebf4 = DAT_145adebe8 * 15.0f;
}
}   // namespace f4m_142adb1b0

// @f4 0x142adb1d0
namespace f4m_142adb1d0 {
extern float DAT_14381ca18;
extern float DAT_145adebe8;

void FUN_142adb1d0()
{
    DAT_145adebe8 = DAT_14381ca18;
}
}   // namespace f4m_142adb1d0

// @f4 0x142adb1f0
namespace f4m_142adb1f0 {
extern unsigned char DAT_145adec00[];
void FUN_1414a5bf0(void* apData, int aiValue);

void FUN_142adb1f0()
{
	FUN_1414a5bf0(DAT_145adec00, 0);
}
}   // namespace f4m_142adb1f0

// @f4 0x142adb200
namespace f4m_142adb200 {
extern float DAT_14381ca4c;
extern float DAT_145adebfc;

// Derives one global setting from another at startup.
void FUN_142adb200()
{
    DAT_145adebfc = 1.0f / DAT_14381ca4c;
}
}   // namespace f4m_142adb200

// @f4 0x142adb220
namespace f4m_142adb220 {
extern float DAT_145adebf4;
extern float DAT_145adebf8;

void FUN_142adb220()
{
    DAT_145adebf8 = DAT_145adebf4;
}
}   // namespace f4m_142adb220

// @f4 0x142adb240
namespace f4m_142adb240 {
extern float DAT_145adebe8;
extern float DAT_145adebec;

void FUN_142adb240()
{
    DAT_145adebec = DAT_145adebe8;
}
}   // namespace f4m_142adb240

// @f4 0x142adb260
namespace f4m_142adb260 {
extern float DAT_145adebe8;
extern float DAT_145adebf0;

void FUN_142adb260()
{
    DAT_145adebf0 = DAT_145adebe8;
}
}   // namespace f4m_142adb260

// @f4 0x142adb3a0
namespace f4m_142adb3a0 {
extern float DAT_145adebfc;
extern float DAT_145adec20;
extern float DAT_145adec24;
extern float DAT_145adec28;

void FUN_142adb3a0()
{
	DAT_145adec20 = DAT_145adebfc;
	DAT_145adec24 = DAT_145adebfc;
	DAT_145adec28 = DAT_145adebfc;
}
}   // namespace f4m_142adb3a0

// @f4 0x142adb3d0
namespace f4m_142adb3d0 {
extern float DAT_14381ca4c;
extern float DAT_145adec10;
extern float DAT_145adec14;
extern float DAT_145adec18;

void FUN_142adb3d0()
{
	DAT_145adec10 = DAT_14381ca4c;
	DAT_145adec14 = DAT_14381ca4c;
	DAT_145adec18 = DAT_14381ca4c;
}
}   // namespace f4m_142adb3d0

// @f4 0x142adb610
namespace f4m_142adb610 {
// One definition, two functions: its dynamic initializer 0x142adb610 and its atexit destructor 0x142bfa4e0.
BSFixedString DAT_145adec80("");
}   // namespace f4m_142adb610

// @f4 0x142adb790
namespace f4m_142adb790 {
// One definition, two functions: its dynamic initializer 0x142adb790 and its atexit destructor 0x142bfa580.
BSFixedString DAT_145adecb8("::State");
}   // namespace f4m_142adb790

// @f4 0x142adbcd0
namespace f4m_142adbcd0 {
extern float DAT_145adedb8;
extern float DAT_145adedac;

// Derives one global setting from another at startup.
void FUN_142adbcd0()
{
    DAT_145adedac = DAT_145adedb8 * 15.0f;
}
}   // namespace f4m_142adbcd0

// @f4 0x142adbcf0
namespace f4m_142adbcf0 {
extern float DAT_14381d0f8;
extern float DAT_145adedb8;

void FUN_142adbcf0()
{
    DAT_145adedb8 = DAT_14381d0f8;
}
}   // namespace f4m_142adbcf0

// @f4 0x142adbd10
namespace f4m_142adbd10 {
extern unsigned char DAT_145adedb0[];
void FUN_1414a5bf0(void* apData, int aiValue);

void FUN_142adbd10()
{
	FUN_1414a5bf0(DAT_145adedb0, 0);
}
}   // namespace f4m_142adbd10

// @f4 0x142adbd20
namespace f4m_142adbd20 {
extern float DAT_14381d100;
extern float DAT_145adeda8;

// Derives one global setting from another at startup.
void FUN_142adbd20()
{
    DAT_145adeda8 = 1.0f / DAT_14381d100;
}
}   // namespace f4m_142adbd20

// @f4 0x142adbd40
namespace f4m_142adbd40 {
extern float DAT_145adedac;
extern float DAT_145adedc8;

void FUN_142adbd40()
{
    DAT_145adedc8 = DAT_145adedac;
}
}   // namespace f4m_142adbd40

// @f4 0x142adbd60
namespace f4m_142adbd60 {
extern float DAT_145adedac;
extern float DAT_145adedbc;

void FUN_142adbd60()
{
    DAT_145adedbc = DAT_145adedac;
}
}   // namespace f4m_142adbd60

// @f4 0x142adbdf0
namespace f4m_142adbdf0 {
extern float DAT_145adedb8;
extern float DAT_145adedc0;

void FUN_142adbdf0()
{
    DAT_145adedc0 = DAT_145adedb8;
}
}   // namespace f4m_142adbdf0

// @f4 0x142adbe10
namespace f4m_142adbe10 {
extern float DAT_145adedb8;
extern float DAT_145adedc4;

void FUN_142adbe10()
{
    DAT_145adedc4 = DAT_145adedb8;
}
}   // namespace f4m_142adbe10

// @f4 0x142adbe30
namespace f4m_142adbe30 {

extern uint32_t DAT_145adeddc;

void FUN_142adbe30()
{
    DAT_145adeddc = 0;
}
}   // namespace f4m_142adbe30

// @f4 0x142adbe40
namespace f4m_142adbe40 {
extern unsigned char DAT_145adede0[];
extern unsigned char DAT_145adedf0[];
void FUN_141b10d00(void*);
void FUN_141b10fd0(void*);
void FUN_142936bcc(void (*)());
void FUN_142bfa7f0();

void FUN_142adbe40()
{
    FUN_141b10fd0(DAT_145adede0);
    FUN_141b10d00(DAT_145adedf0);
    FUN_142936bcc(FUN_142bfa7f0);
}
}   // namespace f4m_142adbe40

// @f4 0x142adbe70
namespace f4m_142adbe70 {
extern unsigned char DAT_14381d158[];
void FUN_1412d4920(int, void*);
void FUN_142936bcc(void (*)());
void FUN_142bfa850();

void FUN_142adbe70()
{
    FUN_1412d4920(0x13, DAT_14381d158);
    FUN_142936bcc(FUN_142bfa850);
}
}   // namespace f4m_142adbe70

// @f4 0x142adbea0
namespace f4m_142adbea0 {
extern unsigned char DAT_14381d1d8[];
void FUN_1412d4920(int, void*);
void FUN_142936bcc(void (*)());
void FUN_142bfa880();

void FUN_142adbea0()
{
    FUN_1412d4920(0x10, DAT_14381d1d8);
    FUN_142936bcc(FUN_142bfa880);
}
}   // namespace f4m_142adbea0

// @f4 0x142adbed0
namespace f4m_142adbed0 {
// One definition, two functions: its dynamic initializer 0x142adbed0 and its atexit destructor 0x142bfa8b0.
BSFixedString DAT_145adeda0("ScriptObject");
}   // namespace f4m_142adbed0

// @f4 0x142adb4f0
namespace f4m_142adb4f0 {
// One definition, two functions: its dynamic initializer 0x142adb4f0 and its atexit destructor 0x142bfa480.
BSFixedString DAT_145adec78("ScriptObject");
}   // namespace f4m_142adb4f0

// @f4 0x142adb700
namespace f4m_142adb700 {
// One definition, two functions: its dynamic initializer 0x142adb700 and its atexit destructor 0x142bfa550.
BSFixedString DAT_145adecc8("ScriptObject");
}   // namespace f4m_142adb700

// @f4 0x142adbb80
namespace f4m_142adbb80 {
// One definition, two functions: its dynamic initializer 0x142adbb80 and its atexit destructor 0x142bfa6d0.
BSFixedString DAT_145aded60("::State");
}   // namespace f4m_142adbb80

// @f4 0x142adb550
namespace f4m_142adb550 {
// One definition, two functions: its dynamic initializer 0x142adb550 and its atexit destructor 0x142bfa4a0.
BSFixedString DAT_145adec70("self");
}   // namespace f4m_142adb550

// @f4 0x142adb280
namespace f4m_142adb280 {
// One definition, two functions: its dynamic initializer 0x142adb280 and its atexit destructor 0x142bfa3d0.
BSFixedString DAT_145adebe0("ScriptObject");
}   // namespace f4m_142adb280

// @f4 0x142adb820
namespace f4m_142adb820 {
// One definition, two functions: its dynamic initializer 0x142adb820 and its atexit destructor 0x142bfa5b0.
BSFixedString DAT_145adecf8("ScriptObject");
}   // namespace f4m_142adb820

// @f4 0x142adb880
namespace f4m_142adb880 {
// One definition, two functions: its dynamic initializer 0x142adb880 and its atexit destructor 0x142bfa5d0.
BSFixedString DAT_145adecf0("self");
}   // namespace f4m_142adb880

// @f4 0x142adb9a0
namespace f4m_142adb9a0 {
// One definition, two functions: its dynamic initializer 0x142adb9a0 and its atexit destructor 0x142bfa630.
BSFixedString DAT_145aded10("::State");
}   // namespace f4m_142adb9a0

// @f4 0x142adba60
namespace f4m_142adba60 {
// One definition, two functions: its dynamic initializer 0x142adba60 and its atexit destructor 0x142bfa670.
BSFixedString DAT_145aded40("self");
}   // namespace f4m_142adba60

// @f4 0x142adb490
namespace f4m_142adb490 {
// One definition, two functions: its dynamic initializer 0x142adb490 and its atexit destructor 0x142bfa460.
BSFixedString DAT_145adec40("::State");
}   // namespace f4m_142adb490

// @f4 0x142adb7f0
namespace f4m_142adb7f0 {
// One definition, two functions: its dynamic initializer 0x142adb7f0 and its atexit destructor 0x142bfa5a0.
BSFixedString DAT_145adecd0("conditional");
}   // namespace f4m_142adb7f0

// @f4 0x142adb370
namespace f4m_142adb370 {
// One definition, two functions: its dynamic initializer 0x142adb370 and its atexit destructor 0x142bfa420.
BSFixedString DAT_145adec08("conditional");
}   // namespace f4m_142adb370

// @f4 0x142adb400
namespace f4m_142adb400 {
// One definition, two functions: its dynamic initializer 0x142adb400 and its atexit destructor 0x142bfa430.
BSFixedString DAT_145adec50("ScriptObject");
}   // namespace f4m_142adb400

// @f4 0x142adb970
namespace f4m_142adb970 {
// One definition, two functions: its dynamic initializer 0x142adb970 and its atexit destructor 0x142bfa620.
BSFixedString DAT_145aded18("self");
}   // namespace f4m_142adb970

// @f4 0x142adbb50
namespace f4m_142adbb50 {
// One definition, two functions: its dynamic initializer 0x142adbb50 and its atexit destructor 0x142bfa6c0.
BSFixedString DAT_145aded68("self");
}   // namespace f4m_142adbb50

// @f4 0x142adb0b0
namespace f4m_142adb0b0 {
// One definition, two functions: its dynamic initializer 0x142adb0b0 and its atexit destructor 0x142bfa310.
BSFixedString DAT_145adeba0("::State");
}   // namespace f4m_142adb0b0

// @f4 0x142adb110
namespace f4m_142adb110 {
// One definition, two functions: its dynamic initializer 0x142adb110 and its atexit destructor 0x142bfa330.
BSFixedString DAT_145adebb8("conditional");
}   // namespace f4m_142adb110

// @f4 0x142adb580
namespace f4m_142adb580 {
// One definition, two functions: its dynamic initializer 0x142adb580 and its atexit destructor 0x142bfa4b0.
BSFixedString DAT_145adec68("::State");
}   // namespace f4m_142adb580

// @f4 0x142adb760
namespace f4m_142adb760 {
// One definition, two functions: its dynamic initializer 0x142adb760 and its atexit destructor 0x142bfa570.
BSFixedString DAT_145adecc0("self");
}   // namespace f4m_142adb760

// @f4 0x142adb020
namespace f4m_142adb020 {
// One definition, two functions: its dynamic initializer 0x142adb020 and its atexit destructor 0x142bfa2e0.
BSFixedString DAT_145adebb0("ScriptObject");
}   // namespace f4m_142adb020

// @f4 0x142adb2e0
namespace f4m_142adb2e0 {
// One definition, two functions: its dynamic initializer 0x142adb2e0 and its atexit destructor 0x142bfa3f0.
BSFixedString DAT_145adebd8("self");
}   // namespace f4m_142adb2e0

// @f4 0x142adba90
namespace f4m_142adba90 {
// One definition, two functions: its dynamic initializer 0x142adba90 and its atexit destructor 0x142bfa680.
BSFixedString DAT_145aded38("::State");
}   // namespace f4m_142adba90

// @f4 0x142adb080
namespace f4m_142adb080 {
// One definition, two functions: its dynamic initializer 0x142adb080 and its atexit destructor 0x142bfa300.
BSFixedString DAT_145adeba8("self");
}   // namespace f4m_142adb080

// @f4 0x142adb640
namespace f4m_142adb640 {
// One definition, two functions: its dynamic initializer 0x142adb640 and its atexit destructor 0x142bfa4f0.
BSFixedString DAT_145adec98("self");
}   // namespace f4m_142adb640

// @f4 0x142adb670
namespace f4m_142adb670 {
// One definition, two functions: its dynamic initializer 0x142adb670 and its atexit destructor 0x142bfa500.
BSFixedString DAT_145adec90("::State");
}   // namespace f4m_142adb670

// @f4 0x142adba00
namespace f4m_142adba00 {
// One definition, two functions: its dynamic initializer 0x142adba00 and its atexit destructor 0x142bfa650.
BSFixedString DAT_145aded48("ScriptObject");
}   // namespace f4m_142adba00

// @f4 0x142adb460
namespace f4m_142adb460 {
// One definition, two functions: its dynamic initializer 0x142adb460 and its atexit destructor 0x142bfa450.
BSFixedString DAT_145adec48("self");
}   // namespace f4m_142adb460

// @f4 0x142adb5e0
namespace f4m_142adb5e0 {
// One definition, two functions: its dynamic initializer 0x142adb5e0 and its atexit destructor 0x142bfa4d0.
BSFixedString DAT_145adeca0("ScriptObject");
}   // namespace f4m_142adb5e0

// @f4 0x142adb310
namespace f4m_142adb310 {
// One definition, two functions: its dynamic initializer 0x142adb310 and its atexit destructor 0x142bfa400.
BSFixedString DAT_145adebd0("::State");
}   // namespace f4m_142adb310

// @f4 0x142adb8b0
namespace f4m_142adb8b0 {
// One definition, two functions: its dynamic initializer 0x142adb8b0 and its atexit destructor 0x142bfa5e0.
BSFixedString DAT_145adece8("::State");
}   // namespace f4m_142adb8b0

// @f4 0x142adbaf0
namespace f4m_142adbaf0 {
// One definition, two functions: its dynamic initializer 0x142adbaf0 and its atexit destructor 0x142bfa6a0.
BSFixedString DAT_145aded70("ScriptObject");
}   // namespace f4m_142adbaf0

// @f4 0x142adb910
namespace f4m_142adb910 {
// One definition, two functions: its dynamic initializer 0x142adb910 and its atexit destructor 0x142bfa600.
BSFixedString DAT_145aded20("ScriptObject");
}   // namespace f4m_142adb910

// @f4 0x142adb050
namespace f4m_142adb050 {
// One definition, two functions: its dynamic initializer 0x142adb050 and its atexit destructor 0x142bfa2f0.
BSFixedString DAT_145adeb90("");
}   // namespace f4m_142adb050

// @f4 0x142adb0e0
namespace f4m_142adb0e0 {
// One definition, two functions: its dynamic initializer 0x142adb0e0 and its atexit destructor 0x142bfa320.
BSFixedString DAT_145adeb98("");
}   // namespace f4m_142adb0e0

// @f4 0x142adb2b0
namespace f4m_142adb2b0 {
// One definition, two functions: its dynamic initializer 0x142adb2b0 and its atexit destructor 0x142bfa3e0.
BSFixedString DAT_145adebc0("");
}   // namespace f4m_142adb2b0

// @f4 0x142adb340
namespace f4m_142adb340 {
// One definition, two functions: its dynamic initializer 0x142adb340 and its atexit destructor 0x142bfa410.
BSFixedString DAT_145adebc8("");
}   // namespace f4m_142adb340

// @f4 0x142adb430
namespace f4m_142adb430 {
// One definition, two functions: its dynamic initializer 0x142adb430 and its atexit destructor 0x142bfa440.
BSFixedString DAT_145adec30("");
}   // namespace f4m_142adb430

// @f4 0x142adb4c0
namespace f4m_142adb4c0 {
// One definition, two functions: its dynamic initializer 0x142adb4c0 and its atexit destructor 0x142bfa470.
BSFixedString DAT_145adec38("");
}   // namespace f4m_142adb4c0

// @f4 0x142adb520
namespace f4m_142adb520 {
// One definition, two functions: its dynamic initializer 0x142adb520 and its atexit destructor 0x142bfa490.
BSFixedString DAT_145adec58("");
}   // namespace f4m_142adb520

// @f4 0x142adb5b0
namespace f4m_142adb5b0 {
// One definition, two functions: its dynamic initializer 0x142adb5b0 and its atexit destructor 0x142bfa4c0.
BSFixedString DAT_145adec60("");
}   // namespace f4m_142adb5b0

// @f4 0x142adb6a0
namespace f4m_142adb6a0 {
// One definition, two functions: its dynamic initializer 0x142adb6a0 and its atexit destructor 0x142bfa510.
BSFixedString DAT_145adec88("");
}   // namespace f4m_142adb6a0

// @f4 0x142adb730
namespace f4m_142adb730 {
// One definition, two functions: its dynamic initializer 0x142adb730 and its atexit destructor 0x142bfa560.
BSFixedString DAT_145adeca8("");
}   // namespace f4m_142adb730

// @f4 0x142adb7c0
namespace f4m_142adb7c0 {
// One definition, two functions: its dynamic initializer 0x142adb7c0 and its atexit destructor 0x142bfa590.
BSFixedString DAT_145adecb0("");
}   // namespace f4m_142adb7c0

// @f4 0x142adb850
namespace f4m_142adb850 {
// One definition, two functions: its dynamic initializer 0x142adb850 and its atexit destructor 0x142bfa5c0.
BSFixedString DAT_145adecd8("");
}   // namespace f4m_142adb850

// @f4 0x142adb8e0
namespace f4m_142adb8e0 {
// One definition, two functions: its dynamic initializer 0x142adb8e0 and its atexit destructor 0x142bfa5f0.
BSFixedString DAT_145adece0("");
}   // namespace f4m_142adb8e0

// @f4 0x142adb940
namespace f4m_142adb940 {
// One definition, two functions: its dynamic initializer 0x142adb940 and its atexit destructor 0x142bfa610.
BSFixedString DAT_145aded00("");
}   // namespace f4m_142adb940

// @f4 0x142adb9d0
namespace f4m_142adb9d0 {
// One definition, two functions: its dynamic initializer 0x142adb9d0 and its atexit destructor 0x142bfa640.
BSFixedString DAT_145aded08("");
}   // namespace f4m_142adb9d0

// @f4 0x142adba30
namespace f4m_142adba30 {
// One definition, two functions: its dynamic initializer 0x142adba30 and its atexit destructor 0x142bfa660.
BSFixedString DAT_145aded28("");
}   // namespace f4m_142adba30

// @f4 0x142adbac0
namespace f4m_142adbac0 {
// One definition, two functions: its dynamic initializer 0x142adbac0 and its atexit destructor 0x142bfa690.
BSFixedString DAT_145aded30("");
}   // namespace f4m_142adbac0

// @f4 0x142adbb20
namespace f4m_142adbb20 {
// One definition, two functions: its dynamic initializer 0x142adbb20 and its atexit destructor 0x142bfa6b0.
BSFixedString DAT_145aded50("");
}   // namespace f4m_142adbb20

// @f4 0x142adbbb0
namespace f4m_142adbbb0 {
// One definition, two functions: its dynamic initializer 0x142adbbb0 and its atexit destructor 0x142bfa6e0.
BSFixedString DAT_145aded58("");
}   // namespace f4m_142adbbb0

// @f4 0x142adbf00
namespace f4m_142adbf00 {
extern unsigned char DAT_14381d1f8[];
void FUN_1412d4920(int, void*);
void FUN_142936bcc(void (*)());
void FUN_142bfa8c0();

void FUN_142adbf00()
{
    FUN_1412d4920(0x1b, DAT_14381d1f8);
    FUN_142936bcc(FUN_142bfa8c0);
}
}   // namespace f4m_142adbf00

// @f4 0x142adbf30
namespace f4m_142adbf30 {
extern unsigned char DAT_14381d190[];
void FUN_1412d4920(int, void*);
void FUN_142936bcc(void (*)());
void FUN_142bfa8f0();

void FUN_142adbf30()
{
    FUN_1412d4920(2, DAT_14381d190);
    FUN_142936bcc(FUN_142bfa8f0);
}
}   // namespace f4m_142adbf30

// @f4 0x142adbf60
namespace f4m_142adbf60 {
extern unsigned char DAT_14381d1a8[];
void FUN_1412d4920(int, void*);
void FUN_142936bcc(void (*)());
void FUN_142bfa920();

void FUN_142adbf60()
{
    FUN_1412d4920(5, DAT_14381d1a8);
    FUN_142936bcc(FUN_142bfa920);
}
}   // namespace f4m_142adbf60

// @f4 0x142adbf90
namespace f4m_142adbf90 {
extern unsigned char DAT_14381d1a0[];
void FUN_1412d4920(int, void*);
void FUN_142936bcc(void (*)());
void FUN_142bfa950();

void FUN_142adbf90()
{
    FUN_1412d4920(4, DAT_14381d1a0);
    FUN_142936bcc(FUN_142bfa950);
}
}   // namespace f4m_142adbf90

// @f4 0x142adbfc0
namespace f4m_142adbfc0 {
extern unsigned char DAT_14381d1c8[];
void FUN_1412d4920(int, void*);
void FUN_142936bcc(void (*)());
void FUN_142bfa980();

void FUN_142adbfc0()
{
    FUN_1412d4920(0xc, DAT_14381d1c8);
    FUN_142936bcc(FUN_142bfa980);
}
}   // namespace f4m_142adbfc0

// @f4 0x142adbff0
namespace f4m_142adbff0 {
extern unsigned char DAT_14381d170[];
void FUN_1412d4920(int, void*);
void FUN_142936bcc(void (*)());
void FUN_142bfa9b0();

void FUN_142adbff0()
{
    FUN_1412d4920(0x1e, DAT_14381d170);
    FUN_142936bcc(FUN_142bfa9b0);
}
}   // namespace f4m_142adbff0

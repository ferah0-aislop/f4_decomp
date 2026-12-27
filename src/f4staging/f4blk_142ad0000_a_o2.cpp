// src/f4staging/f4blk_142ad0000_a_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#define BSFIXEDSTRING_ALL_CLASSES
#include "f4_common.h"
#include "BSFixedString.h"


// @f4 0x142ada000
namespace f4m_142ada000 {
// One definition, two functions: its dynamic initializer 0x142ada000 and its atexit destructor 0x142bf9cf0.
BSFixedString DAT_145ade8f8("self");
}   // namespace f4m_142ada000

// @f4 0x142ada030
namespace f4m_142ada030 {
// One definition, two functions: its dynamic initializer 0x142ada030 and its atexit destructor 0x142bf9d00.
BSFixedString DAT_145ade8f0("::State");
}   // namespace f4m_142ada030

// @f4 0x142ada090
namespace f4m_142ada090 {
// One definition, two functions: its dynamic initializer 0x142ada090 and its atexit destructor 0x142bf9d20.
BSFixedString DAT_145ade928("ScriptObject");
}   // namespace f4m_142ada090

// @f4 0x142ada0f0
namespace f4m_142ada0f0 {
// One definition, two functions: its dynamic initializer 0x142ada0f0 and its atexit destructor 0x142bf9d40.
BSFixedString DAT_145ade920("self");
}   // namespace f4m_142ada0f0

// @f4 0x142ada120
namespace f4m_142ada120 {
// One definition, two functions: its dynamic initializer 0x142ada120 and its atexit destructor 0x142bf9d50.
BSFixedString DAT_145ade918("::State");
}   // namespace f4m_142ada120

// @f4 0x142ada180
namespace f4m_142ada180 {
// One definition, two functions: its dynamic initializer 0x142ada180 and its atexit destructor 0x142bf9d70.
BSFixedString DAT_145ade950("ScriptObject");
}   // namespace f4m_142ada180

// @f4 0x142ada1e0
namespace f4m_142ada1e0 {
// One definition, two functions: its dynamic initializer 0x142ada1e0 and its atexit destructor 0x142bf9d90.
BSFixedString DAT_145ade948("self");
}   // namespace f4m_142ada1e0

// @f4 0x142ada210
namespace f4m_142ada210 {
// One definition, two functions: its dynamic initializer 0x142ada210 and its atexit destructor 0x142bf9da0.
BSFixedString DAT_145ade940("::State");
}   // namespace f4m_142ada210

// @f4 0x142ada2d0
namespace f4m_142ada2d0 {
extern unsigned char DAT_145ade980[];
void FUN_1414a5bf0(void* apData, int aiValue);

void FUN_142ada2d0()
{
	FUN_1414a5bf0(DAT_145ade980, 0);
}
}   // namespace f4m_142ada2d0

// @f4 0x142ada2e0
namespace f4m_142ada2e0 {
// One definition, two functions: its dynamic initializer 0x142ada2e0 and its atexit destructor 0x142bf9e40.
BSFixedString DAT_145ade978("ScriptObject");
}   // namespace f4m_142ada2e0

// @f4 0x142ada340
namespace f4m_142ada340 {
// One definition, two functions: its dynamic initializer 0x142ada340 and its atexit destructor 0x142bf9e60.
BSFixedString DAT_145ade970("self");
}   // namespace f4m_142ada340

// @f4 0x142ada370
namespace f4m_142ada370 {
// One definition, two functions: its dynamic initializer 0x142ada370 and its atexit destructor 0x142bf9e70.
BSFixedString DAT_145ade968("::State");
}   // namespace f4m_142ada370

// @f4 0x142ada3d0
namespace f4m_142ada3d0 {
// One definition, two functions: its dynamic initializer 0x142ada3d0 and its atexit destructor 0x142bf9e90.
BSFixedString DAT_145ade988("conditional");
}   // namespace f4m_142ada3d0

// @f4 0x142ada480
namespace f4m_142ada480 {
extern float DAT_145ade9bc;
extern float DAT_142c494e8;
extern float DAT_145ade9b8;
// src: reasoned name; initializes a scaled floating-point setting.
void InitializeScaledFloatSetting()
{
    DAT_145ade9b8 = DAT_142c494e8 * DAT_145ade9bc;
}
}   // namespace f4m_142ada480

// @f4 0x142ada4a0
namespace f4m_142ada4a0 {
extern float DAT_14381c008;
extern float DAT_145ade9bc;

void FUN_142ada4a0()
{
    DAT_145ade9bc = DAT_14381c008;
}
}   // namespace f4m_142ada4a0

// @f4 0x142ada4c0
namespace f4m_142ada4c0 {
extern unsigned char DAT_145ade9c8[];
void FUN_1414a5bf0(void* apData, int aiValue);

void FUN_142ada4c0()
{
	FUN_1414a5bf0(DAT_145ade9c8, 0);
}
}   // namespace f4m_142ada4c0

// @f4 0x142ada4d0
namespace f4m_142ada4d0 {
extern float DAT_14381c03c;
extern float DAT_145ade9d8;

// Derives one global setting from another at startup.
void FUN_142ada4d0()
{
    DAT_145ade9d8 = 1.0f / DAT_14381c03c;
}
}   // namespace f4m_142ada4d0

// @f4 0x142ada4f0
namespace f4m_142ada4f0 {
extern float DAT_145ade9b8;
extern float DAT_145ade9d4;

void FUN_142ada4f0()
{
    DAT_145ade9d4 = DAT_145ade9b8;
}
}   // namespace f4m_142ada4f0

// @f4 0x142ada510
namespace f4m_142ada510 {
extern float DAT_145ade9b8;
extern float DAT_145ade9c0;

void FUN_142ada510()
{
    DAT_145ade9c0 = DAT_145ade9b8;
}
}   // namespace f4m_142ada510

// @f4 0x142ada530
namespace f4m_142ada530 {
extern float DAT_145ade9bc;
extern float DAT_145ade9c4;

void FUN_142ada530()
{
    DAT_145ade9c4 = DAT_145ade9bc;
}
}   // namespace f4m_142ada530

// @f4 0x142ada550
namespace f4m_142ada550 {
extern float DAT_145ade9bc;
extern float DAT_145ade9d0;

void FUN_142ada550()
{
    DAT_145ade9d0 = DAT_145ade9bc;
}
}   // namespace f4m_142ada550

// @f4 0x142ada570
namespace f4m_142ada570 {
// One definition, two functions: its dynamic initializer 0x142ada570 and its atexit destructor 0x142bf9f40.
BSFixedString DAT_145ade9b0("ScriptObject");
}   // namespace f4m_142ada570

// @f4 0x142ada5d0
namespace f4m_142ada5d0 {
// One definition, two functions: its dynamic initializer 0x142ada5d0 and its atexit destructor 0x142bf9f60.
BSFixedString DAT_145ade9a8("self");
}   // namespace f4m_142ada5d0

// @f4 0x142ada600
namespace f4m_142ada600 {
extern unsigned char DAT_14381c040[];
void FUN_1412d4920(int, void*);
void FUN_142936bcc(void (*)());
void FUN_142bf9f70();

void FUN_142ada600()
{
    FUN_1412d4920(0x12, DAT_14381c040);
    FUN_142936bcc(FUN_142bf9f70);
}
}   // namespace f4m_142ada600

// @f4 0x142ada630
namespace f4m_142ada630 {
// One definition, two functions: its dynamic initializer 0x142ada630 and its atexit destructor 0x142bf9fa0.
BSFixedString DAT_145ade9a0("::State");
}   // namespace f4m_142ada630

// @f4 0x142ada690
namespace f4m_142ada690 {
// One definition, two functions: its dynamic initializer 0x142ada690 and its atexit destructor 0x142bf9fc0.
BSFixedString DAT_145ade9e0("conditional");
}   // namespace f4m_142ada690

// @f4 0x142ada6c0
namespace f4m_142ada6c0 {
extern float DAT_145ade9d8;
extern float DAT_145adea00;
extern float DAT_145adea04;
extern float DAT_145adea08;

void FUN_142ada6c0()
{
	DAT_145adea00 = DAT_145ade9d8;
	DAT_145adea04 = DAT_145ade9d8;
	DAT_145adea08 = DAT_145ade9d8;
}
}   // namespace f4m_142ada6c0

// @f4 0x142ada6f0
namespace f4m_142ada6f0 {
extern float DAT_14381c03c;
extern float DAT_145ade9f0;
extern float DAT_145ade9f4;
extern float DAT_145ade9f8;

void FUN_142ada6f0()
{
	DAT_145ade9f0 = DAT_14381c03c;
	DAT_145ade9f4 = DAT_14381c03c;
	DAT_145ade9f8 = DAT_14381c03c;
}
}   // namespace f4m_142ada6f0

// @f4 0x142ada720
namespace f4m_142ada720 {
// One definition, two functions: its dynamic initializer 0x142ada720 and its atexit destructor 0x142bf9fd0.
BSFixedString DAT_145adea30("ScriptObject");
}   // namespace f4m_142ada720

// @f4 0x142ada780
namespace f4m_142ada780 {
// One definition, two functions: its dynamic initializer 0x142ada780 and its atexit destructor 0x142bf9ff0.
BSFixedString DAT_145adea28("self");
}   // namespace f4m_142ada780

// @f4 0x142ada7b0
namespace f4m_142ada7b0 {
// One definition, two functions: its dynamic initializer 0x142ada7b0 and its atexit destructor 0x142bfa000.
BSFixedString DAT_145adea20("::State");
}   // namespace f4m_142ada7b0

// @f4 0x142ada830
namespace f4m_142ada830 {
extern unsigned char DAT_145adea60[];
void FUN_1414a5bf0(void* apData, int aiValue);

void FUN_142ada830()
{
	FUN_1414a5bf0(DAT_145adea60, 0);
}
}   // namespace f4m_142ada830

// @f4 0x142ada840
namespace f4m_142ada840 {
// One definition, two functions: its dynamic initializer 0x142ada840 and its atexit destructor 0x142bfa040.
BSFixedString DAT_145adea58("ScriptObject");
}   // namespace f4m_142ada840

// @f4 0x142ada8a0
namespace f4m_142ada8a0 {
// One definition, two functions: its dynamic initializer 0x142ada8a0 and its atexit destructor 0x142bfa060.
BSFixedString DAT_145adea50("self");
}   // namespace f4m_142ada8a0

// @f4 0x142ada8d0
namespace f4m_142ada8d0 {
// One definition, two functions: its dynamic initializer 0x142ada8d0 and its atexit destructor 0x142bfa070.
BSFixedString DAT_145adea48("::State");
}   // namespace f4m_142ada8d0

// @f4 0x142ada930
namespace f4m_142ada930 {
// One definition, two functions: its dynamic initializer 0x142ada930 and its atexit destructor 0x142bfa090.
BSFixedString DAT_145adea88("ScriptObject");
}   // namespace f4m_142ada930

// @f4 0x142ada990
namespace f4m_142ada990 {
// One definition, two functions: its dynamic initializer 0x142ada990 and its atexit destructor 0x142bfa0b0.
BSFixedString DAT_145adea80("self");
}   // namespace f4m_142ada990

// @f4 0x142ada9c0
namespace f4m_142ada9c0 {
// One definition, two functions: its dynamic initializer 0x142ada9c0 and its atexit destructor 0x142bfa0c0.
BSFixedString DAT_145adea78("::State");
}   // namespace f4m_142ada9c0

// @f4 0x142adaa20
namespace f4m_142adaa20 {
// One definition, two functions: its dynamic initializer 0x142adaa20 and its atexit destructor 0x142bfa0e0.
BSFixedString DAT_145adeab0("ScriptObject");
}   // namespace f4m_142adaa20

// @f4 0x142adaa80
namespace f4m_142adaa80 {
// One definition, two functions: its dynamic initializer 0x142adaa80 and its atexit destructor 0x142bfa100.
BSFixedString DAT_145adeaa8("self");
}   // namespace f4m_142adaa80

// @f4 0x142adaab0
namespace f4m_142adaab0 {
// One definition, two functions: its dynamic initializer 0x142adaab0 and its atexit destructor 0x142bfa110.
BSFixedString DAT_145adeaa0("::State");
}   // namespace f4m_142adaab0

// @f4 0x142adab10
namespace f4m_142adab10 {
// One definition, two functions: its dynamic initializer 0x142adab10 and its atexit destructor 0x142bfa130.
BSFixedString DAT_145adead8("ScriptObject");
}   // namespace f4m_142adab10

// @f4 0x142adae40
namespace f4m_142adae40 {
// One definition, two functions: its dynamic initializer 0x142adae40 and its atexit destructor 0x142bfa240.
BSFixedString DAT_145adeb48("self");
}   // namespace f4m_142adae40

// @f4 0x142adad50
namespace f4m_142adad50 {
// One definition, two functions: its dynamic initializer 0x142adad50 and its atexit destructor 0x142bfa1f0.
BSFixedString DAT_145adeb20("self");
}   // namespace f4m_142adad50

// @f4 0x142adaf00
namespace f4m_142adaf00 {
// One definition, two functions: its dynamic initializer 0x142adaf00 and its atexit destructor 0x142bfa280.
BSFixedString DAT_145adeb80("ScriptObject");
}   // namespace f4m_142adaf00

// @f4 0x142adaf90
namespace f4m_142adaf90 {
// One definition, two functions: its dynamic initializer 0x142adaf90 and its atexit destructor 0x142bfa2b0.
BSFixedString DAT_145adeb70("::State");
}   // namespace f4m_142adaf90

// @f4 0x142adae70
namespace f4m_142adae70 {
// One definition, two functions: its dynamic initializer 0x142adae70 and its atexit destructor 0x142bfa250.
BSFixedString DAT_145adeb40("::State");
}   // namespace f4m_142adae70

// @f4 0x142adaba0
namespace f4m_142adaba0 {
// One definition, two functions: its dynamic initializer 0x142adaba0 and its atexit destructor 0x142bfa160.
BSFixedString DAT_145adeac8("::State");
}   // namespace f4m_142adaba0

// @f4 0x142adac60
namespace f4m_142adac60 {
// One definition, two functions: its dynamic initializer 0x142adac60 and its atexit destructor 0x142bfa1a0.
BSFixedString DAT_145adeaf8("self");
}   // namespace f4m_142adac60

// @f4 0x142adaff0
namespace f4m_142adaff0 {
// One definition, two functions: its dynamic initializer 0x142adaff0 and its atexit destructor 0x142bfa2d0.
BSFixedString DAT_145adeb88("conditional");
}   // namespace f4m_142adaff0

// @f4 0x142adab70
namespace f4m_142adab70 {
// One definition, two functions: its dynamic initializer 0x142adab70 and its atexit destructor 0x142bfa150.
BSFixedString DAT_145adead0("self");
}   // namespace f4m_142adab70

// @f4 0x142adad80
namespace f4m_142adad80 {
// One definition, two functions: its dynamic initializer 0x142adad80 and its atexit destructor 0x142bfa200.
BSFixedString DAT_145adeb18("::State");
}   // namespace f4m_142adad80

// @f4 0x142adacf0
namespace f4m_142adacf0 {
// One definition, two functions: its dynamic initializer 0x142adacf0 and its atexit destructor 0x142bfa1d0.
BSFixedString DAT_145adeb28("ScriptObject");
}   // namespace f4m_142adacf0

// @f4 0x142adaf60
namespace f4m_142adaf60 {
// One definition, two functions: its dynamic initializer 0x142adaf60 and its atexit destructor 0x142bfa2a0.
BSFixedString DAT_145adeb78("self");
}   // namespace f4m_142adaf60

// @f4 0x142adac90
namespace f4m_142adac90 {
// One definition, two functions: its dynamic initializer 0x142adac90 and its atexit destructor 0x142bfa1b0.
BSFixedString DAT_145adeaf0("::State");
}   // namespace f4m_142adac90

// @f4 0x142adac00
namespace f4m_142adac00 {
// One definition, two functions: its dynamic initializer 0x142adac00 and its atexit destructor 0x142bfa180.
BSFixedString DAT_145adeb00("ScriptObject");
}   // namespace f4m_142adac00

// @f4 0x142adade0
namespace f4m_142adade0 {
// One definition, two functions: its dynamic initializer 0x142adade0 and its atexit destructor 0x142bfa220.
BSFixedString DAT_145adeb50("ScriptObject");
}   // namespace f4m_142adade0

// @f4 0x142adaed0
namespace f4m_142adaed0 {
// One definition, two functions: its dynamic initializer 0x142adaed0 and its atexit destructor 0x142bfa270.
BSFixedString DAT_145adeb58("conditional");
}   // namespace f4m_142adaed0

// @f4 0x142ada060
namespace f4m_142ada060 {
// One definition, two functions: its dynamic initializer 0x142ada060 and its atexit destructor 0x142bf9d10.
BSFixedString DAT_145ade8e8("");
}   // namespace f4m_142ada060

// @f4 0x142ada0c0
namespace f4m_142ada0c0 {
// One definition, two functions: its dynamic initializer 0x142ada0c0 and its atexit destructor 0x142bf9d30.
BSFixedString DAT_145ade908("");
}   // namespace f4m_142ada0c0

// @f4 0x142ada150
namespace f4m_142ada150 {
// One definition, two functions: its dynamic initializer 0x142ada150 and its atexit destructor 0x142bf9d60.
BSFixedString DAT_145ade910("");
}   // namespace f4m_142ada150

// @f4 0x142ada1b0
namespace f4m_142ada1b0 {
// One definition, two functions: its dynamic initializer 0x142ada1b0 and its atexit destructor 0x142bf9d80.
BSFixedString DAT_145ade930("");
}   // namespace f4m_142ada1b0

// @f4 0x142ada240
namespace f4m_142ada240 {
// One definition, two functions: its dynamic initializer 0x142ada240 and its atexit destructor 0x142bf9db0.
BSFixedString DAT_145ade938("");
}   // namespace f4m_142ada240

// @f4 0x142ada310
namespace f4m_142ada310 {
// One definition, two functions: its dynamic initializer 0x142ada310 and its atexit destructor 0x142bf9e50.
BSFixedString DAT_145ade958("");
}   // namespace f4m_142ada310

// @f4 0x142ada3a0
namespace f4m_142ada3a0 {
// One definition, two functions: its dynamic initializer 0x142ada3a0 and its atexit destructor 0x142bf9e80.
BSFixedString DAT_145ade960("");
}   // namespace f4m_142ada3a0

// @f4 0x142ada5a0
namespace f4m_142ada5a0 {
// One definition, two functions: its dynamic initializer 0x142ada5a0 and its atexit destructor 0x142bf9f50.
BSFixedString DAT_145ade990("");
}   // namespace f4m_142ada5a0

// @f4 0x142ada660
namespace f4m_142ada660 {
// One definition, two functions: its dynamic initializer 0x142ada660 and its atexit destructor 0x142bf9fb0.
BSFixedString DAT_145ade998("");
}   // namespace f4m_142ada660

// @f4 0x142ada750
namespace f4m_142ada750 {
// One definition, two functions: its dynamic initializer 0x142ada750 and its atexit destructor 0x142bf9fe0.
BSFixedString DAT_145adea10("");
}   // namespace f4m_142ada750

// @f4 0x142ada7e0
namespace f4m_142ada7e0 {
// One definition, two functions: its dynamic initializer 0x142ada7e0 and its atexit destructor 0x142bfa010.
BSFixedString DAT_145adea18("");
}   // namespace f4m_142ada7e0

// @f4 0x142ada870
namespace f4m_142ada870 {
// One definition, two functions: its dynamic initializer 0x142ada870 and its atexit destructor 0x142bfa050.
BSFixedString DAT_145adea38("");
}   // namespace f4m_142ada870

// @f4 0x142ada900
namespace f4m_142ada900 {
// One definition, two functions: its dynamic initializer 0x142ada900 and its atexit destructor 0x142bfa080.
BSFixedString DAT_145adea40("");
}   // namespace f4m_142ada900

// @f4 0x142ada960
namespace f4m_142ada960 {
// One definition, two functions: its dynamic initializer 0x142ada960 and its atexit destructor 0x142bfa0a0.
BSFixedString DAT_145adea68("");
}   // namespace f4m_142ada960

// @f4 0x142ada9f0
namespace f4m_142ada9f0 {
// One definition, two functions: its dynamic initializer 0x142ada9f0 and its atexit destructor 0x142bfa0d0.
BSFixedString DAT_145adea70("");
}   // namespace f4m_142ada9f0

// @f4 0x142adaa50
namespace f4m_142adaa50 {
// One definition, two functions: its dynamic initializer 0x142adaa50 and its atexit destructor 0x142bfa0f0.
BSFixedString DAT_145adea90("");
}   // namespace f4m_142adaa50

// @f4 0x142adaae0
namespace f4m_142adaae0 {
// One definition, two functions: its dynamic initializer 0x142adaae0 and its atexit destructor 0x142bfa120.
BSFixedString DAT_145adea98("");
}   // namespace f4m_142adaae0

// @f4 0x142adab40
namespace f4m_142adab40 {
// One definition, two functions: its dynamic initializer 0x142adab40 and its atexit destructor 0x142bfa140.
BSFixedString DAT_145adeab8("");
}   // namespace f4m_142adab40

// @f4 0x142adabd0
namespace f4m_142adabd0 {
// One definition, two functions: its dynamic initializer 0x142adabd0 and its atexit destructor 0x142bfa170.
BSFixedString DAT_145adeac0("");
}   // namespace f4m_142adabd0

// @f4 0x142adac30
namespace f4m_142adac30 {
// One definition, two functions: its dynamic initializer 0x142adac30 and its atexit destructor 0x142bfa190.
BSFixedString DAT_145adeae0("");
}   // namespace f4m_142adac30

// @f4 0x142adacc0
namespace f4m_142adacc0 {
// One definition, two functions: its dynamic initializer 0x142adacc0 and its atexit destructor 0x142bfa1c0.
BSFixedString DAT_145adeae8("");
}   // namespace f4m_142adacc0

// @f4 0x142adad20
namespace f4m_142adad20 {
// One definition, two functions: its dynamic initializer 0x142adad20 and its atexit destructor 0x142bfa1e0.
BSFixedString DAT_145adeb08("");
}   // namespace f4m_142adad20

// @f4 0x142adadb0
namespace f4m_142adadb0 {
// One definition, two functions: its dynamic initializer 0x142adadb0 and its atexit destructor 0x142bfa210.
BSFixedString DAT_145adeb10("");
}   // namespace f4m_142adadb0

// @f4 0x142adae10
namespace f4m_142adae10 {
// One definition, two functions: its dynamic initializer 0x142adae10 and its atexit destructor 0x142bfa230.
BSFixedString DAT_145adeb30("");
}   // namespace f4m_142adae10

// @f4 0x142adaea0
namespace f4m_142adaea0 {
// One definition, two functions: its dynamic initializer 0x142adaea0 and its atexit destructor 0x142bfa260.
BSFixedString DAT_145adeb38("");
}   // namespace f4m_142adaea0

// @f4 0x142adaf30
namespace f4m_142adaf30 {
// One definition, two functions: its dynamic initializer 0x142adaf30 and its atexit destructor 0x142bfa290.
BSFixedString DAT_145adeb60("");
}   // namespace f4m_142adaf30

// @f4 0x142adafc0
namespace f4m_142adafc0 {
// One definition, two functions: its dynamic initializer 0x142adafc0 and its atexit destructor 0x142bfa2c0.
BSFixedString DAT_145adeb68("");
}   // namespace f4m_142adafc0

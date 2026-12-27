// src/f4staging/f4blk_142ad0000_6_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#define BSFIXEDSTRING_ALL_CLASSES
#include "f4_common.h"
#include "BSFixedString.h"


// @f4 0x142ad6030
namespace f4m_142ad6030 {
extern unsigned char DAT_1438163e8[];
void FUN_1412d4920(int, void*);
void FUN_142936bcc(void (*)());
void FUN_142bf84f0();

void FUN_142ad6030()
{
    FUN_1412d4920(0xa, DAT_1438163e8);
    FUN_142936bcc(FUN_142bf84f0);
}
}   // namespace f4m_142ad6030

// @f4 0x142ad6060
namespace f4m_142ad6060 {
extern unsigned char DAT_1438163e0[];
void FUN_1412d4920(int, void*);
void FUN_142936bcc(void (*)());
void FUN_142bf8520();

void FUN_142ad6060()
{
    FUN_1412d4920(0x14, DAT_1438163e0);
    FUN_142936bcc(FUN_142bf8520);
}
}   // namespace f4m_142ad6060

// @f4 0x142ad6150
namespace f4m_142ad6150 {
extern float DAT_145addbd8;
extern float DAT_145addc40;
extern float DAT_145addc44;
extern float DAT_145addc48;

void FUN_142ad6150()
{
	DAT_145addc40 = DAT_145addbd8;
	DAT_145addc44 = DAT_145addbd8;
	DAT_145addc48 = DAT_145addbd8;
}
}   // namespace f4m_142ad6150

// @f4 0x142ad6180
namespace f4m_142ad6180 {
extern float DAT_143816394;
extern float DAT_145addc30;
extern float DAT_145addc34;
extern float DAT_145addc38;

void FUN_142ad6180()
{
	DAT_145addc30 = DAT_143816394;
	DAT_145addc34 = DAT_143816394;
	DAT_145addc38 = DAT_143816394;
}
}   // namespace f4m_142ad6180

// @f4 0x142ad61b0
namespace f4m_142ad61b0 {
void FUN_142936bcc(void (*)());
void FUN_142bf8590();

void FUN_142ad61b0()
{
    FUN_142936bcc(FUN_142bf8590);
}
}   // namespace f4m_142ad61b0

// @f4 0x142ad6220
namespace f4m_142ad6220 {
// One definition, two functions: its dynamic initializer 0x142ad6220 and its atexit destructor 0x142bf85c0.
BSFixedString DAT_145addee0("self");
}   // namespace f4m_142ad6220

// @f4 0x142ad61c0
namespace f4m_142ad61c0 {
// One definition, two functions: its dynamic initializer 0x142ad61c0 and its atexit destructor 0x142bf85a0.
BSFixedString DAT_145addee8("ScriptObject");
}   // namespace f4m_142ad61c0

// @f4 0x142ad6090
namespace f4m_142ad6090 {
// One definition, two functions: its dynamic initializer 0x142ad6090 and its atexit destructor 0x142bf8550.
BSFixedString DAT_145addbf8("self");
}   // namespace f4m_142ad6090

// @f4 0x142ad60c0
namespace f4m_142ad60c0 {
// One definition, two functions: its dynamic initializer 0x142ad60c0 and its atexit destructor 0x142bf8560.
BSFixedString DAT_145addbf0("::State");
}   // namespace f4m_142ad60c0

// @f4 0x142ad6120
namespace f4m_142ad6120 {
// One definition, two functions: its dynamic initializer 0x142ad6120 and its atexit destructor 0x142bf8580.
BSFixedString DAT_145addc20("conditional");
}   // namespace f4m_142ad6120

// @f4 0x142ad6250
namespace f4m_142ad6250 {
// One definition, two functions: its dynamic initializer 0x142ad6250 and its atexit destructor 0x142bf85d0.
BSFixedString DAT_145added8("::State");
}   // namespace f4m_142ad6250

// @f4 0x142ad62d0
namespace f4m_142ad62d0 {
// One definition, two functions: its dynamic initializer 0x142ad62d0 and its atexit destructor 0x142bf8610.
BSFixedString DAT_145addf10("ScriptObject");
}   // namespace f4m_142ad62d0

// @f4 0x142ad6330
namespace f4m_142ad6330 {
// One definition, two functions: its dynamic initializer 0x142ad6330 and its atexit destructor 0x142bf8630.
BSFixedString DAT_145addf08("self");
}   // namespace f4m_142ad6330

// @f4 0x142ad6360
namespace f4m_142ad6360 {
// One definition, two functions: its dynamic initializer 0x142ad6360 and its atexit destructor 0x142bf8640.
BSFixedString DAT_145addf00("::State");
}   // namespace f4m_142ad6360

// @f4 0x142ad63c0
namespace f4m_142ad63c0 {
// One definition, two functions: its dynamic initializer 0x142ad63c0 and its atexit destructor 0x142bf8660.
BSFixedString DAT_145addf38("ScriptObject");
}   // namespace f4m_142ad63c0

// @f4 0x142ad6420
namespace f4m_142ad6420 {
// One definition, two functions: its dynamic initializer 0x142ad6420 and its atexit destructor 0x142bf8680.
BSFixedString DAT_145addf30("self");
}   // namespace f4m_142ad6420

// @f4 0x142ad6450
namespace f4m_142ad6450 {
// One definition, two functions: its dynamic initializer 0x142ad6450 and its atexit destructor 0x142bf8690.
BSFixedString DAT_145addf28("::State");
}   // namespace f4m_142ad6450

// @f4 0x142ad64b0
namespace f4m_142ad64b0 {
// One definition, two functions: its dynamic initializer 0x142ad64b0 and its atexit destructor 0x142bf86b0.
BSFixedString DAT_145addf60("ScriptObject");
}   // namespace f4m_142ad64b0

// @f4 0x142ad6510
namespace f4m_142ad6510 {
// One definition, two functions: its dynamic initializer 0x142ad6510 and its atexit destructor 0x142bf86d0.
BSFixedString DAT_145addf58("self");
}   // namespace f4m_142ad6510

// @f4 0x142ad6540
namespace f4m_142ad6540 {
// One definition, two functions: its dynamic initializer 0x142ad6540 and its atexit destructor 0x142bf86e0.
BSFixedString DAT_145addf50("::State");
}   // namespace f4m_142ad6540

// @f4 0x142ad65a0
namespace f4m_142ad65a0 {
// One definition, two functions: its dynamic initializer 0x142ad65a0 and its atexit destructor 0x142bf8700.
BSFixedString DAT_145addf88("ScriptObject");
}   // namespace f4m_142ad65a0

// @f4 0x142ad6600
namespace f4m_142ad6600 {
// One definition, two functions: its dynamic initializer 0x142ad6600 and its atexit destructor 0x142bf8720.
BSFixedString DAT_145addf80("self");
}   // namespace f4m_142ad6600

// @f4 0x142ad6630
namespace f4m_142ad6630 {
// One definition, two functions: its dynamic initializer 0x142ad6630 and its atexit destructor 0x142bf8730.
BSFixedString DAT_145addf78("::State");
}   // namespace f4m_142ad6630

// @f4 0x142ad6690
namespace f4m_142ad6690 {
// One definition, two functions: its dynamic initializer 0x142ad6690 and its atexit destructor 0x142bf8750.
BSFixedString DAT_145addfb0("ScriptObject");
}   // namespace f4m_142ad6690

// @f4 0x142ad66f0
namespace f4m_142ad66f0 {
// One definition, two functions: its dynamic initializer 0x142ad66f0 and its atexit destructor 0x142bf8770.
BSFixedString DAT_145addfa8("self");
}   // namespace f4m_142ad66f0

// @f4 0x142ad6720
namespace f4m_142ad6720 {
// One definition, two functions: its dynamic initializer 0x142ad6720 and its atexit destructor 0x142bf8780.
BSFixedString DAT_145addfa0("::State");
}   // namespace f4m_142ad6720

// @f4 0x142ad67f0
namespace f4m_142ad67f0 {
extern float DAT_145addff0;
extern float DAT_145addffc;

// Derives one global setting from another at startup.
void FUN_142ad67f0()
{
    DAT_145addffc = DAT_145addff0 * 15.0f;
}
}   // namespace f4m_142ad67f0

// @f4 0x142ad6810
namespace f4m_142ad6810 {
extern float DAT_143817c08;
extern float DAT_145addff0;

void FUN_142ad6810()
{
    DAT_145addff0 = DAT_143817c08;
}
}   // namespace f4m_142ad6810

// @f4 0x142ad6830
namespace f4m_142ad6830 {
extern unsigned char DAT_145addfe8[];
void FUN_1414a5bf0(void* apData, int aiValue);

void FUN_142ad6830()
{
	FUN_1414a5bf0(DAT_145addfe8, 0);
}
}   // namespace f4m_142ad6830

// @f4 0x142ad6840
namespace f4m_142ad6840 {
extern float DAT_143817c3c;
extern float DAT_145ade004;

// Derives one global setting from another at startup.
void FUN_142ad6840()
{
    DAT_145ade004 = 1.0f / DAT_143817c3c;
}
}   // namespace f4m_142ad6840

// @f4 0x142ad6860
namespace f4m_142ad6860 {
extern float DAT_145addffc;
extern float DAT_145ade000;

void FUN_142ad6860()
{
    DAT_145ade000 = DAT_145addffc;
}
}   // namespace f4m_142ad6860

// @f4 0x142ad6880
namespace f4m_142ad6880 {
extern float DAT_145addff0;
extern float DAT_145addff4;

void FUN_142ad6880()
{
    DAT_145addff4 = DAT_145addff0;
}
}   // namespace f4m_142ad6880

// @f4 0x142ad68a0
namespace f4m_142ad68a0 {
extern float DAT_145addff0;
extern float DAT_145addff8;

void FUN_142ad68a0()
{
    DAT_145addff8 = DAT_145addff0;
}
}   // namespace f4m_142ad68a0

// @f4 0x142ad68c0
namespace f4m_142ad68c0 {
// One definition, two functions: its dynamic initializer 0x142ad68c0 and its atexit destructor 0x142bf8830.
BSFixedString DAT_145addfe0("ScriptObject");
}   // namespace f4m_142ad68c0

// @f4 0x142ad6920
namespace f4m_142ad6920 {
// One definition, two functions: its dynamic initializer 0x142ad6920 and its atexit destructor 0x142bf8850.
BSFixedString DAT_145addfd8("self");
}   // namespace f4m_142ad6920

// @f4 0x142ad6950
namespace f4m_142ad6950 {
// One definition, two functions: its dynamic initializer 0x142ad6950 and its atexit destructor 0x142bf8860.
BSFixedString DAT_145addfd0("::State");
}   // namespace f4m_142ad6950

// @f4 0x142ad69b0
namespace f4m_142ad69b0 {
extern float DAT_145ade004;
extern float DAT_145ade020;
extern float DAT_145ade024;
extern float DAT_145ade028;

void FUN_142ad69b0()
{
	DAT_145ade020 = DAT_145ade004;
	DAT_145ade024 = DAT_145ade004;
	DAT_145ade028 = DAT_145ade004;
}
}   // namespace f4m_142ad69b0

// @f4 0x142ad69e0
namespace f4m_142ad69e0 {
extern float DAT_143817c3c;
extern float DAT_145ade010;
extern float DAT_145ade014;
extern float DAT_145ade018;

void FUN_142ad69e0()
{
	DAT_145ade010 = DAT_143817c3c;
	DAT_145ade014 = DAT_143817c3c;
	DAT_145ade018 = DAT_143817c3c;
}
}   // namespace f4m_142ad69e0

// @f4 0x142ad6a10
namespace f4m_142ad6a10 {
// One definition, two functions: its dynamic initializer 0x142ad6a10 and its atexit destructor 0x142bf8880.
BSFixedString DAT_145ade050("ScriptObject");
}   // namespace f4m_142ad6a10

// @f4 0x142ad6a70
namespace f4m_142ad6a70 {
// One definition, two functions: its dynamic initializer 0x142ad6a70 and its atexit destructor 0x142bf88a0.
BSFixedString DAT_145ade048("self");
}   // namespace f4m_142ad6a70

// @f4 0x142ad6aa0
namespace f4m_142ad6aa0 {
// One definition, two functions: its dynamic initializer 0x142ad6aa0 and its atexit destructor 0x142bf88b0.
BSFixedString DAT_145ade040("::State");
}   // namespace f4m_142ad6aa0

// @f4 0x142ad6b00
namespace f4m_142ad6b00 {
// One definition, two functions: its dynamic initializer 0x142ad6b00 and its atexit destructor 0x142bf88d0.
BSFixedString DAT_145ade078("ScriptObject");
}   // namespace f4m_142ad6b00

// @f4 0x142ad6b60
namespace f4m_142ad6b60 {
// One definition, two functions: its dynamic initializer 0x142ad6b60 and its atexit destructor 0x142bf88f0.
BSFixedString DAT_145ade070("self");
}   // namespace f4m_142ad6b60

// @f4 0x142ad6b90
namespace f4m_142ad6b90 {
// One definition, two functions: its dynamic initializer 0x142ad6b90 and its atexit destructor 0x142bf8900.
BSFixedString DAT_145ade068("::State");
}   // namespace f4m_142ad6b90

// @f4 0x142ad6bf0
namespace f4m_142ad6bf0 {
// One definition, two functions: its dynamic initializer 0x142ad6bf0 and its atexit destructor 0x142bf8920.
BSFixedString DAT_145ade0a0("ScriptObject");
}   // namespace f4m_142ad6bf0

// @f4 0x142ad6c50
namespace f4m_142ad6c50 {
// One definition, two functions: its dynamic initializer 0x142ad6c50 and its atexit destructor 0x142bf8940.
BSFixedString DAT_145ade098("self");
}   // namespace f4m_142ad6c50

// @f4 0x142ad6c80
namespace f4m_142ad6c80 {
// One definition, two functions: its dynamic initializer 0x142ad6c80 and its atexit destructor 0x142bf8950.
BSFixedString DAT_145ade090("::State");
}   // namespace f4m_142ad6c80

// @f4 0x142ad6d00
namespace f4m_142ad6d00 {
extern unsigned char DAT_145ade0d0[];
void FUN_1414a5bf0(void* apData, int aiValue);

void FUN_142ad6d00()
{
	FUN_1414a5bf0(DAT_145ade0d0, 0);
}
}   // namespace f4m_142ad6d00

// @f4 0x142ad6d10
namespace f4m_142ad6d10 {
// One definition, two functions: its dynamic initializer 0x142ad6d10 and its atexit destructor 0x142bf8990.
BSFixedString DAT_145ade0c8("ScriptObject");
}   // namespace f4m_142ad6d10

// @f4 0x142ad6d70
namespace f4m_142ad6d70 {
// One definition, two functions: its dynamic initializer 0x142ad6d70 and its atexit destructor 0x142bf89b0.
BSFixedString DAT_145ade0c0("self");
}   // namespace f4m_142ad6d70

// @f4 0x142ad6da0
namespace f4m_142ad6da0 {
// One definition, two functions: its dynamic initializer 0x142ad6da0 and its atexit destructor 0x142bf89c0.
BSFixedString DAT_145ade0b8("::State");
}   // namespace f4m_142ad6da0

// @f4 0x142ad6e00
namespace f4m_142ad6e00 {
// One definition, two functions: its dynamic initializer 0x142ad6e00 and its atexit destructor 0x142bf89e0.
BSFixedString DAT_145ade0f8("ScriptObject");
}   // namespace f4m_142ad6e00

// @f4 0x142ad6e60
namespace f4m_142ad6e60 {
// One definition, two functions: its dynamic initializer 0x142ad6e60 and its atexit destructor 0x142bf8a00.
BSFixedString DAT_145ade0f0("self");
}   // namespace f4m_142ad6e60

// @f4 0x142ad6e90
namespace f4m_142ad6e90 {
// One definition, two functions: its dynamic initializer 0x142ad6e90 and its atexit destructor 0x142bf8a10.
BSFixedString DAT_145ade0e8("::State");
}   // namespace f4m_142ad6e90

// @f4 0x142ad6ef0
namespace f4m_142ad6ef0 {
// One definition, two functions: its dynamic initializer 0x142ad6ef0 and its atexit destructor 0x142bf8a30.
BSFixedString DAT_145ade100("conditional");
}   // namespace f4m_142ad6ef0

// @f4 0x142ad6f20
namespace f4m_142ad6f20 {
// One definition, two functions: its dynamic initializer 0x142ad6f20 and its atexit destructor 0x142bf8a40.
BSFixedString DAT_145ade128("ScriptObject");
}   // namespace f4m_142ad6f20

// @f4 0x142ad6f80
namespace f4m_142ad6f80 {
// One definition, two functions: its dynamic initializer 0x142ad6f80 and its atexit destructor 0x142bf8a60.
BSFixedString DAT_145ade120("self");
}   // namespace f4m_142ad6f80

// @f4 0x142ad6fb0
namespace f4m_142ad6fb0 {
// One definition, two functions: its dynamic initializer 0x142ad6fb0 and its atexit destructor 0x142bf8a70.
BSFixedString DAT_145ade118("::State");
}   // namespace f4m_142ad6fb0

// @f4 0x142ad6000
namespace f4m_142ad6000 {
// One definition, two functions: its dynamic initializer 0x142ad6000 and its atexit destructor 0x142bf84e0.
BSFixedString DAT_145addbe0("");
}   // namespace f4m_142ad6000

// @f4 0x142ad60f0
namespace f4m_142ad60f0 {
// One definition, two functions: its dynamic initializer 0x142ad60f0 and its atexit destructor 0x142bf8570.
BSFixedString DAT_145addbe8("");
}   // namespace f4m_142ad60f0

// @f4 0x142ad61f0
namespace f4m_142ad61f0 {
// One definition, two functions: its dynamic initializer 0x142ad61f0 and its atexit destructor 0x142bf85b0.
BSFixedString DAT_145addec8("");
}   // namespace f4m_142ad61f0

// @f4 0x142ad6280
namespace f4m_142ad6280 {
// One definition, two functions: its dynamic initializer 0x142ad6280 and its atexit destructor 0x142bf85e0.
BSFixedString DAT_145added0("");
}   // namespace f4m_142ad6280

// @f4 0x142ad6300
namespace f4m_142ad6300 {
// One definition, two functions: its dynamic initializer 0x142ad6300 and its atexit destructor 0x142bf8620.
BSFixedString DAT_145addef0("");
}   // namespace f4m_142ad6300

// @f4 0x142ad6390
namespace f4m_142ad6390 {
// One definition, two functions: its dynamic initializer 0x142ad6390 and its atexit destructor 0x142bf8650.
BSFixedString DAT_145addef8("");
}   // namespace f4m_142ad6390

// @f4 0x142ad63f0
namespace f4m_142ad63f0 {
// One definition, two functions: its dynamic initializer 0x142ad63f0 and its atexit destructor 0x142bf8670.
BSFixedString DAT_145addf18("");
}   // namespace f4m_142ad63f0

// @f4 0x142ad6480
namespace f4m_142ad6480 {
// One definition, two functions: its dynamic initializer 0x142ad6480 and its atexit destructor 0x142bf86a0.
BSFixedString DAT_145addf20("");
}   // namespace f4m_142ad6480

// @f4 0x142ad64e0
namespace f4m_142ad64e0 {
// One definition, two functions: its dynamic initializer 0x142ad64e0 and its atexit destructor 0x142bf86c0.
BSFixedString DAT_145addf40("");
}   // namespace f4m_142ad64e0

// @f4 0x142ad6570
namespace f4m_142ad6570 {
// One definition, two functions: its dynamic initializer 0x142ad6570 and its atexit destructor 0x142bf86f0.
BSFixedString DAT_145addf48("");
}   // namespace f4m_142ad6570

// @f4 0x142ad65d0
namespace f4m_142ad65d0 {
// One definition, two functions: its dynamic initializer 0x142ad65d0 and its atexit destructor 0x142bf8710.
BSFixedString DAT_145addf68("");
}   // namespace f4m_142ad65d0

// @f4 0x142ad6660
namespace f4m_142ad6660 {
// One definition, two functions: its dynamic initializer 0x142ad6660 and its atexit destructor 0x142bf8740.
BSFixedString DAT_145addf70("");
}   // namespace f4m_142ad6660

// @f4 0x142ad66c0
namespace f4m_142ad66c0 {
// One definition, two functions: its dynamic initializer 0x142ad66c0 and its atexit destructor 0x142bf8760.
BSFixedString DAT_145addf90("");
}   // namespace f4m_142ad66c0

// @f4 0x142ad6750
namespace f4m_142ad6750 {
// One definition, two functions: its dynamic initializer 0x142ad6750 and its atexit destructor 0x142bf8790.
BSFixedString DAT_145addf98("");
}   // namespace f4m_142ad6750

// @f4 0x142ad68f0
namespace f4m_142ad68f0 {
// One definition, two functions: its dynamic initializer 0x142ad68f0 and its atexit destructor 0x142bf8840.
BSFixedString DAT_145addfc0("");
}   // namespace f4m_142ad68f0

// @f4 0x142ad6980
namespace f4m_142ad6980 {
// One definition, two functions: its dynamic initializer 0x142ad6980 and its atexit destructor 0x142bf8870.
BSFixedString DAT_145addfc8("");
}   // namespace f4m_142ad6980

// @f4 0x142ad6a40
namespace f4m_142ad6a40 {
// One definition, two functions: its dynamic initializer 0x142ad6a40 and its atexit destructor 0x142bf8890.
BSFixedString DAT_145ade030("");
}   // namespace f4m_142ad6a40

// @f4 0x142ad6ad0
namespace f4m_142ad6ad0 {
// One definition, two functions: its dynamic initializer 0x142ad6ad0 and its atexit destructor 0x142bf88c0.
BSFixedString DAT_145ade038("");
}   // namespace f4m_142ad6ad0

// @f4 0x142ad6b30
namespace f4m_142ad6b30 {
// One definition, two functions: its dynamic initializer 0x142ad6b30 and its atexit destructor 0x142bf88e0.
BSFixedString DAT_145ade058("");
}   // namespace f4m_142ad6b30

// @f4 0x142ad6bc0
namespace f4m_142ad6bc0 {
// One definition, two functions: its dynamic initializer 0x142ad6bc0 and its atexit destructor 0x142bf8910.
BSFixedString DAT_145ade060("");
}   // namespace f4m_142ad6bc0

// @f4 0x142ad6c20
namespace f4m_142ad6c20 {
// One definition, two functions: its dynamic initializer 0x142ad6c20 and its atexit destructor 0x142bf8930.
BSFixedString DAT_145ade080("");
}   // namespace f4m_142ad6c20

// @f4 0x142ad6cb0
namespace f4m_142ad6cb0 {
// One definition, two functions: its dynamic initializer 0x142ad6cb0 and its atexit destructor 0x142bf8960.
BSFixedString DAT_145ade088("");
}   // namespace f4m_142ad6cb0

// @f4 0x142ad6d40
namespace f4m_142ad6d40 {
// One definition, two functions: its dynamic initializer 0x142ad6d40 and its atexit destructor 0x142bf89a0.
BSFixedString DAT_145ade0a8("");
}   // namespace f4m_142ad6d40

// @f4 0x142ad6dd0
namespace f4m_142ad6dd0 {
// One definition, two functions: its dynamic initializer 0x142ad6dd0 and its atexit destructor 0x142bf89d0.
BSFixedString DAT_145ade0b0("");
}   // namespace f4m_142ad6dd0

// @f4 0x142ad6e30
namespace f4m_142ad6e30 {
// One definition, two functions: its dynamic initializer 0x142ad6e30 and its atexit destructor 0x142bf89f0.
BSFixedString DAT_145ade0d8("");
}   // namespace f4m_142ad6e30

// @f4 0x142ad6ec0
namespace f4m_142ad6ec0 {
// One definition, two functions: its dynamic initializer 0x142ad6ec0 and its atexit destructor 0x142bf8a20.
BSFixedString DAT_145ade0e0("");
}   // namespace f4m_142ad6ec0

// @f4 0x142ad6f50
namespace f4m_142ad6f50 {
// One definition, two functions: its dynamic initializer 0x142ad6f50 and its atexit destructor 0x142bf8a50.
BSFixedString DAT_145ade108("");
}   // namespace f4m_142ad6f50

// @f4 0x142ad6fe0
namespace f4m_142ad6fe0 {
// One definition, two functions: its dynamic initializer 0x142ad6fe0 and its atexit destructor 0x142bf8a80.
BSFixedString DAT_145ade110("");
}   // namespace f4m_142ad6fe0

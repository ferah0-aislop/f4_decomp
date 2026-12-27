// src/f4staging/f4blk_142ad0000_4_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#define BSFIXEDSTRING_ALL_CLASSES
#include "f4_common.h"
#include <stdint.h>
#include "BSFixedString.h"

// @f4 0x142ad41c0
namespace f4m_142ad41c0 {
extern unsigned char DAT_145adcf80[];
void FUN_1414a5bf0(void* apData, int aiValue);

void FUN_142ad41c0()
{
	FUN_1414a5bf0(DAT_145adcf80, 0);
}
}   // namespace f4m_142ad41c0

// @f4 0x142ad4230
namespace f4m_142ad4230 {
extern float DAT_143810680;
extern float DAT_145adcf88;

// Derives one global setting from another at startup.
void FUN_142ad4230()
{
    DAT_145adcf88 = 1.0f / DAT_143810680;
}
}   // namespace f4m_142ad4230

// @f4 0x142ad4370
namespace f4m_142ad4370 {
extern float DAT_145adcf88;
extern float DAT_145adcfe0;
extern float DAT_145adcfe4;
extern float DAT_145adcfe8;

// Static initializer: sets all three components of the vector to the same scale.
void FUN_142ad4370()
{
    DAT_145adcfe0 = DAT_145adcf88;
    DAT_145adcfe4 = DAT_145adcf88;
    DAT_145adcfe8 = DAT_145adcf88;
}
}   // namespace f4m_142ad4370

// @f4 0x142ad43a0
namespace f4m_142ad43a0 {
extern float DAT_143810680;
extern float DAT_145adcfd0;
extern float DAT_145adcfd4;
extern float DAT_145adcfd8;

void FUN_142ad43a0()
{
	DAT_145adcfd0 = DAT_143810680;
	DAT_145adcfd4 = DAT_143810680;
	DAT_145adcfd8 = DAT_143810680;
}
}   // namespace f4m_142ad43a0

// @f4 0x142ad44e0
namespace f4m_142ad44e0 {
extern unsigned char DAT_145add048[];
void FUN_1414a5bf0(void* apData, int aiValue);

void FUN_142ad44e0()
{
	FUN_1414a5bf0(DAT_145add048, 0);
}
}   // namespace f4m_142ad44e0

// @f4 0x142ad44f0
namespace f4m_142ad44f0 {
extern float DAT_143810974;
extern float DAT_145add050;

// Derives one global setting from another at startup.
void FUN_142ad44f0()
{
    DAT_145add050 = 1.0f / DAT_143810974;
}
}   // namespace f4m_142ad44f0

// @f4 0x142ad4660
namespace f4m_142ad4660 {
extern float DAT_145add050;
extern float DAT_145add080;
extern float DAT_145add084;
extern float DAT_145add088;

void FUN_142ad4660()
{
	DAT_145add080 = DAT_145add050;
	DAT_145add084 = DAT_145add050;
	DAT_145add088 = DAT_145add050;
}
}   // namespace f4m_142ad4660

// @f4 0x142ad4690
namespace f4m_142ad4690 {
extern float DAT_143810974;
extern float DAT_145add070;
extern float DAT_145add074;
extern float DAT_145add078;

void FUN_142ad4690()
{
	DAT_145add070 = DAT_143810974;
	DAT_145add074 = DAT_143810974;
	DAT_145add078 = DAT_143810974;
}
}   // namespace f4m_142ad4690

// @f4 0x142ad47e0
namespace f4m_142ad47e0 {
extern unsigned char DAT_145add0f8[];
void FUN_141b6f0e0(void*, const char*);

void FUN_142ad47e0()
{
    FUN_141b6f0e0(DAT_145add0f8, ".pex");
}
}   // namespace f4m_142ad47e0

// @f4 0x142ad4890
namespace f4m_142ad4890 {
// One definition, two functions: its dynamic initializer 0x142ad4890 and its atexit destructor 0x142bf7b10.
BSFixedString DAT_145add0e0("::State");
}   // namespace f4m_142ad4890

// @f4 0x142ad4960
namespace f4m_142ad4960 {
extern uint32_t DAT_145add294;

void FUN_142ad4960()
{
    DAT_145add294 = 0;
}
}   // namespace f4m_142ad4960

// @f4 0x142ad4970
namespace f4m_142ad4970 {
extern float DAT_145add114;
extern float DAT_145add150;

// Derives one global setting from another at startup.
void FUN_142ad4970()
{
    DAT_145add150 = DAT_145add114 * 15.0f;
}
}   // namespace f4m_142ad4970

// @f4 0x142ad4990
namespace f4m_142ad4990 {
extern float DAT_143811100;
extern float DAT_145add114;

void FUN_142ad4990()
{
    DAT_145add114 = DAT_143811100;
}
}   // namespace f4m_142ad4990

// @f4 0x142ad49b0
namespace f4m_142ad49b0 {
extern unsigned char DAT_145add140[];
void FUN_1414a5bf0(void* apData, int aiValue);

void FUN_142ad49b0()
{
	FUN_1414a5bf0(DAT_145add140, 0);
}
}   // namespace f4m_142ad49b0

// @f4 0x142ad49c0
namespace f4m_142ad49c0 {
extern float DAT_143811108;
extern float DAT_145add110;

// Derives one global setting from another at startup.
void FUN_142ad49c0()
{
    DAT_145add110 = 1.0f / DAT_143811108;
}
}   // namespace f4m_142ad49c0

// @f4 0x142ad49e0
namespace f4m_142ad49e0 {
extern float DAT_145add150;
extern float DAT_145add154;

void FUN_142ad49e0()
{
    DAT_145add154 = DAT_145add150;
}
}   // namespace f4m_142ad49e0

// @f4 0x142ad4a00
namespace f4m_142ad4a00 {
extern float DAT_145add114;
extern float DAT_145add148;

void FUN_142ad4a00()
{
    DAT_145add148 = DAT_145add114;
}
}   // namespace f4m_142ad4a00

// @f4 0x142ad4a20
namespace f4m_142ad4a20 {
extern float DAT_145add114;
extern float DAT_145add14c;

void FUN_142ad4a20()
{
    DAT_145add14c = DAT_145add114;
}
}   // namespace f4m_142ad4a20

// @f4 0x142ad4ad0
namespace f4m_142ad4ad0 {
// One definition, two functions: its dynamic initializer 0x142ad4ad0 and its atexit destructor 0x142bf7bf0.
BSFixedString DAT_145add1a0("OnStoryActivateActor");
}   // namespace f4m_142ad4ad0

// @f4 0x142ad4020
namespace f4m_142ad4020 {
// One definition, two functions: its dynamic initializer 0x142ad4020 and its atexit destructor 0x142bf7880.
BSFixedString DAT_145adcf58("ScriptObject");
}   // namespace f4m_142ad4020

// @f4 0x142ad4080
namespace f4m_142ad4080 {
// One definition, two functions: its dynamic initializer 0x142ad4080 and its atexit destructor 0x142bf78a0.
BSFixedString DAT_145adcf68("None");
}   // namespace f4m_142ad4080

// @f4 0x142ad40b0
namespace f4m_142ad40b0 {
// One definition, two functions: its dynamic initializer 0x142ad40b0 and its atexit destructor 0x142bf78b0.
BSFixedString DAT_145adcf50("self");
}   // namespace f4m_142ad40b0

// @f4 0x142ad40e0
namespace f4m_142ad40e0 {
// One definition, two functions: its dynamic initializer 0x142ad40e0 and its atexit destructor 0x142bf78c0.
BSFixedString DAT_145adcf48("::State");
}   // namespace f4m_142ad40e0

// @f4 0x142ad4140
namespace f4m_142ad4140 {
// One definition, two functions: its dynamic initializer 0x142ad4140 and its atexit destructor 0x142bf78e0.
BSFixedString DAT_145adcf70("<uninitialized>");
}   // namespace f4m_142ad4140

// @f4 0x142ad4170
namespace f4m_142ad4170 {
// One definition, two functions: its dynamic initializer 0x142ad4170 and its atexit destructor 0x142bf78f0.
BSFixedString DAT_145adcf60("?\?");
}   // namespace f4m_142ad4170

// @f4 0x142ad41d0
namespace f4m_142ad41d0 {
// One definition, two functions: its dynamic initializer 0x142ad41d0 and its atexit destructor 0x142bf7920.
BSFixedString DAT_145adcfc0("OnAliasShutdown");
}   // namespace f4m_142ad41d0

// @f4 0x142ad4200
namespace f4m_142ad4200 {
// One definition, two functions: its dynamic initializer 0x142ad4200 and its atexit destructor 0x142bf7930.
BSFixedString DAT_145adcfc8("OnQuestShutdown");
}   // namespace f4m_142ad4200

// @f4 0x142ad4250
namespace f4m_142ad4250 {
// One definition, two functions: its dynamic initializer 0x142ad4250 and its atexit destructor 0x142bf7940.
BSFixedString DAT_145adcfb0("ScriptObject");
}   // namespace f4m_142ad4250

// @f4 0x142ad42b0
namespace f4m_142ad42b0 {
// One definition, two functions: its dynamic initializer 0x142ad42b0 and its atexit destructor 0x142bf7960.
BSFixedString DAT_145adcfa8("self");
}   // namespace f4m_142ad42b0

// @f4 0x142ad42e0
namespace f4m_142ad42e0 {
// One definition, two functions: its dynamic initializer 0x142ad42e0 and its atexit destructor 0x142bf7970.
BSFixedString DAT_145adcfa0("::State");
}   // namespace f4m_142ad42e0

// @f4 0x142ad4340
namespace f4m_142ad4340 {
// One definition, two functions: its dynamic initializer 0x142ad4340 and its atexit destructor 0x142bf7990.
BSFixedString DAT_145adcfb8("conditional");
}   // namespace f4m_142ad4340

// @f4 0x142ad43d0
namespace f4m_142ad43d0 {
// One definition, two functions: its dynamic initializer 0x142ad43d0 and its atexit destructor 0x142bf79a0.
BSFixedString DAT_145add018("ScriptObject");
}   // namespace f4m_142ad43d0

// @f4 0x142ad4430
namespace f4m_142ad4430 {
// One definition, two functions: its dynamic initializer 0x142ad4430 and its atexit destructor 0x142bf79c0.
BSFixedString DAT_145add010("self");
}   // namespace f4m_142ad4430

// @f4 0x142ad4460
namespace f4m_142ad4460 {
// One definition, two functions: its dynamic initializer 0x142ad4460 and its atexit destructor 0x142bf79d0.
BSFixedString DAT_145add008("::State");
}   // namespace f4m_142ad4460

// @f4 0x142ad4510
namespace f4m_142ad4510 {
// One definition, two functions: its dynamic initializer 0x142ad4510 and its atexit destructor 0x142bf7a10.
BSFixedString DAT_145add040("ScriptObject");
}   // namespace f4m_142ad4510

// @f4 0x142ad4570
namespace f4m_142ad4570 {
// One definition, two functions: its dynamic initializer 0x142ad4570 and its atexit destructor 0x142bf7a30.
BSFixedString DAT_145add058("OnPlayerSleepStart");
}   // namespace f4m_142ad4570

// @f4 0x142ad45a0
namespace f4m_142ad45a0 {
// One definition, two functions: its dynamic initializer 0x142ad45a0 and its atexit destructor 0x142bf7a40.
BSFixedString DAT_145add060("OnPlayerSleepStop");
}   // namespace f4m_142ad45a0

// @f4 0x142ad45d0
namespace f4m_142ad45d0 {
// One definition, two functions: its dynamic initializer 0x142ad45d0 and its atexit destructor 0x142bf7a50.
BSFixedString DAT_145add038("self");
}   // namespace f4m_142ad45d0

// @f4 0x142ad4600
namespace f4m_142ad4600 {
// One definition, two functions: its dynamic initializer 0x142ad4600 and its atexit destructor 0x142bf7a60.
BSFixedString DAT_145add030("::State");
}   // namespace f4m_142ad4600

// @f4 0x142ad46c0
namespace f4m_142ad46c0 {
// One definition, two functions: its dynamic initializer 0x142ad46c0 and its atexit destructor 0x142bf7a80.
BSFixedString DAT_145add0b8("ScriptObject");
}   // namespace f4m_142ad46c0

// @f4 0x142ad4720
namespace f4m_142ad4720 {
// One definition, two functions: its dynamic initializer 0x142ad4720 and its atexit destructor 0x142bf7aa0.
BSFixedString DAT_145add0b0("self");
}   // namespace f4m_142ad4720

// @f4 0x142ad4750
namespace f4m_142ad4750 {
// One definition, two functions: its dynamic initializer 0x142ad4750 and its atexit destructor 0x142bf7ab0.
BSFixedString DAT_145add0a8("::State");
}   // namespace f4m_142ad4750

// @f4 0x142ad47b0
namespace f4m_142ad47b0 {
// One definition, two functions: its dynamic initializer 0x142ad47b0 and its atexit destructor 0x142bf7ad0.
BSFixedString DAT_145add0c0("conditional");
}   // namespace f4m_142ad47b0

// @f4 0x142ad4800
namespace f4m_142ad4800 {
// One definition, two functions: its dynamic initializer 0x142ad4800 and its atexit destructor 0x142bf7ae0.
BSFixedString DAT_145add0f0("ScriptObject");
}   // namespace f4m_142ad4800

// @f4 0x142ad4860
namespace f4m_142ad4860 {
// One definition, two functions: its dynamic initializer 0x142ad4860 and its atexit destructor 0x142bf7b00.
BSFixedString DAT_145add0e8("self");
}   // namespace f4m_142ad4860

// @f4 0x142ad4e90
namespace f4m_142ad4e90 {
// One definition, two functions: its dynamic initializer 0x142ad4e90 and its atexit destructor 0x142bf7d30.
BSFixedString DAT_145add1f8("OnStoryIntimidateNPC");
}   // namespace f4m_142ad4e90

// @f4 0x142ad4ec0
namespace f4m_142ad4ec0 {
// One definition, two functions: its dynamic initializer 0x142ad4ec0 and its atexit destructor 0x142bf7d40.
BSFixedString DAT_145add270("OnStoryIronSights");
}   // namespace f4m_142ad4ec0

// @f4 0x142ad4ef0
namespace f4m_142ad4ef0 {
// One definition, two functions: its dynamic initializer 0x142ad4ef0 and its atexit destructor 0x142bf7d50.
BSFixedString DAT_145add220("OnStoryJail");
}   // namespace f4m_142ad4ef0

// @f4 0x142ad4f20
namespace f4m_142ad4f20 {
// One definition, two functions: its dynamic initializer 0x142ad4f20 and its atexit destructor 0x142bf7d60.
BSFixedString DAT_145add168("OnStoryKillActor");
}   // namespace f4m_142ad4f20

// @f4 0x142ad4f50
namespace f4m_142ad4f50 {
// One definition, two functions: its dynamic initializer 0x142ad4f50 and its atexit destructor 0x142bf7d70.
BSFixedString DAT_145add260("OnStoryLocationLoaded");
}   // namespace f4m_142ad4f50

// @f4 0x142ad4f80
namespace f4m_142ad4f80 {
// One definition, two functions: its dynamic initializer 0x142ad4f80 and its atexit destructor 0x142bf7d80.
BSFixedString DAT_145add280("OnStoryMineExplosion");
}   // namespace f4m_142ad4f80

// @f4 0x142ad4fb0
namespace f4m_142ad4fb0 {
// One definition, two functions: its dynamic initializer 0x142ad4fb0 and its atexit destructor 0x142bf7d90.
BSFixedString DAT_145add1d8("OnStoryNewVoicePower");
}   // namespace f4m_142ad4fb0

// @f4 0x142ad4fe0
namespace f4m_142ad4fe0 {
// One definition, two functions: its dynamic initializer 0x142ad4fe0 and its atexit destructor 0x142bf7da0.
BSFixedString DAT_145add218("OnStoryPayFine");
}   // namespace f4m_142ad4fe0

// @f4 0x142ad4a40
namespace f4m_142ad4a40 {
// One definition, two functions: its dynamic initializer 0x142ad4a40 and its atexit destructor 0x142bf7bc0.
BSFixedString DAT_145add138("ScriptObject");
}   // namespace f4m_142ad4a40

// @f4 0x142ad4aa0
namespace f4m_142ad4aa0 {
// One definition, two functions: its dynamic initializer 0x142ad4aa0 and its atexit destructor 0x142bf7be0.
BSFixedString DAT_145add160("None");
}   // namespace f4m_142ad4aa0

// @f4 0x142ad4b00
namespace f4m_142ad4b00 {
// One definition, two functions: its dynamic initializer 0x142ad4b00 and its atexit destructor 0x142bf7c00.
BSFixedString DAT_145add258("OnStoryActorAttach");
}   // namespace f4m_142ad4b00

// @f4 0x142ad4b30
namespace f4m_142ad4b30 {
// One definition, two functions: its dynamic initializer 0x142ad4b30 and its atexit destructor 0x142bf7c10.
BSFixedString DAT_145add1a8("OnStoryAddToPlayer");
}   // namespace f4m_142ad4b30

// @f4 0x142ad4b60
namespace f4m_142ad4b60 {
// One definition, two functions: its dynamic initializer 0x142ad4b60 and its atexit destructor 0x142bf7c20.
BSFixedString DAT_145add248("OnStoryArrest");
}   // namespace f4m_142ad4b60

// @f4 0x142ad4b90
namespace f4m_142ad4b90 {
// One definition, two functions: its dynamic initializer 0x142ad4b90 and its atexit destructor 0x142bf7c30.
BSFixedString DAT_145add170("OnStoryAssaultActor");
}   // namespace f4m_142ad4b90

// @f4 0x142ad4bc0
namespace f4m_142ad4bc0 {
// One definition, two functions: its dynamic initializer 0x142ad4bc0 and its atexit destructor 0x142bf7c40.
BSFixedString DAT_145add268("OnStoryAttractionObject");
}   // namespace f4m_142ad4bc0

// @f4 0x142ad4bf0
namespace f4m_142ad4bf0 {
// One definition, two functions: its dynamic initializer 0x142ad4bf0 and its atexit destructor 0x142bf7c50.
BSFixedString DAT_145add200("OnStoryBribeNPC");
}   // namespace f4m_142ad4bf0

// @f4 0x142ad4c20
namespace f4m_142ad4c20 {
// One definition, two functions: its dynamic initializer 0x142ad4c20 and its atexit destructor 0x142bf7c60.
BSFixedString DAT_145add250("OnStoryCastMagic");
}   // namespace f4m_142ad4c20

// @f4 0x142ad4c50
namespace f4m_142ad4c50 {
// One definition, two functions: its dynamic initializer 0x142ad4c50 and its atexit destructor 0x142bf7c70.
BSFixedString DAT_145add178("OnStoryChangeLocation");
}   // namespace f4m_142ad4c50

// @f4 0x142ad4c80
namespace f4m_142ad4c80 {
// One definition, two functions: its dynamic initializer 0x142ad4c80 and its atexit destructor 0x142bf7c80.
BSFixedString DAT_145add180("OnStoryClearLocation");
}   // namespace f4m_142ad4c80

// @f4 0x142ad4cb0
namespace f4m_142ad4cb0 {
// One definition, two functions: its dynamic initializer 0x142ad4cb0 and its atexit destructor 0x142bf7c90.
BSFixedString DAT_145add1b8("OnStoryCraftItem");
}   // namespace f4m_142ad4cb0

// @f4 0x142ad4ce0
namespace f4m_142ad4ce0 {
// One definition, two functions: its dynamic initializer 0x142ad4ce0 and its atexit destructor 0x142bf7ca0.
BSFixedString DAT_145add240("OnStoryCrimeGold");
}   // namespace f4m_142ad4ce0

// @f4 0x142ad4d10
namespace f4m_142ad4d10 {
// One definition, two functions: its dynamic initializer 0x142ad4d10 and its atexit destructor 0x142bf7cb0.
BSFixedString DAT_145add1d0("OnStoryCure");
}   // namespace f4m_142ad4d10

// @f4 0x142ad4d40
namespace f4m_142ad4d40 {
// One definition, two functions: its dynamic initializer 0x142ad4d40 and its atexit destructor 0x142bf7cc0.
BSFixedString DAT_145add190("OnStoryDialogue");
}   // namespace f4m_142ad4d40

// @f4 0x142ad4d70
namespace f4m_142ad4d70 {
// One definition, two functions: its dynamic initializer 0x142ad4d70 and its atexit destructor 0x142bf7cd0.
BSFixedString DAT_145add1e0("OnStoryDiscoverDeadBody");
}   // namespace f4m_142ad4d70

// @f4 0x142ad4da0
namespace f4m_142ad4da0 {
// One definition, two functions: its dynamic initializer 0x142ad4da0 and its atexit destructor 0x142bf7ce0.
BSFixedString DAT_145add230("OnStoryEscapeJail");
}   // namespace f4m_142ad4da0

// @f4 0x142ad4dd0
namespace f4m_142ad4dd0 {
// One definition, two functions: its dynamic initializer 0x142ad4dd0 and its atexit destructor 0x142bf7cf0.
BSFixedString DAT_145add208("OnStoryFlatterNPC");
}   // namespace f4m_142ad4dd0

// @f4 0x142ad4e00
namespace f4m_142ad4e00 {
// One definition, two functions: its dynamic initializer 0x142ad4e00 and its atexit destructor 0x142bf7d00.
BSFixedString DAT_145add278("OnStoryHackTerminal");
}   // namespace f4m_142ad4e00

// @f4 0x142ad4e30
namespace f4m_142ad4e30 {
// One definition, two functions: its dynamic initializer 0x142ad4e30 and its atexit destructor 0x142bf7d10.
BSFixedString DAT_145add198("OnStoryHello");
}   // namespace f4m_142ad4e30

// @f4 0x142ad4e60
namespace f4m_142ad4e60 {
// One definition, two functions: its dynamic initializer 0x142ad4e60 and its atexit destructor 0x142bf7d20.
BSFixedString DAT_145add1e8("OnStoryIncreaseLevel");
}   // namespace f4m_142ad4e60

// @f4 0x142ad4050
namespace f4m_142ad4050 {
// One definition, two functions: its dynamic initializer 0x142ad4050 and its atexit destructor 0x142bf7890.
BSFixedString DAT_145adcf38("");
}   // namespace f4m_142ad4050

// @f4 0x142ad4110
namespace f4m_142ad4110 {
// One definition, two functions: its dynamic initializer 0x142ad4110 and its atexit destructor 0x142bf78d0.
BSFixedString DAT_145adcf40("");
}   // namespace f4m_142ad4110

// @f4 0x142ad4280
namespace f4m_142ad4280 {
// One definition, two functions: its dynamic initializer 0x142ad4280 and its atexit destructor 0x142bf7950.
BSFixedString DAT_145adcf90("");
}   // namespace f4m_142ad4280

// @f4 0x142ad4310
namespace f4m_142ad4310 {
// One definition, two functions: its dynamic initializer 0x142ad4310 and its atexit destructor 0x142bf7980.
BSFixedString DAT_145adcf98("");
}   // namespace f4m_142ad4310

// @f4 0x142ad4400
namespace f4m_142ad4400 {
// One definition, two functions: its dynamic initializer 0x142ad4400 and its atexit destructor 0x142bf79b0.
BSFixedString DAT_145adcff8("");
}   // namespace f4m_142ad4400

// @f4 0x142ad4490
namespace f4m_142ad4490 {
// One definition, two functions: its dynamic initializer 0x142ad4490 and its atexit destructor 0x142bf79e0.
BSFixedString DAT_145add000("");
}   // namespace f4m_142ad4490

// @f4 0x142ad4540
namespace f4m_142ad4540 {
// One definition, two functions: its dynamic initializer 0x142ad4540 and its atexit destructor 0x142bf7a20.
BSFixedString DAT_145add020("");
}   // namespace f4m_142ad4540

// @f4 0x142ad4630
namespace f4m_142ad4630 {
// One definition, two functions: its dynamic initializer 0x142ad4630 and its atexit destructor 0x142bf7a70.
BSFixedString DAT_145add028("");
}   // namespace f4m_142ad4630

// @f4 0x142ad46f0
namespace f4m_142ad46f0 {
// One definition, two functions: its dynamic initializer 0x142ad46f0 and its atexit destructor 0x142bf7a90.
BSFixedString DAT_145add098("");
}   // namespace f4m_142ad46f0

// @f4 0x142ad4780
namespace f4m_142ad4780 {
// One definition, two functions: its dynamic initializer 0x142ad4780 and its atexit destructor 0x142bf7ac0.
BSFixedString DAT_145add0a0("");
}   // namespace f4m_142ad4780

// @f4 0x142ad4830
namespace f4m_142ad4830 {
// One definition, two functions: its dynamic initializer 0x142ad4830 and its atexit destructor 0x142bf7af0.
BSFixedString DAT_145add0d0("");
}   // namespace f4m_142ad4830

// @f4 0x142ad48c0
namespace f4m_142ad48c0 {
// One definition, two functions: its dynamic initializer 0x142ad48c0 and its atexit destructor 0x142bf7b20.
BSFixedString DAT_145add0d8("");
}   // namespace f4m_142ad48c0

// @f4 0x142ad4a70
namespace f4m_142ad4a70 {
// One definition, two functions: its dynamic initializer 0x142ad4a70 and its atexit destructor 0x142bf7bd0.
BSFixedString DAT_145add118("");
}   // namespace f4m_142ad4a70

// src/f4staging/f4blk_142ad0000_2_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#define BSFIXEDSTRING_ALL_CLASSES
#include "f4_common.h"
#include "BSFixedString.h"


// @f4 0x142ad2270
namespace f4m_142ad2270 {
// One definition, two functions: its dynamic initializer 0x142ad2270 and its atexit destructor 0x142bf6db0.
BSFixedString DAT_145adc880("");
}   // namespace f4m_142ad2270

// @f4 0x142ad2350
namespace f4m_142ad2350 {
extern unsigned char DAT_145adc8d0[];
void FUN_1414a5bf0(void* apData, int aiValue);

void FUN_142ad2350()
{
	FUN_1414a5bf0(DAT_145adc8d0, 0);
}
}   // namespace f4m_142ad2350

// @f4 0x142ad2730
namespace f4m_142ad2730 {
extern float DAT_145adca6c;
extern float DAT_145adcaa0;

// Derives one global setting from another at startup.
void FUN_142ad2730()
{
    DAT_145adcaa0 = DAT_145adca6c * 15.0f;
}
}   // namespace f4m_142ad2730

// @f4 0x142ad2750
namespace f4m_142ad2750 {
extern float DAT_14380b268;
extern float DAT_145adca6c;

void FUN_142ad2750()
{
    DAT_145adca6c = DAT_14380b268;
}
}   // namespace f4m_142ad2750

// @f4 0x142ad2770
namespace f4m_142ad2770 {
extern unsigned char DAT_145adca60[];
void FUN_1414a5bf0(void* apData, int aiValue);

void FUN_142ad2770()
{
	FUN_1414a5bf0(DAT_145adca60, 0);
}
}   // namespace f4m_142ad2770

// @f4 0x142ad2780
namespace f4m_142ad2780 {
extern float DAT_14380b278;
extern float DAT_145adca68;

// Derives one global setting from another at startup.
void FUN_142ad2780()
{
    DAT_145adca68 = 1.0f / DAT_14380b278;
}
}   // namespace f4m_142ad2780

// @f4 0x142ad27a0
namespace f4m_142ad27a0 {
extern float DAT_145adcaa0;
extern float DAT_145adcaa4;

void FUN_142ad27a0()
{
    DAT_145adcaa4 = DAT_145adcaa0;
}
}   // namespace f4m_142ad27a0

// @f4 0x142ad27c0
namespace f4m_142ad27c0 {
extern float DAT_145adca6c;
extern float DAT_145adca98;

void FUN_142ad27c0()
{
    DAT_145adca98 = DAT_145adca6c;
}
}   // namespace f4m_142ad27c0

// @f4 0x142ad27e0
namespace f4m_142ad27e0 {
extern float DAT_145adca6c;
extern float DAT_145adca9c;

void FUN_142ad27e0()
{
    DAT_145adca9c = DAT_145adca6c;
}
}   // namespace f4m_142ad27e0

// @f4 0x142ad2800
namespace f4m_142ad2800 {
extern unsigned char DAT_145adcab0[];
extern unsigned char DAT_145adcac0[];
void FUN_141b10d00(void*);
void FUN_141b10fd0(void*);
void FUN_142936bcc(void (*)());
void FUN_142bf6fc0();

void FUN_142ad2800()
{
    FUN_141b10fd0(DAT_145adcab0);
    FUN_141b10d00(DAT_145adcac0);
    FUN_142936bcc(FUN_142bf6fc0);
}
}   // namespace f4m_142ad2800

// @f4 0x142ad28f0
namespace f4m_142ad28f0 {
// One definition, two functions: its dynamic initializer 0x142ad28f0 and its atexit destructor 0x142bf70c0.
BSFixedString DAT_145adca78("");
}   // namespace f4m_142ad28f0

// @f4 0x142ad2000
namespace f4m_142ad2000 {
// One definition, two functions: its dynamic initializer 0x142ad2000 and its atexit destructor 0x142bf6ce0.
BSFixedString DAT_145adc818("::State");
}   // namespace f4m_142ad2000

// @f4 0x142ad2060
namespace f4m_142ad2060 {
// One definition, two functions: its dynamic initializer 0x142ad2060 and its atexit destructor 0x142bf6d00.
BSFixedString DAT_145adc850("ScriptObject");
}   // namespace f4m_142ad2060

// @f4 0x142ad20c0
namespace f4m_142ad20c0 {
// One definition, two functions: its dynamic initializer 0x142ad20c0 and its atexit destructor 0x142bf6d20.
BSFixedString DAT_145adc848("self");
}   // namespace f4m_142ad20c0

// @f4 0x142ad20f0
namespace f4m_142ad20f0 {
// One definition, two functions: its dynamic initializer 0x142ad20f0 and its atexit destructor 0x142bf6d30.
BSFixedString DAT_145adc840("::State");
}   // namespace f4m_142ad20f0

// @f4 0x142ad2150
namespace f4m_142ad2150 {
// One definition, two functions: its dynamic initializer 0x142ad2150 and its atexit destructor 0x142bf6d50.
BSFixedString DAT_145adc878("ScriptObject");
}   // namespace f4m_142ad2150

// @f4 0x142ad21b0
namespace f4m_142ad21b0 {
// One definition, two functions: its dynamic initializer 0x142ad21b0 and its atexit destructor 0x142bf6d70.
BSFixedString DAT_145adc870("self");
}   // namespace f4m_142ad21b0

// @f4 0x142ad21e0
namespace f4m_142ad21e0 {
// One definition, two functions: its dynamic initializer 0x142ad21e0 and its atexit destructor 0x142bf6d80.
BSFixedString DAT_145adc868("::State");
}   // namespace f4m_142ad21e0

// @f4 0x142ad2240
namespace f4m_142ad2240 {
// One definition, two functions: its dynamic initializer 0x142ad2240 and its atexit destructor 0x142bf6da0.
BSFixedString DAT_145adc8a0("ScriptObject");
}   // namespace f4m_142ad2240

// @f4 0x142ad22a0
namespace f4m_142ad22a0 {
// One definition, two functions: its dynamic initializer 0x142ad22a0 and its atexit destructor 0x142bf6dc0.
BSFixedString DAT_145adc898("self");
}   // namespace f4m_142ad22a0

// @f4 0x142ad22d0
namespace f4m_142ad22d0 {
// One definition, two functions: its dynamic initializer 0x142ad22d0 and its atexit destructor 0x142bf6dd0.
BSFixedString DAT_145adc890("::State");
}   // namespace f4m_142ad22d0

// @f4 0x142ad2360
namespace f4m_142ad2360 {
// One definition, two functions: its dynamic initializer 0x142ad2360 and its atexit destructor 0x142bf6e10.
BSFixedString DAT_145adc8c8("ScriptObject");
}   // namespace f4m_142ad2360

// @f4 0x142ad23c0
namespace f4m_142ad23c0 {
// One definition, two functions: its dynamic initializer 0x142ad23c0 and its atexit destructor 0x142bf6e30.
BSFixedString DAT_145adc8e0("OnAnimationEvent");
}   // namespace f4m_142ad23c0

// @f4 0x142ad23f0
namespace f4m_142ad23f0 {
// One definition, two functions: its dynamic initializer 0x142ad23f0 and its atexit destructor 0x142bf6e40.
BSFixedString DAT_145adc8e8("OnAnimationEventUnregistered");
}   // namespace f4m_142ad23f0

// @f4 0x142ad2420
namespace f4m_142ad2420 {
// One definition, two functions: its dynamic initializer 0x142ad2420 and its atexit destructor 0x142bf6e50.
BSFixedString DAT_145adc8c0("self");
}   // namespace f4m_142ad2420

// @f4 0x142ad2450
namespace f4m_142ad2450 {
// One definition, two functions: its dynamic initializer 0x142ad2450 and its atexit destructor 0x142bf6e60.
BSFixedString DAT_145adc8b8("::State");
}   // namespace f4m_142ad2450

// @f4 0x142ad24b0
namespace f4m_142ad24b0 {
// One definition, two functions: its dynamic initializer 0x142ad24b0 and its atexit destructor 0x142bf6e80.
BSFixedString DAT_145adc8d8("conditional");
}   // namespace f4m_142ad24b0

// @f4 0x142ad24e0
namespace f4m_142ad24e0 {
// One definition, two functions: its dynamic initializer 0x142ad24e0 and its atexit destructor 0x142bf6e90.
BSFixedString DAT_145adca28("ScriptObject");
}   // namespace f4m_142ad24e0

// @f4 0x142ad2540
namespace f4m_142ad2540 {
// One definition, two functions: its dynamic initializer 0x142ad2540 and its atexit destructor 0x142bf6eb0.
BSFixedString DAT_145adca20("self");
}   // namespace f4m_142ad2540

// @f4 0x142ad2570
namespace f4m_142ad2570 {
// One definition, two functions: its dynamic initializer 0x142ad2570 and its atexit destructor 0x142bf6ec0.
BSFixedString DAT_145adca18("::State");
}   // namespace f4m_142ad2570

// @f4 0x142ad25d0
namespace f4m_142ad25d0 {
// One definition, two functions: its dynamic initializer 0x142ad25d0 and its atexit destructor 0x142bf6ee0.
BSFixedString DAT_145adca50("ScriptObject");
}   // namespace f4m_142ad25d0

// @f4 0x142ad2630
namespace f4m_142ad2630 {
// One definition, two functions: its dynamic initializer 0x142ad2630 and its atexit destructor 0x142bf6f00.
BSFixedString DAT_145adca48("self");
}   // namespace f4m_142ad2630

// @f4 0x142ad2660
namespace f4m_142ad2660 {
// One definition, two functions: its dynamic initializer 0x142ad2660 and its atexit destructor 0x142bf6f10.
BSFixedString DAT_145adca40("::State");
}   // namespace f4m_142ad2660

// @f4 0x142ad2950
namespace f4m_142ad2950 {
extern float DAT_145adca68;
extern float DAT_145adcae0;
extern float DAT_145adcae4;
extern float DAT_145adcae8;

void FUN_142ad2950()
{
	DAT_145adcae0 = DAT_145adca68;
	DAT_145adcae4 = DAT_145adca68;
	DAT_145adcae8 = DAT_145adca68;
}
}   // namespace f4m_142ad2950

// @f4 0x142ad2980
namespace f4m_142ad2980 {
extern float DAT_14380b278;
extern float DAT_145adcad0;
extern float DAT_145adcad4;
extern float DAT_145adcad8;

void FUN_142ad2980()
{
	DAT_145adcad0 = DAT_14380b278;
	DAT_145adcad4 = DAT_14380b278;
	DAT_145adcad8 = DAT_14380b278;
}
}   // namespace f4m_142ad2980

// @f4 0x142ad2b10
namespace f4m_142ad2b10 {
extern float DAT_145adcb54;
extern float DAT_145adcb60;

// Derives one global setting from another at startup.
void FUN_142ad2b10()
{
    DAT_145adcb60 = DAT_145adcb54 * 15.0f;
}
}   // namespace f4m_142ad2b10

// @f4 0x142ad2b30
namespace f4m_142ad2b30 {
extern float DAT_14380b4d0;
extern float DAT_145adcb54;

void FUN_142ad2b30()
{
    DAT_145adcb54 = DAT_14380b4d0;
}
}   // namespace f4m_142ad2b30

// @f4 0x142ad2b50
namespace f4m_142ad2b50 {
extern unsigned char DAT_145adcb48[];
void FUN_1414a5bf0(void* apData, int aiValue);

void FUN_142ad2b50()
{
	FUN_1414a5bf0(DAT_145adcb48, 0);
}
}   // namespace f4m_142ad2b50

// @f4 0x142ad2b60
namespace f4m_142ad2b60 {
extern float DAT_14380b4d8;
extern float DAT_145adcb50;

// Derives one global setting from another at startup.
void FUN_142ad2b60()
{
    DAT_145adcb50 = 1.0f / DAT_14380b4d8;
}
}   // namespace f4m_142ad2b60

// @f4 0x142ad2b80
namespace f4m_142ad2b80 {
extern float DAT_145adcb60;
extern float DAT_145adcb64;

void FUN_142ad2b80()
{
    DAT_145adcb64 = DAT_145adcb60;
}
}   // namespace f4m_142ad2b80

// @f4 0x142ad2ba0
namespace f4m_142ad2ba0 {
extern float DAT_145adcb54;
extern float DAT_145adcb58;

void FUN_142ad2ba0()
{
    DAT_145adcb58 = DAT_145adcb54;
}
}   // namespace f4m_142ad2ba0

// @f4 0x142ad2bc0
namespace f4m_142ad2bc0 {
extern float DAT_145adcb54;
extern float DAT_145adcb5c;

void FUN_142ad2bc0()
{
    DAT_145adcb5c = DAT_145adcb54;
}
}   // namespace f4m_142ad2bc0

// @f4 0x142ad2d60
namespace f4m_142ad2d60 {
// One definition, two functions: its dynamic initializer 0x142ad2d60 and its atexit destructor 0x142bf7240.
BSFixedString DAT_145adcb68("conditional");
}   // namespace f4m_142ad2d60

// @f4 0x142ad2d90
namespace f4m_142ad2d90 {
extern float DAT_145adcb50;
extern float DAT_145adcba0;
extern float DAT_145adcba4;
extern float DAT_145adcba8;

void FUN_142ad2d90()
{
	DAT_145adcba0 = DAT_145adcb50;
	DAT_145adcba4 = DAT_145adcb50;
	DAT_145adcba8 = DAT_145adcb50;
}
}   // namespace f4m_142ad2d90

// @f4 0x142ad2dc0
namespace f4m_142ad2dc0 {
extern float DAT_14380b4d8;
extern float DAT_145adcb90;
extern float DAT_145adcb94;
extern float DAT_145adcb98;

void FUN_142ad2dc0()
{
	DAT_145adcb90 = DAT_14380b4d8;
	DAT_145adcb94 = DAT_14380b4d8;
	DAT_145adcb98 = DAT_14380b4d8;
}
}   // namespace f4m_142ad2dc0

// @f4 0x142ad2df0
namespace f4m_142ad2df0 {
extern unsigned char DAT_1438cd038[];
void FUN_142bf7250();
int FUN_142936bcc(void (*callback)());

// src: REASONED; clears the entry pointers and registers the exit callback.
int FUN_142ad2df0() {
    struct StaticPointerTableEntry { void* pointer; uint64_t state; };
    const int entryCount = 0x200000;
    int remaining = entryCount - 1;
    auto entry = reinterpret_cast<StaticPointerTableEntry*>(DAT_1438cd038);
    do {
        entry->pointer = nullptr;
        ++entry;
    } while (--remaining >= 0);
    return FUN_142936bcc(FUN_142bf7250);
}
}   // namespace f4m_142ad2df0

// @f4 0x142ad2e20
namespace f4m_142ad2e20 {
extern unsigned char DAT_1438cd028[];
void FUN_141b10910(void*);

void FUN_142ad2e20()
{
    FUN_141b10910(DAT_1438cd028);
}
}   // namespace f4m_142ad2e20

// @f4 0x142ad2e30
namespace f4m_142ad2e30 {
void FUN_142936bcc(void (*)());
void FUN_142bf72b0();

void FUN_142ad2e30()
{
    FUN_142936bcc(FUN_142bf72b0);
}
}   // namespace f4m_142ad2e30

// @f4 0x142ad2e40
namespace f4m_142ad2e40 {
void FUN_142936bcc(void (*)());
void FUN_142bf72c0();

void FUN_142ad2e40()
{
    FUN_142936bcc(FUN_142bf72c0);
}
}   // namespace f4m_142ad2e40

// @f4 0x142ad2e50
namespace f4m_142ad2e50 {
void FUN_142936bcc(void (*)());
void FUN_142bf72d0();

void FUN_142ad2e50()
{
    FUN_142936bcc(FUN_142bf72d0);
}
}   // namespace f4m_142ad2e50

// @f4 0x142ad2e60
namespace f4m_142ad2e60 {
extern float DAT_145adcbf4;
extern float DAT_145adcc00;

// Derives one global setting from another at startup.
void FUN_142ad2e60()
{
    DAT_145adcc00 = DAT_145adcbf4 * 15.0f;
}
}   // namespace f4m_142ad2e60

// @f4 0x142ad2e80
namespace f4m_142ad2e80 {
extern float DAT_14380c530;
extern float DAT_145adcbf4;

void FUN_142ad2e80()
{
    DAT_145adcbf4 = DAT_14380c530;
}
}   // namespace f4m_142ad2e80

// @f4 0x142ad2ea0
namespace f4m_142ad2ea0 {
extern unsigned char DAT_145adcbe8[];
void FUN_1414a5bf0(void* apData, int aiValue);

void FUN_142ad2ea0()
{
	FUN_1414a5bf0(DAT_145adcbe8, 0);
}
}   // namespace f4m_142ad2ea0

// @f4 0x142ad2ee0
namespace f4m_142ad2ee0 {
// One definition, two functions: its dynamic initializer 0x142ad2ee0 and its atexit destructor 0x142bf72f0.
BSFixedString DAT_145adcc10("OnBegin");
}   // namespace f4m_142ad2ee0

// @f4 0x142ad2920
namespace f4m_142ad2920 {
// One definition, two functions: its dynamic initializer 0x142ad2920 and its atexit destructor 0x142bf70d0.
BSFixedString DAT_145adcaa8("conditional");
}   // namespace f4m_142ad2920

// @f4 0x142ad2830
namespace f4m_142ad2830 {
// One definition, two functions: its dynamic initializer 0x142ad2830 and its atexit destructor 0x142bf7080.
BSFixedString DAT_145adca90("ScriptObject");
}   // namespace f4m_142ad2830

// @f4 0x142ad2890
namespace f4m_142ad2890 {
// One definition, two functions: its dynamic initializer 0x142ad2890 and its atexit destructor 0x142bf70a0.
BSFixedString DAT_145adca88("self");
}   // namespace f4m_142ad2890

// @f4 0x142ad2a40
namespace f4m_142ad2a40 {
// One definition, two functions: its dynamic initializer 0x142ad2a40 and its atexit destructor 0x142bf7110.
BSFixedString DAT_145adcb00("::State");
}   // namespace f4m_142ad2a40

// @f4 0x142ad2fa0
namespace f4m_142ad2fa0 {
// One definition, two functions: its dynamic initializer 0x142ad2fa0 and its atexit destructor 0x142bf7330.
BSFixedString DAT_145adcc30("OnMenuItemRun");
}   // namespace f4m_142ad2fa0

// @f4 0x142ad2be0
namespace f4m_142ad2be0 {
// One definition, two functions: its dynamic initializer 0x142ad2be0 and its atexit destructor 0x142bf71c0.
BSFixedString DAT_145adcb40("ScriptObject");
}   // namespace f4m_142ad2be0

// @f4 0x142ad2cd0
namespace f4m_142ad2cd0 {
// One definition, two functions: its dynamic initializer 0x142ad2cd0 and its atexit destructor 0x142bf7210.
BSFixedString DAT_145adcb38("self");
}   // namespace f4m_142ad2cd0

// @f4 0x142ad2eb0
namespace f4m_142ad2eb0 {
// One definition, two functions: its dynamic initializer 0x142ad2eb0 and its atexit destructor 0x142bf72e0.
BSFixedString DAT_145adcc08("OnAction");
}   // namespace f4m_142ad2eb0

// @f4 0x142ad2f40
namespace f4m_142ad2f40 {
// One definition, two functions: its dynamic initializer 0x142ad2f40 and its atexit destructor 0x142bf7310.
BSFixedString DAT_145adcc20("OnEnd");
}   // namespace f4m_142ad2f40

// @f4 0x142ad2f70
namespace f4m_142ad2f70 {
// One definition, two functions: its dynamic initializer 0x142ad2f70 and its atexit destructor 0x142bf7320.
BSFixedString DAT_145adcc28("OnEntryRun");
}   // namespace f4m_142ad2f70

// @f4 0x142ad2d00
namespace f4m_142ad2d00 {
// One definition, two functions: its dynamic initializer 0x142ad2d00 and its atexit destructor 0x142bf7220.
BSFixedString DAT_145adcb30("::State");
}   // namespace f4m_142ad2d00

// @f4 0x142ad2c70
namespace f4m_142ad2c70 {
// One definition, two functions: its dynamic initializer 0x142ad2c70 and its atexit destructor 0x142bf71f0.
BSFixedString DAT_145adcb78("OnMagicEffectApply");
}   // namespace f4m_142ad2c70

// @f4 0x142ad2a10
namespace f4m_142ad2a10 {
// One definition, two functions: its dynamic initializer 0x142ad2a10 and its atexit destructor 0x142bf7100.
BSFixedString DAT_145adcb08("self");
}   // namespace f4m_142ad2a10

// @f4 0x142ad2c40
namespace f4m_142ad2c40 {
// One definition, two functions: its dynamic initializer 0x142ad2c40 and its atexit destructor 0x142bf71e0.
BSFixedString DAT_145adcb70("OnHit");
}   // namespace f4m_142ad2c40

// @f4 0x142ad2fd0
namespace f4m_142ad2fd0 {
// One definition, two functions: its dynamic initializer 0x142ad2fd0 and its atexit destructor 0x142bf7340.
BSFixedString DAT_145adcc38("OnPhaseBegin");
}   // namespace f4m_142ad2fd0

// @f4 0x142ad29b0
namespace f4m_142ad29b0 {
// One definition, two functions: its dynamic initializer 0x142ad29b0 and its atexit destructor 0x142bf70e0.
BSFixedString DAT_145adcb10("ScriptObject");
}   // namespace f4m_142ad29b0

// @f4 0x142ad2ca0
namespace f4m_142ad2ca0 {
// One definition, two functions: its dynamic initializer 0x142ad2ca0 and its atexit destructor 0x142bf7200.
BSFixedString DAT_145adcb80("OnRadiationDamage");
}   // namespace f4m_142ad2ca0

// @f4 0x142ad2f10
namespace f4m_142ad2f10 {
// One definition, two functions: its dynamic initializer 0x142ad2f10 and its atexit destructor 0x142bf7300.
BSFixedString DAT_145adcc18("OnChange");
}   // namespace f4m_142ad2f10

// @f4 0x142ad28c0
namespace f4m_142ad28c0 {
// One definition, two functions: its dynamic initializer 0x142ad28c0 and its atexit destructor 0x142bf70b0.
BSFixedString DAT_145adca80("::State");
}   // namespace f4m_142ad28c0

// @f4 0x142ad2030
namespace f4m_142ad2030 {
// One definition, two functions: its dynamic initializer 0x142ad2030 and its atexit destructor 0x142bf6cf0.
BSFixedString DAT_145adc810("");
}   // namespace f4m_142ad2030

// @f4 0x142ad2090
namespace f4m_142ad2090 {
// One definition, two functions: its dynamic initializer 0x142ad2090 and its atexit destructor 0x142bf6d10.
BSFixedString DAT_145adc830("");
}   // namespace f4m_142ad2090

// @f4 0x142ad2120
namespace f4m_142ad2120 {
// One definition, two functions: its dynamic initializer 0x142ad2120 and its atexit destructor 0x142bf6d40.
BSFixedString DAT_145adc838("");
}   // namespace f4m_142ad2120

// @f4 0x142ad2180
namespace f4m_142ad2180 {
// One definition, two functions: its dynamic initializer 0x142ad2180 and its atexit destructor 0x142bf6d60.
BSFixedString DAT_145adc858("");
}   // namespace f4m_142ad2180

// @f4 0x142ad2210
namespace f4m_142ad2210 {
// One definition, two functions: its dynamic initializer 0x142ad2210 and its atexit destructor 0x142bf6d90.
BSFixedString DAT_145adc860("");
}   // namespace f4m_142ad2210

// @f4 0x142ad2300
namespace f4m_142ad2300 {
// One definition, two functions: its dynamic initializer 0x142ad2300 and its atexit destructor 0x142bf6de0.
BSFixedString DAT_145adc888("");
}   // namespace f4m_142ad2300

// @f4 0x142ad2390
namespace f4m_142ad2390 {
// One definition, two functions: its dynamic initializer 0x142ad2390 and its atexit destructor 0x142bf6e20.
BSFixedString DAT_145adc8a8("");
}   // namespace f4m_142ad2390

// @f4 0x142ad2480
namespace f4m_142ad2480 {
// One definition, two functions: its dynamic initializer 0x142ad2480 and its atexit destructor 0x142bf6e70.
BSFixedString DAT_145adc8b0("");
}   // namespace f4m_142ad2480

// @f4 0x142ad2510
namespace f4m_142ad2510 {
// One definition, two functions: its dynamic initializer 0x142ad2510 and its atexit destructor 0x142bf6ea0.
BSFixedString DAT_145adca08("");
}   // namespace f4m_142ad2510

// @f4 0x142ad25a0
namespace f4m_142ad25a0 {
// One definition, two functions: its dynamic initializer 0x142ad25a0 and its atexit destructor 0x142bf6ed0.
BSFixedString DAT_145adca10("");
}   // namespace f4m_142ad25a0

// @f4 0x142ad2600
namespace f4m_142ad2600 {
// One definition, two functions: its dynamic initializer 0x142ad2600 and its atexit destructor 0x142bf6ef0.
BSFixedString DAT_145adca30("");
}   // namespace f4m_142ad2600

// @f4 0x142ad2690
namespace f4m_142ad2690 {
// One definition, two functions: its dynamic initializer 0x142ad2690 and its atexit destructor 0x142bf6f20.
BSFixedString DAT_145adca38("");
}   // namespace f4m_142ad2690

// @f4 0x142ad2860
namespace f4m_142ad2860 {
// One definition, two functions: its dynamic initializer 0x142ad2860 and its atexit destructor 0x142bf7090.
BSFixedString DAT_145adca70("");
}   // namespace f4m_142ad2860

// @f4 0x142ad29e0
namespace f4m_142ad29e0 {
// One definition, two functions: its dynamic initializer 0x142ad29e0 and its atexit destructor 0x142bf70f0.
BSFixedString DAT_145adcaf0("");
}   // namespace f4m_142ad29e0

// @f4 0x142ad2a70
namespace f4m_142ad2a70 {
// One definition, two functions: its dynamic initializer 0x142ad2a70 and its atexit destructor 0x142bf7120.
BSFixedString DAT_145adcaf8("");
}   // namespace f4m_142ad2a70

// @f4 0x142ad2c10
namespace f4m_142ad2c10 {
// One definition, two functions: its dynamic initializer 0x142ad2c10 and its atexit destructor 0x142bf71d0.
BSFixedString DAT_145adcb20("");
}   // namespace f4m_142ad2c10

// @f4 0x142ad2d30
namespace f4m_142ad2d30 {
// One definition, two functions: its dynamic initializer 0x142ad2d30 and its atexit destructor 0x142bf7230.
BSFixedString DAT_145adcb28("");
}   // namespace f4m_142ad2d30

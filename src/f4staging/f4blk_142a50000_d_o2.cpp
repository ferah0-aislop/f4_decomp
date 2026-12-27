// src/f4staging/f4blk_142a50000_d_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#define BSFIXEDSTRING_ALL_CLASSES
#include "f4_common.h"
#include "BSFixedString.h"


// @f4 0x142a5d000
namespace f4m_142a5d000 {
extern uint8_t DAT_142bbad30;
void* FUN_142936bcc(void*);

void* FUN_142a5d000(void) {
    return FUN_142936bcc(&DAT_142bbad30);
}
}   // namespace f4m_142a5d000

// @f4 0x142a5d010
namespace f4m_142a5d010 {
extern uint8_t DAT_142bbad40;
void* FUN_142936bcc(void*);

void* FUN_142a5d010(void) {
    return FUN_142936bcc(&DAT_142bbad40);
}
}   // namespace f4m_142a5d010

// @f4 0x142a5d1e0
namespace f4m_142a5d1e0 {
extern float DAT_145a05584;
extern float DAT_142c494e8;
extern float DAT_145a05580;

void FUN_142a5d1e0()
{
	DAT_145a05580 = DAT_142c494e8 * DAT_145a05584;
}
}   // namespace f4m_142a5d1e0

// @f4 0x142a5d200
namespace f4m_142a5d200 {
extern float DAT_14373f260;
extern float DAT_145a05584;

void FUN_142a5d200()
{
    DAT_145a05584 = DAT_14373f260;
}
}   // namespace f4m_142a5d200

// @f4 0x142a5d220
namespace f4m_142a5d220 {
extern unsigned char DAT_145a05590[];
void FUN_1414a5bf0(void* apData, int aiValue);

void FUN_142a5d220()
{
	FUN_1414a5bf0(DAT_145a05590, 0);
}
}   // namespace f4m_142a5d220

// @f4 0x142a5d230
namespace f4m_142a5d230 {
extern float DAT_14373f2c4;
extern float DAT_145a055a0;

float FUN_142a5d230()
{
    DAT_145a055a0 = 1.0f / DAT_14373f2c4;
    return 1.0f / DAT_14373f2c4;
}
}   // namespace f4m_142a5d230

// @f4 0x142a5d250
namespace f4m_142a5d250 {
extern float DAT_145a05580;
extern float DAT_145a0559c;

void FUN_142a5d250()
{
    DAT_145a0559c = DAT_145a05580;
}
}   // namespace f4m_142a5d250

// @f4 0x142a5d270
namespace f4m_142a5d270 {
extern float DAT_145a05580;
extern float DAT_145a05588;

void FUN_142a5d270()
{
    DAT_145a05588 = DAT_145a05580;
}
}   // namespace f4m_142a5d270

// @f4 0x142a5d290
namespace f4m_142a5d290 {
extern float DAT_145a05584;
extern float DAT_145a0558c;

void FUN_142a5d290()
{
    DAT_145a0558c = DAT_145a05584;
}
}   // namespace f4m_142a5d290

// @f4 0x142a5d2b0
namespace f4m_142a5d2b0 {
extern float DAT_145a05584;
extern float DAT_145a05598;

void FUN_142a5d2b0()
{
    DAT_145a05598 = DAT_145a05584;
}
}   // namespace f4m_142a5d2b0

// @f4 0x142a5d2d0
namespace f4m_142a5d2d0 {
extern const char* DAT_14373f288;
extern const char* DAT_14373f2a0;
extern int DAT_1458cd1b0;
extern int DAT_145a05138;
extern unsigned char DAT_142c49c98[];
extern unsigned char DAT_142cf2de8[];
extern unsigned char DAT_14373f280;
extern unsigned char DAT_14373f298;
extern unsigned char DAT_14373f2b0;
extern void* DAT_14373f278;
extern void* DAT_14373f290;
extern void* DAT_14373f2a8;
extern void* DAT_1458cd1a8;
extern void* DAT_145a05130;
void* FUN_142936bcc(void (*)());
void FUN_142b519f0();
void FUN_142bb9860();

void FUN_142a5d2d0()
{
    if ((DAT_1458cd1b0 & 1) == 0)
    {
        DAT_1458cd1b0 = DAT_1458cd1b0 | 1;
        DAT_1458cd1a8 = DAT_142c49c98;
        FUN_142936bcc(FUN_142b519f0);
    }
    DAT_14373f280 = 0;
    DAT_14373f278 = &DAT_1458cd1a8;
    DAT_14373f288 = "ObservationArea";
    if ((DAT_145a05138 & 1) == 0)
    {
        DAT_145a05130 = DAT_142cf2de8;
        DAT_145a05138 = DAT_145a05138 | 1;
        FUN_142936bcc(FUN_142bb9860);
    }
    DAT_14373f298 = 1;
    DAT_14373f290 = &DAT_145a05130;
    DAT_14373f2a0 = "EndPursuitArea";
    if ((DAT_145a05138 & 1) == 0)
    {
        DAT_145a05130 = DAT_142cf2de8;
        DAT_145a05138 = DAT_145a05138 | 1;
        FUN_142936bcc(FUN_142bb9860);
    }
    DAT_14373f2a8 = &DAT_145a05130;
    DAT_14373f2b0 = 0;
}
}   // namespace f4m_142a5d2d0

// @f4 0x142a5d3c0
namespace f4m_142a5d3c0 {
extern float DAT_145a055a0;
extern float DAT_145a055c0;
extern float DAT_145a055c4;
extern float DAT_145a055c8;

void FUN_142a5d3c0()
{
	DAT_145a055c0 = DAT_145a055a0;
	DAT_145a055c4 = DAT_145a055a0;
	DAT_145a055c8 = DAT_145a055a0;
}
}   // namespace f4m_142a5d3c0

// @f4 0x142a5d3f0
namespace f4m_142a5d3f0 {
extern float DAT_14373f2c4;
extern float DAT_145a055b0;
extern float DAT_145a055b4;
extern float DAT_145a055b8;

void FUN_142a5d3f0()
{
	DAT_145a055b0 = DAT_14373f2c4;
	DAT_145a055b4 = DAT_14373f2c4;
	DAT_145a055b8 = DAT_14373f2c4;
}
}   // namespace f4m_142a5d3f0

// @f4 0x142a5d420
namespace f4m_142a5d420 {
extern unsigned char DAT_1438cd038[];
void FUN_142bbae40();
int FUN_142936bcc(void (*callback)());

// src: REASONED; clears the entry pointers and registers the exit callback.
int FUN_142a5d420() {
    struct StaticPointerTableEntry { void* pointer; uint64_t state; };
    const int entryCount = 0x200000;
    int remaining = entryCount - 1;
    auto entry = reinterpret_cast<StaticPointerTableEntry*>(DAT_1438cd038);
    do {
        entry->pointer = nullptr;
        ++entry;
    } while (--remaining >= 0);
    return FUN_142936bcc(FUN_142bbae40);
}
}   // namespace f4m_142a5d420

// @f4 0x142a5d450
namespace f4m_142a5d450 {
extern unsigned char DAT_1438cd028[];
void FUN_141b10910(void*);

void FUN_142a5d450()
{
    FUN_141b10910(DAT_1438cd028);
}
}   // namespace f4m_142a5d450

// @f4 0x142a5d460
namespace f4m_142a5d460 {
void FUN_142bbaea0();
void FUN_142936bcc(void (*cleanup)());

// Registers the static object's teardown with the engine atexit helper.
void FUN_142a5d460()
{
    FUN_142936bcc(FUN_142bbaea0);
}
}   // namespace f4m_142a5d460

// @f4 0x142a5d470
namespace f4m_142a5d470 {
void FUN_142bbaeb0();
void FUN_142936bcc(void (*cleanup)());

// Registers the static object's teardown with the engine atexit helper.
void FUN_142a5d470()
{
    FUN_142936bcc(FUN_142bbaeb0);
}
}   // namespace f4m_142a5d470

// @f4 0x142a5d480
namespace f4m_142a5d480 {
void FUN_142bbaec0();
void FUN_142936bcc(void (*cleanup)());

// Registers the static object's teardown with the engine atexit helper.
void FUN_142a5d480()
{
    FUN_142936bcc(FUN_142bbaec0);
}
}   // namespace f4m_142a5d480

// @f4 0x142a5d490
namespace f4m_142a5d490 {
void FUN_142bbaed0();
void FUN_142936bcc(void (*cleanup)());

// Registers the static object's teardown with the engine atexit helper.
void FUN_142a5d490()
{
    FUN_142936bcc(FUN_142bbaed0);
}
}   // namespace f4m_142a5d490

// @f4 0x142a5d4a0
namespace f4m_142a5d4a0 {
void FUN_142bbaee0();
void FUN_142936bcc(void (*cleanup)());

// Registers the static object's teardown with the engine atexit helper.
void FUN_142a5d4a0()
{
    FUN_142936bcc(FUN_142bbaee0);
}
}   // namespace f4m_142a5d4a0

// @f4 0x142a5d4b0
namespace f4m_142a5d4b0 {
void FUN_142bbaef0();
void FUN_142936bcc(void (*cleanup)());

// Registers the static object's teardown with the engine atexit helper.
void FUN_142a5d4b0()
{
    FUN_142936bcc(FUN_142bbaef0);
}
}   // namespace f4m_142a5d4b0

// @f4 0x142a5d5e0
namespace f4m_142a5d5e0 {
// One definition, two functions: its dynamic initializer 0x142a5d5e0 and its atexit destructor 0x142bbaf90.
BSFixedString DAT_1458cd138;
}   // namespace f4m_142a5d5e0

// @f4 0x142a5d620
namespace f4m_142a5d620 {
// One definition, two functions: its dynamic initializer 0x142a5d620 and its atexit destructor 0x142bbafb0.
BSFixedString DAT_1458cd158;
}   // namespace f4m_142a5d620

// @f4 0x142a5d120
namespace f4m_142a5d120 {
// One definition, two functions: its dynamic initializer 0x142a5d120 and its atexit destructor 0x142bbadd0.
BSFixedString DAT_1458cd138;
}   // namespace f4m_142a5d120

// @f4 0x142a5d020
namespace f4m_142a5d020 {
// One definition, two functions: its dynamic initializer 0x142a5d020 and its atexit destructor 0x142bbad50.
BSFixedString DAT_1458cd128;
}   // namespace f4m_142a5d020

// @f4 0x142a5d040
namespace f4m_142a5d040 {
// One definition, two functions: its dynamic initializer 0x142a5d040 and its atexit destructor 0x142bbad60.
BSFixedString DAT_145a03188;
}   // namespace f4m_142a5d040

// @f4 0x142a5d060
namespace f4m_142a5d060 {
// One definition, two functions: its dynamic initializer 0x142a5d060 and its atexit destructor 0x142bbad70.
BSFixedString DAT_1458cd050;
}   // namespace f4m_142a5d060

// @f4 0x142a5d080
namespace f4m_142a5d080 {
// One definition, two functions: its dynamic initializer 0x142a5d080 and its atexit destructor 0x142bbad80.
BSFixedString DAT_1458cd120;
}   // namespace f4m_142a5d080

// @f4 0x142a5d0a0
namespace f4m_142a5d0a0 {
// One definition, two functions: its dynamic initializer 0x142a5d0a0 and its atexit destructor 0x142bbad90.
BSFixedString DAT_145a03190;
}   // namespace f4m_142a5d0a0

// @f4 0x142a5d0c0
namespace f4m_142a5d0c0 {
// One definition, two functions: its dynamic initializer 0x142a5d0c0 and its atexit destructor 0x142bbada0.
BSFixedString DAT_1458cd130;
}   // namespace f4m_142a5d0c0

// @f4 0x142a5d0e0
namespace f4m_142a5d0e0 {
// One definition, two functions: its dynamic initializer 0x142a5d0e0 and its atexit destructor 0x142bbadb0.
BSFixedString DAT_1458cd168;
}   // namespace f4m_142a5d0e0

// @f4 0x142a5d100
namespace f4m_142a5d100 {
// One definition, two functions: its dynamic initializer 0x142a5d100 and its atexit destructor 0x142bbadc0.
BSFixedString DAT_1458cd170;
}   // namespace f4m_142a5d100

// @f4 0x142a5d140
namespace f4m_142a5d140 {
// One definition, two functions: its dynamic initializer 0x142a5d140 and its atexit destructor 0x142bbade0.
BSFixedString DAT_1458cd140;
}   // namespace f4m_142a5d140

// @f4 0x142a5d160
namespace f4m_142a5d160 {
// One definition, two functions: its dynamic initializer 0x142a5d160 and its atexit destructor 0x142bbadf0.
BSFixedString DAT_1458cd158;
}   // namespace f4m_142a5d160

// @f4 0x142a5d180
namespace f4m_142a5d180 {
// One definition, two functions: its dynamic initializer 0x142a5d180 and its atexit destructor 0x142bbae00.
BSFixedString DAT_1458cd160;
}   // namespace f4m_142a5d180

// @f4 0x142a5d1a0
namespace f4m_142a5d1a0 {
// One definition, two functions: its dynamic initializer 0x142a5d1a0 and its atexit destructor 0x142bbae10.
BSFixedString DAT_1458cd148;
}   // namespace f4m_142a5d1a0

// @f4 0x142a5d1c0
namespace f4m_142a5d1c0 {
// One definition, two functions: its dynamic initializer 0x142a5d1c0 and its atexit destructor 0x142bbae20.
BSFixedString DAT_1458cd150;
}   // namespace f4m_142a5d1c0

// @f4 0x142a5d4c0
namespace f4m_142a5d4c0 {
// One definition, two functions: its dynamic initializer 0x142a5d4c0 and its atexit destructor 0x142bbaf00.
BSFixedString DAT_1458cd128;
}   // namespace f4m_142a5d4c0

// @f4 0x142a5d4e0
namespace f4m_142a5d4e0 {
// One definition, two functions: its dynamic initializer 0x142a5d4e0 and its atexit destructor 0x142bbaf10.
BSFixedString DAT_145a03198;
}   // namespace f4m_142a5d4e0

// @f4 0x142a5d500
namespace f4m_142a5d500 {
// One definition, two functions: its dynamic initializer 0x142a5d500 and its atexit destructor 0x142bbaf20.
BSFixedString DAT_145a031a0;
}   // namespace f4m_142a5d500

// @f4 0x142a5d520
namespace f4m_142a5d520 {
// One definition, two functions: its dynamic initializer 0x142a5d520 and its atexit destructor 0x142bbaf30.
BSFixedString DAT_1458cd050;
}   // namespace f4m_142a5d520

// @f4 0x142a5d540
namespace f4m_142a5d540 {
// One definition, two functions: its dynamic initializer 0x142a5d540 and its atexit destructor 0x142bbaf40.
BSFixedString DAT_1458cd120;
}   // namespace f4m_142a5d540

// @f4 0x142a5d560
namespace f4m_142a5d560 {
// One definition, two functions: its dynamic initializer 0x142a5d560 and its atexit destructor 0x142bbaf50.
BSFixedString DAT_145a031a8;
}   // namespace f4m_142a5d560

// @f4 0x142a5d580
namespace f4m_142a5d580 {
// One definition, two functions: its dynamic initializer 0x142a5d580 and its atexit destructor 0x142bbaf60.
BSFixedString DAT_1458cd130;
}   // namespace f4m_142a5d580

// @f4 0x142a5d5a0
namespace f4m_142a5d5a0 {
// One definition, two functions: its dynamic initializer 0x142a5d5a0 and its atexit destructor 0x142bbaf70.
BSFixedString DAT_1458cd168;
}   // namespace f4m_142a5d5a0

// @f4 0x142a5d5c0
namespace f4m_142a5d5c0 {
// One definition, two functions: its dynamic initializer 0x142a5d5c0 and its atexit destructor 0x142bbaf80.
BSFixedString DAT_1458cd170;
}   // namespace f4m_142a5d5c0

// @f4 0x142a5d600
namespace f4m_142a5d600 {
// One definition, two functions: its dynamic initializer 0x142a5d600 and its atexit destructor 0x142bbafa0.
BSFixedString DAT_1458cd140;
}   // namespace f4m_142a5d600

// @f4 0x142a5d640
namespace f4m_142a5d640 {
// One definition, two functions: its dynamic initializer 0x142a5d640 and its atexit destructor 0x142bbafc0.
BSFixedString DAT_1458cd160;
}   // namespace f4m_142a5d640

// @f4 0x142a5d660
namespace f4m_142a5d660 {
// One definition, two functions: its dynamic initializer 0x142a5d660 and its atexit destructor 0x142bbafd0.
BSFixedString DAT_1458cd148;
}   // namespace f4m_142a5d660

// @f4 0x142a5d680
namespace f4m_142a5d680 {
// One definition, two functions: its dynamic initializer 0x142a5d680 and its atexit destructor 0x142bbafe0.
BSFixedString DAT_1458cd150;
}   // namespace f4m_142a5d680

// @f4 0x142a5d6a0
namespace f4m_142a5d6a0 {
extern float DAT_145a055e8;
extern float DAT_142c494e8;
extern float DAT_145a055f4;

void FUN_142a5d6a0()
{
	DAT_145a055f4 = DAT_142c494e8 * DAT_145a055e8;
}
}   // namespace f4m_142a5d6a0

// @f4 0x142a5d6c0
namespace f4m_142a5d6c0 {
extern float DAT_14373f538;
extern float DAT_145a055e8;

void FUN_142a5d6c0()
{
    DAT_145a055e8 = DAT_14373f538;
}
}   // namespace f4m_142a5d6c0

// @f4 0x142a5d6e0
namespace f4m_142a5d6e0 {
extern unsigned char DAT_145a055e0[];
void FUN_1414a5bf0(void* apData, int aiValue);

void FUN_142a5d6e0()
{
	FUN_1414a5bf0(DAT_145a055e0, 0);
}
}   // namespace f4m_142a5d6e0

// @f4 0x142a5d6f0
namespace f4m_142a5d6f0 {
extern float DAT_14373f5b4;
extern float DAT_145a055fc;

float FUN_142a5d6f0()
{
    DAT_145a055fc = 1.0f / DAT_14373f5b4;
    return 1.0f / DAT_14373f5b4;
}
}   // namespace f4m_142a5d6f0

// @f4 0x142a5d710
namespace f4m_142a5d710 {
extern float DAT_145a055f4;
extern float DAT_145a055f8;

void FUN_142a5d710()
{
    DAT_145a055f8 = DAT_145a055f4;
}
}   // namespace f4m_142a5d710

// @f4 0x142a5d730
namespace f4m_142a5d730 {
extern float DAT_145a055f4;
extern float DAT_145a05600;

void FUN_142a5d730()
{
    DAT_145a05600 = DAT_145a055f4;
}
}   // namespace f4m_142a5d730

// @f4 0x142a5d750
namespace f4m_142a5d750 {
extern float DAT_145a055e8;
extern float DAT_145a055ec;

void FUN_142a5d750()
{
    DAT_145a055ec = DAT_145a055e8;
}
}   // namespace f4m_142a5d750

// @f4 0x142a5d770
namespace f4m_142a5d770 {
extern float DAT_145a055e8;
extern float DAT_145a055f0;

void FUN_142a5d770()
{
    DAT_145a055f0 = DAT_145a055e8;
}
}   // namespace f4m_142a5d770

// @f4 0x142a5d790
namespace f4m_142a5d790 {
extern const char* DAT_14373f558;
extern int DAT_1458cd1c0;
extern int DAT_145a05138;
extern unsigned char DAT_142c49cc8[];
extern unsigned char DAT_142cf2de8[];
extern unsigned char DAT_14373f550;
extern unsigned char DAT_14373f568;
extern void* DAT_14373f548;
extern void* DAT_14373f560;
extern void* DAT_1458cd1b8;
extern void* DAT_145a05130;
void* FUN_142936bcc(void (*)());
void FUN_142b519d0();
void FUN_142bb9860();

void* FUN_142a5d790()
{
    if ((DAT_145a05138 & 1) == 0)
    {
        DAT_145a05138 = DAT_145a05138 | 1;
        DAT_145a05130 = DAT_142cf2de8;
        FUN_142936bcc(FUN_142bb9860);
    }
    DAT_14373f550 = 1;
    DAT_14373f548 = &DAT_145a05130;
    DAT_14373f558 = "WarnBeforeLocking";
    if ((DAT_1458cd1c0 & 1) == 0)
    {
        DAT_1458cd1c0 = DAT_1458cd1c0 | 1;
        DAT_1458cd1b8 = DAT_142c49cc8;
        FUN_142936bcc(FUN_142b519d0);
    }
    DAT_14373f568 = 0;
    DAT_14373f560 = &DAT_1458cd1b8;
    return &DAT_1458cd1b8;
}
}   // namespace f4m_142a5d790

// @f4 0x142a5d830
namespace f4m_142a5d830 {
// Checks that a package data value is a location usable as an AI world location handle.
struct PackageDataTypeCheck
{
    const void* const* vtable;  // 00
};

int FUN_142936bcc(void (*func)());
void FUN_142bb9860();

extern const void* DAT_142cf2de8[];
extern uint32_t DAT_145a05138;
extern PackageDataTypeCheck DAT_145a05130;
extern PackageDataTypeCheck* DAT_14373f578;
extern bool DAT_14373f580;

// Builds the function-local type check on first use and stores it, enabled, in the package data type entry.
void FUN_142a5d830()
{
    if (!(DAT_145a05138 & 1))
    {
        DAT_145a05138 |= 1;
        DAT_145a05130.vtable = DAT_142cf2de8;
        FUN_142936bcc(FUN_142bb9860);
    }
    DAT_14373f578 = &DAT_145a05130;
    DAT_14373f580 = true;
}
}   // namespace f4m_142a5d830

// @f4 0x142a5d880
namespace f4m_142a5d880 {
extern float DAT_145a055fc;
extern float DAT_145a05620;
extern float DAT_145a05624;
extern float DAT_145a05628;

void FUN_142a5d880()
{
	DAT_145a05620 = DAT_145a055fc;
	DAT_145a05624 = DAT_145a055fc;
	DAT_145a05628 = DAT_145a055fc;
}
}   // namespace f4m_142a5d880

// @f4 0x142a5d8b0
namespace f4m_142a5d8b0 {
extern float DAT_14373f5b4;
extern float DAT_145a05610;
extern float DAT_145a05614;
extern float DAT_145a05618;

void FUN_142a5d8b0()
{
	DAT_145a05610 = DAT_14373f5b4;
	DAT_145a05614 = DAT_14373f5b4;
	DAT_145a05618 = DAT_14373f5b4;
}
}   // namespace f4m_142a5d8b0

// @f4 0x142a5d8e0
namespace f4m_142a5d8e0 {
extern unsigned char DAT_1438cd038[];
void FUN_142bbb010();
int FUN_142936bcc(void (*callback)());

// src: REASONED; clears the entry pointers and registers the exit callback.
int FUN_142a5d8e0() {
    struct StaticPointerTableEntry { void* pointer; uint64_t state; };
    const int entryCount = 0x200000;
    int remaining = entryCount - 1;
    auto entry = reinterpret_cast<StaticPointerTableEntry*>(DAT_1438cd038);
    do {
        entry->pointer = nullptr;
        ++entry;
    } while (--remaining >= 0);
    return FUN_142936bcc(FUN_142bbb010);
}
}   // namespace f4m_142a5d8e0

// @f4 0x142a5d910
namespace f4m_142a5d910 {
extern unsigned char DAT_1438cd028[];
void FUN_141b10910(void*);

void FUN_142a5d910()
{
    FUN_141b10910(DAT_1438cd028);
}
}   // namespace f4m_142a5d910

// @f4 0x142a5d920
namespace f4m_142a5d920 {
void FUN_142bbb070();
void FUN_142936bcc(void (*cleanup)());

// Registers the static object's teardown with the engine atexit helper.
void FUN_142a5d920()
{
    FUN_142936bcc(FUN_142bbb070);
}
}   // namespace f4m_142a5d920

// @f4 0x142a5d930
namespace f4m_142a5d930 {
void FUN_142bbb080();
void FUN_142936bcc(void (*cleanup)());

// Registers the static object's teardown with the engine atexit helper.
void FUN_142a5d930()
{
    FUN_142936bcc(FUN_142bbb080);
}
}   // namespace f4m_142a5d930

// @f4 0x142a5d940
namespace f4m_142a5d940 {
void FUN_142bbb090();
void FUN_142936bcc(void (*cleanup)());

// Registers the static object's teardown with the engine atexit helper.
void FUN_142a5d940()
{
    FUN_142936bcc(FUN_142bbb090);
}
}   // namespace f4m_142a5d940

// @f4 0x142a5d950
namespace f4m_142a5d950 {
void FUN_142bbb0a0();
void FUN_142936bcc(void (*cleanup)());

// Registers the static object's teardown with the engine atexit helper.
void FUN_142a5d950()
{
    FUN_142936bcc(FUN_142bbb0a0);
}
}   // namespace f4m_142a5d950

// @f4 0x142a5d960
namespace f4m_142a5d960 {
// One definition, two functions: its dynamic initializer 0x142a5d960 and its atexit destructor 0x142bbb0b0.
BSFixedString DAT_1458cd128;
}   // namespace f4m_142a5d960

// @f4 0x142a5d980
namespace f4m_142a5d980 {
// One definition, two functions: its dynamic initializer 0x142a5d980 and its atexit destructor 0x142bbb0c0.
BSFixedString DAT_145a031b0;
}   // namespace f4m_142a5d980

// @f4 0x142a5d9a0
namespace f4m_142a5d9a0 {
// One definition, two functions: its dynamic initializer 0x142a5d9a0 and its atexit destructor 0x142bbb0d0.
BSFixedString DAT_1458cd050;
}   // namespace f4m_142a5d9a0

// @f4 0x142a5d9c0
namespace f4m_142a5d9c0 {
// One definition, two functions: its dynamic initializer 0x142a5d9c0 and its atexit destructor 0x142bbb0e0.
BSFixedString DAT_1458cd120;
}   // namespace f4m_142a5d9c0

// @f4 0x142a5d9e0
namespace f4m_142a5d9e0 {
// One definition, two functions: its dynamic initializer 0x142a5d9e0 and its atexit destructor 0x142bbb0f0.
BSFixedString DAT_145a031b8;
}   // namespace f4m_142a5d9e0

// @f4 0x142a5da00
namespace f4m_142a5da00 {
// One definition, two functions: its dynamic initializer 0x142a5da00 and its atexit destructor 0x142bbb100.
BSFixedString DAT_1458cd130;
}   // namespace f4m_142a5da00

// @f4 0x142a5da20
namespace f4m_142a5da20 {
// One definition, two functions: its dynamic initializer 0x142a5da20 and its atexit destructor 0x142bbb110.
BSFixedString DAT_1458cd168;
}   // namespace f4m_142a5da20

// @f4 0x142a5da40
namespace f4m_142a5da40 {
// One definition, two functions: its dynamic initializer 0x142a5da40 and its atexit destructor 0x142bbb120.
BSFixedString DAT_1458cd170;
}   // namespace f4m_142a5da40

// @f4 0x142a5da60
namespace f4m_142a5da60 {
// One definition, two functions: its dynamic initializer 0x142a5da60 and its atexit destructor 0x142bbb130.
BSFixedString DAT_1458cd138;
}   // namespace f4m_142a5da60

// @f4 0x142a5da80
namespace f4m_142a5da80 {
// One definition, two functions: its dynamic initializer 0x142a5da80 and its atexit destructor 0x142bbb140.
BSFixedString DAT_1458cd140;
}   // namespace f4m_142a5da80

// @f4 0x142a5daa0
namespace f4m_142a5daa0 {
// One definition, two functions: its dynamic initializer 0x142a5daa0 and its atexit destructor 0x142bbb150.
BSFixedString DAT_1458cd158;
}   // namespace f4m_142a5daa0

// @f4 0x142a5dac0
namespace f4m_142a5dac0 {
// One definition, two functions: its dynamic initializer 0x142a5dac0 and its atexit destructor 0x142bbb160.
BSFixedString DAT_1458cd160;
}   // namespace f4m_142a5dac0

// @f4 0x142a5dae0
namespace f4m_142a5dae0 {
// One definition, two functions: its dynamic initializer 0x142a5dae0 and its atexit destructor 0x142bbb170.
BSFixedString DAT_1458cd148;
}   // namespace f4m_142a5dae0

// @f4 0x142a5db00
namespace f4m_142a5db00 {
// One definition, two functions: its dynamic initializer 0x142a5db00 and its atexit destructor 0x142bbb180.
BSFixedString DAT_1458cd150;
}   // namespace f4m_142a5db00

// @f4 0x142a5db20
namespace f4m_142a5db20 {
extern float DAT_145a05654;
extern float DAT_142c494e8;
extern float DAT_145a05650;

void FUN_142a5db20()
{
	DAT_145a05650 = DAT_142c494e8 * DAT_145a05654;
}
}   // namespace f4m_142a5db20

// @f4 0x142a5db40
namespace f4m_142a5db40 {
extern float DAT_14373fad4;
extern float DAT_145a05654;

void FUN_142a5db40()
{
    DAT_145a05654 = DAT_14373fad4;
}
}   // namespace f4m_142a5db40

// @f4 0x142a5db60
namespace f4m_142a5db60 {
extern unsigned char DAT_145a05660[];
void FUN_1414a5bf0(void* apData, int aiValue);

void FUN_142a5db60()
{
	FUN_1414a5bf0(DAT_145a05660, 0);
}
}   // namespace f4m_142a5db60

// @f4 0x142a5db70
namespace f4m_142a5db70 {
extern float DAT_14373fb74;
extern float DAT_145a05670;

float FUN_142a5db70()
{
    DAT_145a05670 = 1.0f / DAT_14373fb74;
    return 1.0f / DAT_14373fb74;
}
}   // namespace f4m_142a5db70

// @f4 0x142a5db90
namespace f4m_142a5db90 {
extern float DAT_145a05650;
extern float DAT_145a0566c;

void FUN_142a5db90()
{
    DAT_145a0566c = DAT_145a05650;
}
}   // namespace f4m_142a5db90

// @f4 0x142a5dbb0
namespace f4m_142a5dbb0 {
extern float DAT_145a05650;
extern float DAT_145a05658;

void FUN_142a5dbb0()
{
    DAT_145a05658 = DAT_145a05650;
}
}   // namespace f4m_142a5dbb0

// @f4 0x142a5dbd0
namespace f4m_142a5dbd0 {
extern float DAT_145a05654;
extern float DAT_145a0565c;

void FUN_142a5dbd0()
{
    DAT_145a0565c = DAT_145a05654;
}
}   // namespace f4m_142a5dbd0

// @f4 0x142a5dbf0
namespace f4m_142a5dbf0 {
extern float DAT_145a05654;
extern float DAT_145a05668;

void FUN_142a5dbf0()
{
    DAT_145a05668 = DAT_145a05654;
}
}   // namespace f4m_142a5dbf0

// @f4 0x142a5dc10
namespace f4m_142a5dc10 {
extern const char* DAT_14373faf8;
extern const char* DAT_14373fb10;
extern const char* DAT_14373fb28;
extern const char* DAT_14373fb40;
extern int DAT_1458cd1d0;
extern int DAT_145a05138;
extern unsigned char DAT_142c49cf0[];
extern unsigned char DAT_142cf2de8[];
extern unsigned char DAT_14373faf0;
extern unsigned char DAT_14373fb08;
extern unsigned char DAT_14373fb20;
extern unsigned char DAT_14373fb38;
extern unsigned char DAT_14373fb50;
extern void* DAT_14373fae8;
extern void* DAT_14373fb00;
extern void* DAT_14373fb18;
extern void* DAT_14373fb30;
extern void* DAT_14373fb48;
extern void* DAT_1458cd1c8;
extern void* DAT_145a05130;
void* FUN_142936bcc(void (*)());
void FUN_142b519e0();
void FUN_142bb9860();

void FUN_142a5dc10()
{
    if ((DAT_145a05138 & 1) == 0)
    {
        DAT_145a05138 = DAT_145a05138 | 1;
        DAT_145a05130 = DAT_142cf2de8;
        FUN_142936bcc(FUN_142bb9860);
    }
    DAT_14373faf0 = 1;
    DAT_14373fae8 = &DAT_145a05130;
    DAT_14373faf8 = "InnerRadius";
    if ((DAT_1458cd1d0 & 1) == 0)
    {
        DAT_1458cd1c8 = DAT_142c49cf0;
        DAT_1458cd1d0 = DAT_1458cd1d0 | 1;
        FUN_142936bcc(FUN_142b519e0);
    }
    DAT_14373fb08 = 1;
    DAT_14373fb00 = &DAT_1458cd1c8;
    DAT_14373fb10 = "OuterRadius";
    if ((DAT_1458cd1d0 & 1) == 0)
    {
        DAT_1458cd1c8 = DAT_142c49cf0;
        DAT_1458cd1d0 = DAT_1458cd1d0 | 1;
        FUN_142936bcc(FUN_142b519e0);
    }
    DAT_14373fb18 = &DAT_1458cd1c8;
    DAT_14373fb20 = 1;
    DAT_14373fb28 = "Height";
    if ((DAT_1458cd1d0 & 1) == 0)
    {
        DAT_1458cd1c8 = DAT_142c49cf0;
        DAT_1458cd1d0 = DAT_1458cd1d0 | 1;
        FUN_142936bcc(FUN_142b519e0);
    }
    DAT_14373fb30 = &DAT_1458cd1c8;
    DAT_14373fb38 = 1;
    DAT_14373fb40 = "RotateClockwise";
    if ((DAT_1458cd1d0 & 1) == 0)
    {
        DAT_1458cd1c8 = DAT_142c49cf0;
        DAT_1458cd1d0 = DAT_1458cd1d0 | 1;
        FUN_142936bcc(FUN_142b519e0);
    }
    DAT_14373fb48 = &DAT_1458cd1c8;
    DAT_14373fb50 = 0;
}
}   // namespace f4m_142a5dc10

// @f4 0x142a5dd80
namespace f4m_142a5dd80 {
extern float DAT_145a05670;
extern float DAT_145a05690;
extern float DAT_145a05694;
extern float DAT_145a05698;

void FUN_142a5dd80()
{
	DAT_145a05690 = DAT_145a05670;
	DAT_145a05694 = DAT_145a05670;
	DAT_145a05698 = DAT_145a05670;
}
}   // namespace f4m_142a5dd80

// @f4 0x142a5ddb0
namespace f4m_142a5ddb0 {
extern float DAT_14373fb74;
extern float DAT_145a05680;
extern float DAT_145a05684;
extern float DAT_145a05688;

void FUN_142a5ddb0()
{
	DAT_145a05680 = DAT_14373fb74;
	DAT_145a05684 = DAT_14373fb74;
	DAT_145a05688 = DAT_14373fb74;
}
}   // namespace f4m_142a5ddb0

// @f4 0x142a5dde0
namespace f4m_142a5dde0 {
extern unsigned char DAT_1438cd038[];
void FUN_142bbb1a0();
int FUN_142936bcc(void (*callback)());

// src: REASONED; clears the entry pointers and registers the exit callback.
int FUN_142a5dde0() {
    struct StaticPointerTableEntry { void* pointer; uint64_t state; };
    const int entryCount = 0x200000;
    int remaining = entryCount - 1;
    auto entry = reinterpret_cast<StaticPointerTableEntry*>(DAT_1438cd038);
    do {
        entry->pointer = nullptr;
        ++entry;
    } while (--remaining >= 0);
    return FUN_142936bcc(FUN_142bbb1a0);
}
}   // namespace f4m_142a5dde0

// @f4 0x142a5de10
namespace f4m_142a5de10 {
extern unsigned char DAT_1438cd028[];
void FUN_141b10910(void*);

void FUN_142a5de10()
{
    FUN_141b10910(DAT_1438cd028);
}
}   // namespace f4m_142a5de10

// @f4 0x142a5de20
namespace f4m_142a5de20 {
void FUN_142bbb200();
void FUN_142936bcc(void (*cleanup)());

// Registers the static object's teardown with the engine atexit helper.
void FUN_142a5de20()
{
    FUN_142936bcc(FUN_142bbb200);
}
}   // namespace f4m_142a5de20

// @f4 0x142a5de30
namespace f4m_142a5de30 {
void FUN_142bbb210();
void FUN_142936bcc(void (*cleanup)());

// Registers the static object's teardown with the engine atexit helper.
void FUN_142a5de30()
{
    FUN_142936bcc(FUN_142bbb210);
}
}   // namespace f4m_142a5de30

// @f4 0x142a5de40
namespace f4m_142a5de40 {
void FUN_142bbb220();
void FUN_142936bcc(void (*cleanup)());

// Registers the static object's teardown with the engine atexit helper.
void FUN_142a5de40()
{
    FUN_142936bcc(FUN_142bbb220);
}
}   // namespace f4m_142a5de40

// @f4 0x142a5de50
namespace f4m_142a5de50 {
void FUN_142bbb230();
void FUN_142936bcc(void (*cleanup)());

// Registers the static object's teardown with the engine atexit helper.
void FUN_142a5de50()
{
    FUN_142936bcc(FUN_142bbb230);
}
}   // namespace f4m_142a5de50

// @f4 0x142a5de60
namespace f4m_142a5de60 {
void FUN_142bbb240();
void FUN_142936bcc(void (*cleanup)());

// Registers the static object's teardown with the engine atexit helper.
void FUN_142a5de60()
{
    FUN_142936bcc(FUN_142bbb240);
}
}   // namespace f4m_142a5de60

// @f4 0x142a5de70
namespace f4m_142a5de70 {
void FUN_142bbb250();
void FUN_142936bcc(void (*cleanup)());

// Registers the static object's teardown with the engine atexit helper.
void FUN_142a5de70()
{
    FUN_142936bcc(FUN_142bbb250);
}
}   // namespace f4m_142a5de70

// @f4 0x142a5de80
namespace f4m_142a5de80 {
// One definition, two functions: its dynamic initializer 0x142a5de80 and its atexit destructor 0x142bbb260.
BSFixedString DAT_1458cd128;
}   // namespace f4m_142a5de80

// @f4 0x142a5dea0
namespace f4m_142a5dea0 {
// One definition, two functions: its dynamic initializer 0x142a5dea0 and its atexit destructor 0x142bbb270.
BSFixedString DAT_145a031c0;
}   // namespace f4m_142a5dea0

// @f4 0x142a5dec0
namespace f4m_142a5dec0 {
// One definition, two functions: its dynamic initializer 0x142a5dec0 and its atexit destructor 0x142bbb280.
BSFixedString DAT_145a031e8;
}   // namespace f4m_142a5dec0

// @f4 0x142a5dee0
namespace f4m_142a5dee0 {
// One definition, two functions: its dynamic initializer 0x142a5dee0 and its atexit destructor 0x142bbb290.
BSFixedString DAT_145a031f0;
}   // namespace f4m_142a5dee0

// @f4 0x142a5df00
namespace f4m_142a5df00 {
// One definition, two functions: its dynamic initializer 0x142a5df00 and its atexit destructor 0x142bbb2a0.
BSFixedString DAT_145a03200;
}   // namespace f4m_142a5df00

// @f4 0x142a5df20
namespace f4m_142a5df20 {
// One definition, two functions: its dynamic initializer 0x142a5df20 and its atexit destructor 0x142bbb2b0.
BSFixedString DAT_1458cd050;
}   // namespace f4m_142a5df20

// @f4 0x142a5df40
namespace f4m_142a5df40 {
// One definition, two functions: its dynamic initializer 0x142a5df40 and its atexit destructor 0x142bbb2c0.
BSFixedString DAT_1458cd120;
}   // namespace f4m_142a5df40

// @f4 0x142a5df60
namespace f4m_142a5df60 {
// One definition, two functions: its dynamic initializer 0x142a5df60 and its atexit destructor 0x142bbb2d0.
BSFixedString DAT_145a031c8;
}   // namespace f4m_142a5df60

// @f4 0x142a5df80
namespace f4m_142a5df80 {
// One definition, two functions: its dynamic initializer 0x142a5df80 and its atexit destructor 0x142bbb2e0.
BSFixedString DAT_145a031f8;
}   // namespace f4m_142a5df80

// @f4 0x142a5dfa0
namespace f4m_142a5dfa0 {
// One definition, two functions: its dynamic initializer 0x142a5dfa0 and its atexit destructor 0x142bbb2f0.
BSFixedString DAT_1458cd130;
}   // namespace f4m_142a5dfa0

// @f4 0x142a5dfc0
namespace f4m_142a5dfc0 {
// One definition, two functions: its dynamic initializer 0x142a5dfc0 and its atexit destructor 0x142bbb300.
BSFixedString DAT_1458cd168;
}   // namespace f4m_142a5dfc0

// @f4 0x142a5dfe0
namespace f4m_142a5dfe0 {
// One definition, two functions: its dynamic initializer 0x142a5dfe0 and its atexit destructor 0x142bbb310.
BSFixedString DAT_1458cd170;
}   // namespace f4m_142a5dfe0

// src/f4staging/f4blk_142a50000_f_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#define BSFIXEDSTRING_ALL_CLASSES
#include "f4_common.h"
#include "BSSpinLock.h"
#include "BSFixedString.h"

// @f4 0x142a5f450
namespace f4m_142a5f450 {
extern float DAT_145a057a0;
extern float DAT_145a057c0;
extern float DAT_145a057c4;
extern float DAT_145a057c8;

void FUN_142a5f450()
{
	DAT_145a057c0 = DAT_145a057a0;
	DAT_145a057c4 = DAT_145a057a0;
	DAT_145a057c8 = DAT_145a057a0;
}
}   // namespace f4m_142a5f450

// @f4 0x142a5f480
namespace f4m_142a5f480 {
extern float DAT_143740718;
extern float DAT_145a057b0;
extern float DAT_145a057b4;
extern float DAT_145a057b8;

void FUN_142a5f480()
{
	DAT_145a057b0 = DAT_143740718;
	DAT_145a057b4 = DAT_143740718;
	DAT_145a057b8 = DAT_143740718;
}
}   // namespace f4m_142a5f480

// @f4 0x142a5f4b0
namespace f4m_142a5f4b0 {
extern unsigned char DAT_1438cd038[];
void FUN_142bbb890();
int FUN_142936bcc(void (*callback)());

// src: REASONED; clears the entry pointers and registers the exit callback.
int FUN_142a5f4b0() {
    struct StaticPointerTableEntry { void* pointer; uint64_t state; };
    const int entryCount = 0x200000;
    int remaining = entryCount - 1;
    auto entry = reinterpret_cast<StaticPointerTableEntry*>(DAT_1438cd038);
    do {
        entry->pointer = nullptr;
        ++entry;
    } while (--remaining >= 0);
    return FUN_142936bcc(FUN_142bbb890);
}
}   // namespace f4m_142a5f4b0

// @f4 0x142a5f4e0
namespace f4m_142a5f4e0 {
extern unsigned char DAT_1438cd028[];
void FUN_141b10910(void*);

void FUN_142a5f4e0()
{
    FUN_141b10910(DAT_1438cd028);
}
}   // namespace f4m_142a5f4e0

// @f4 0x142a5f4f0
namespace f4m_142a5f4f0 {
void FUN_142bbb8f0();
void FUN_142936bcc(void (*cleanup)());

// Registers the static object's teardown with the engine atexit helper.
void FUN_142a5f4f0()
{
    FUN_142936bcc(FUN_142bbb8f0);
}
}   // namespace f4m_142a5f4f0

// @f4 0x142a5f500
namespace f4m_142a5f500 {
void FUN_142bbb900();
void FUN_142936bcc(void (*cleanup)());

// Registers the static object's teardown with the engine atexit helper.
void FUN_142a5f500()
{
    FUN_142936bcc(FUN_142bbb900);
}
}   // namespace f4m_142a5f500

// @f4 0x142a5f510
namespace f4m_142a5f510 {
void FUN_142bbb910();
void FUN_142936bcc(void (*cleanup)());

// Registers the static object's teardown with the engine atexit helper.
void FUN_142a5f510()
{
    FUN_142936bcc(FUN_142bbb910);
}
}   // namespace f4m_142a5f510

// @f4 0x142a5f520
namespace f4m_142a5f520 {
void FUN_142bbb920();
void FUN_142936bcc(void (*cleanup)());

// Registers the static object's teardown with the engine atexit helper.
void FUN_142a5f520()
{
    FUN_142936bcc(FUN_142bbb920);
}
}   // namespace f4m_142a5f520

// @f4 0x142a5f530
namespace f4m_142a5f530 {
// One definition, two functions: its dynamic initializer 0x142a5f530 and its atexit destructor 0x142bbb930.
BSFixedString DAT_1458cd128;
}   // namespace f4m_142a5f530

// @f4 0x142a5f550
namespace f4m_142a5f550 {
// One definition, two functions: its dynamic initializer 0x142a5f550 and its atexit destructor 0x142bbb940.
BSFixedString DAT_145a031d8;
}   // namespace f4m_142a5f550

// @f4 0x142a5f570
namespace f4m_142a5f570 {
// One definition, two functions: its dynamic initializer 0x142a5f570 and its atexit destructor 0x142bbb950.
BSFixedString DAT_1458cd120;
}   // namespace f4m_142a5f570

// @f4 0x142a5f590
namespace f4m_142a5f590 {
// One definition, two functions: its dynamic initializer 0x142a5f590 and its atexit destructor 0x142bbb960.
BSFixedString DAT_145a031e0;
}   // namespace f4m_142a5f590

// @f4 0x142a5f5b0
namespace f4m_142a5f5b0 {
// One definition, two functions: its dynamic initializer 0x142a5f5b0 and its atexit destructor 0x142bbb970.
BSFixedString DAT_1458cd130;
}   // namespace f4m_142a5f5b0

// @f4 0x142a5f5d0
namespace f4m_142a5f5d0 {
// One definition, two functions: its dynamic initializer 0x142a5f5d0 and its atexit destructor 0x142bbb980.
BSFixedString DAT_1458cd168;
}   // namespace f4m_142a5f5d0

// @f4 0x142a5f5f0
namespace f4m_142a5f5f0 {
// One definition, two functions: its dynamic initializer 0x142a5f5f0 and its atexit destructor 0x142bbb990.
BSFixedString DAT_1458cd170;
}   // namespace f4m_142a5f5f0

// @f4 0x142a5f610
namespace f4m_142a5f610 {
// One definition, two functions: its dynamic initializer 0x142a5f610 and its atexit destructor 0x142bbb9a0.
BSFixedString DAT_1458cd138;
}   // namespace f4m_142a5f610

// @f4 0x142a5f630
namespace f4m_142a5f630 {
// One definition, two functions: its dynamic initializer 0x142a5f630 and its atexit destructor 0x142bbb9b0.
BSFixedString DAT_1458cd140;
}   // namespace f4m_142a5f630

// @f4 0x142a5f650
namespace f4m_142a5f650 {
// One definition, two functions: its dynamic initializer 0x142a5f650 and its atexit destructor 0x142bbb9c0.
BSFixedString DAT_1458cd158;
}   // namespace f4m_142a5f650

// @f4 0x142a5f670
namespace f4m_142a5f670 {
// One definition, two functions: its dynamic initializer 0x142a5f670 and its atexit destructor 0x142bbb9d0.
BSFixedString DAT_1458cd160;
}   // namespace f4m_142a5f670

// @f4 0x142a5f690
namespace f4m_142a5f690 {
// One definition, two functions: its dynamic initializer 0x142a5f690 and its atexit destructor 0x142bbb9e0.
BSFixedString DAT_1458cd148;
}   // namespace f4m_142a5f690

// @f4 0x142a5f6b0
namespace f4m_142a5f6b0 {
// One definition, two functions: its dynamic initializer 0x142a5f6b0 and its atexit destructor 0x142bbb9f0.
BSFixedString DAT_1458cd150;
}   // namespace f4m_142a5f6b0

// @f4 0x142a5f6d0
namespace f4m_142a5f6d0 {
extern float DAT_145a057f4;
extern float DAT_142c494e8;
extern float DAT_145a057f0;

void FUN_142a5f6d0()
{
	DAT_145a057f0 = DAT_142c494e8 * DAT_145a057f4;
}
}   // namespace f4m_142a5f6d0

// @f4 0x142a5f6f0
namespace f4m_142a5f6f0 {
extern float DAT_143740a60;
extern float DAT_145a057f4;

void FUN_142a5f6f0()
{
    DAT_145a057f4 = DAT_143740a60;
}
}   // namespace f4m_142a5f6f0

// @f4 0x142a5f710
namespace f4m_142a5f710 {
extern unsigned char DAT_145a05800[];
void FUN_1414a5bf0(void* apData, int aiValue);

void FUN_142a5f710()
{
	FUN_1414a5bf0(DAT_145a05800, 0);
}
}   // namespace f4m_142a5f710

// @f4 0x142a5f720
namespace f4m_142a5f720 {
extern float DAT_143740af4;
extern float DAT_145a05810;

float FUN_142a5f720()
{
    DAT_145a05810 = 1.0f / DAT_143740af4;
    return 1.0f / DAT_143740af4;
}
}   // namespace f4m_142a5f720

// @f4 0x142a5f740
namespace f4m_142a5f740 {
extern float DAT_145a057f0;
extern float DAT_145a0580c;

void FUN_142a5f740()
{
    DAT_145a0580c = DAT_145a057f0;
}
}   // namespace f4m_142a5f740

// @f4 0x142a5f760
namespace f4m_142a5f760 {
extern float DAT_145a057f0;
extern float DAT_145a057f8;

void FUN_142a5f760()
{
    DAT_145a057f8 = DAT_145a057f0;
}
}   // namespace f4m_142a5f760

// @f4 0x142a5f780
namespace f4m_142a5f780 {
extern float DAT_145a057f4;
extern float DAT_145a057fc;

void FUN_142a5f780()
{
    DAT_145a057fc = DAT_145a057f4;
}
}   // namespace f4m_142a5f780

// @f4 0x142a5f7a0
namespace f4m_142a5f7a0 {
extern float DAT_145a057f4;
extern float DAT_145a05808;

void FUN_142a5f7a0()
{
    DAT_145a05808 = DAT_145a057f4;
}
}   // namespace f4m_142a5f7a0

// @f4 0x142a5f7c0
namespace f4m_142a5f7c0 {
extern const char* DAT_143740a88;
extern const char* DAT_143740aa0;
extern const char* DAT_143740ab8;
extern const char* DAT_143740ad0;
extern int DAT_1458cd1b0;
extern int DAT_1458cd1c0;
extern int DAT_145a050b8;
extern unsigned char DAT_142c49c98[];
extern unsigned char DAT_142c49cc8[];
extern unsigned char DAT_142cf2910[];
extern unsigned char DAT_143740a80;
extern unsigned char DAT_143740a98;
extern unsigned char DAT_143740ab0;
extern unsigned char DAT_143740ac8;
extern unsigned char DAT_143740ae0;
extern void* DAT_143740a78;
extern void* DAT_143740a90;
extern void* DAT_143740aa8;
extern void* DAT_143740ac0;
extern void* DAT_143740ad8;
extern void* DAT_1458cd1a8;
extern void* DAT_1458cd1b8;
extern void* DAT_145a050b0;
void* FUN_142936bcc(void (*)());
void FUN_142b519d0();
void FUN_142b519f0();
void FUN_142bb96a0();

void FUN_142a5f7c0()
{
    if ((DAT_145a050b8 & 1) == 0)
    {
        DAT_145a050b8 = DAT_145a050b8 | 1;
        DAT_145a050b0 = DAT_142cf2910;
        FUN_142936bcc(FUN_142bb96a0);
    }
    DAT_143740a80 = 1;
    DAT_143740a78 = &DAT_145a050b0;
    DAT_143740a88 = "Target";
    if ((DAT_1458cd1b0 & 1) == 0)
    {
        DAT_1458cd1b0 = DAT_1458cd1b0 | 1;
        DAT_1458cd1a8 = DAT_142c49c98;
        FUN_142936bcc(FUN_142b519f0);
    }
    DAT_143740a98 = 0;
    DAT_143740a90 = &DAT_1458cd1a8;
    DAT_143740aa0 = "FinishSpeaking";
    if ((DAT_1458cd1c0 & 1) == 0)
    {
        DAT_1458cd1b8 = DAT_142c49cc8;
        DAT_1458cd1c0 = DAT_1458cd1c0 | 1;
        FUN_142936bcc(FUN_142b519d0);
    }
    DAT_143740ab0 = 1;
    DAT_143740aa8 = &DAT_1458cd1b8;
    DAT_143740ab8 = "LookAtTarget";
    if ((DAT_1458cd1c0 & 1) == 0)
    {
        DAT_1458cd1b8 = DAT_142c49cc8;
        DAT_1458cd1c0 = DAT_1458cd1c0 | 1;
        FUN_142936bcc(FUN_142b519d0);
    }
    DAT_143740ac0 = &DAT_1458cd1b8;
    DAT_143740ac8 = 1;
    DAT_143740ad0 = "ForceSubtitle";
    if ((DAT_1458cd1c0 & 1) == 0)
    {
        DAT_1458cd1b8 = DAT_142c49cc8;
        DAT_1458cd1c0 = DAT_1458cd1c0 | 1;
        FUN_142936bcc(FUN_142b519d0);
    }
    DAT_143740ad8 = &DAT_1458cd1b8;
    DAT_143740ae0 = 1;
}
}   // namespace f4m_142a5f7c0

// @f4 0x142a5f940
namespace f4m_142a5f940 {
extern float DAT_145a05810;
extern float DAT_145a05830;
extern float DAT_145a05834;
extern float DAT_145a05838;

void FUN_142a5f940()
{
	DAT_145a05830 = DAT_145a05810;
	DAT_145a05834 = DAT_145a05810;
	DAT_145a05838 = DAT_145a05810;
}
}   // namespace f4m_142a5f940

// @f4 0x142a5f970
namespace f4m_142a5f970 {
extern float DAT_143740af4;
extern float DAT_145a05820;
extern float DAT_145a05824;
extern float DAT_145a05828;

void FUN_142a5f970()
{
	DAT_145a05820 = DAT_143740af4;
	DAT_145a05824 = DAT_143740af4;
	DAT_145a05828 = DAT_143740af4;
}
}   // namespace f4m_142a5f970

// @f4 0x142a5f9a0
namespace f4m_142a5f9a0 {
extern unsigned char DAT_1438cd038[];
void FUN_142bbba10();
int FUN_142936bcc(void (*callback)());

// src: REASONED; clears the entry pointers and registers the exit callback.
int FUN_142a5f9a0() {
    struct StaticPointerTableEntry { void* pointer; uint64_t state; };
    const int entryCount = 0x200000;
    int remaining = entryCount - 1;
    auto entry = reinterpret_cast<StaticPointerTableEntry*>(DAT_1438cd038);
    do {
        entry->pointer = nullptr;
        ++entry;
    } while (--remaining >= 0);
    return FUN_142936bcc(FUN_142bbba10);
}
}   // namespace f4m_142a5f9a0

// @f4 0x142a5f9d0
namespace f4m_142a5f9d0 {
extern unsigned char DAT_1438cd028[];
void FUN_141b10910(void*);

void FUN_142a5f9d0()
{
    FUN_141b10910(DAT_1438cd028);
}
}   // namespace f4m_142a5f9d0

// @f4 0x142a5f9e0
namespace f4m_142a5f9e0 {
void FUN_142bbba70();
void FUN_142936bcc(void (*cleanup)());

// Registers the static object's teardown with the engine atexit helper.
void FUN_142a5f9e0()
{
    FUN_142936bcc(FUN_142bbba70);
}
}   // namespace f4m_142a5f9e0

// @f4 0x142a5f9f0
namespace f4m_142a5f9f0 {
void FUN_142bbba80();
void FUN_142936bcc(void (*cleanup)());

// Registers the static object's teardown with the engine atexit helper.
void FUN_142a5f9f0()
{
    FUN_142936bcc(FUN_142bbba80);
}
}   // namespace f4m_142a5f9f0

// @f4 0x142a5fa00
namespace f4m_142a5fa00 {
void FUN_142bbba90();
void FUN_142936bcc(void (*cleanup)());

// Registers the static object's teardown with the engine atexit helper.
void FUN_142a5fa00()
{
    FUN_142936bcc(FUN_142bbba90);
}
}   // namespace f4m_142a5fa00

// @f4 0x142a5fa10
namespace f4m_142a5fa10 {
void FUN_142bbbaa0();
void FUN_142936bcc(void (*cleanup)());

// Registers the static object's teardown with the engine atexit helper.
void FUN_142a5fa10()
{
    FUN_142936bcc(FUN_142bbbaa0);
}
}   // namespace f4m_142a5fa10

// @f4 0x142a5fa20
namespace f4m_142a5fa20 {
void FUN_142bbbab0();
void FUN_142936bcc(void (*cleanup)());

// Registers the static object's teardown with the engine atexit helper.
void FUN_142a5fa20()
{
    FUN_142936bcc(FUN_142bbbab0);
}
}   // namespace f4m_142a5fa20

// @f4 0x142a5fa30
namespace f4m_142a5fa30 {
void FUN_142bbbac0();
void FUN_142936bcc(void (*cleanup)());

// Registers the static object's teardown with the engine atexit helper.
void FUN_142a5fa30()
{
    FUN_142936bcc(FUN_142bbbac0);
}
}   // namespace f4m_142a5fa30

// @f4 0x142a5fa40
namespace f4m_142a5fa40 {
// One definition, two functions: its dynamic initializer 0x142a5fa40 and its atexit destructor 0x142bbbad0.
BSFixedString DAT_145a030b0;
}   // namespace f4m_142a5fa40

// @f4 0x142a5fa60
namespace f4m_142a5fa60 {
// One definition, two functions: its dynamic initializer 0x142a5fa60 and its atexit destructor 0x142bbbae0.
BSFixedString DAT_1458cd128;
}   // namespace f4m_142a5fa60

// @f4 0x142a5fa80
namespace f4m_142a5fa80 {
// One definition, two functions: its dynamic initializer 0x142a5fa80 and its atexit destructor 0x142bbbaf0.
BSFixedString DAT_145a031e8;
}   // namespace f4m_142a5fa80

// @f4 0x142a5faa0
namespace f4m_142a5faa0 {
// One definition, two functions: its dynamic initializer 0x142a5faa0 and its atexit destructor 0x142bbbb00.
BSFixedString DAT_145a031f0;
}   // namespace f4m_142a5faa0

// @f4 0x142a5fac0
namespace f4m_142a5fac0 {
// One definition, two functions: its dynamic initializer 0x142a5fac0 and its atexit destructor 0x142bbbb10.
BSFixedString DAT_1438cd008;
}   // namespace f4m_142a5fac0

// @f4 0x142a5fae0
namespace f4m_142a5fae0 {
// One definition, two functions: its dynamic initializer 0x142a5fae0 and its atexit destructor 0x142bbbb20.
BSFixedString DAT_145a030b8;
}   // namespace f4m_142a5fae0

// @f4 0x142a5fb00
namespace f4m_142a5fb00 {
// One definition, two functions: its dynamic initializer 0x142a5fb00 and its atexit destructor 0x142bbbb30.
BSFixedString DAT_1458cd120;
}   // namespace f4m_142a5fb00

// @f4 0x142a5fb20
namespace f4m_142a5fb20 {
// One definition, two functions: its dynamic initializer 0x142a5fb20 and its atexit destructor 0x142bbbb40.
BSFixedString DAT_145a031f8;
}   // namespace f4m_142a5fb20

// @f4 0x142a5fb40
namespace f4m_142a5fb40 {
// One definition, two functions: its dynamic initializer 0x142a5fb40 and its atexit destructor 0x142bbbb50.
BSFixedString DAT_1458cd130;
}   // namespace f4m_142a5fb40

// @f4 0x142a5fb60
namespace f4m_142a5fb60 {
// One definition, two functions: its dynamic initializer 0x142a5fb60 and its atexit destructor 0x142bbbb60.
BSFixedString DAT_1458cd168;
}   // namespace f4m_142a5fb60

// @f4 0x142a5fb80
namespace f4m_142a5fb80 {
// One definition, two functions: its dynamic initializer 0x142a5fb80 and its atexit destructor 0x142bbbb70.
BSFixedString DAT_1458cd170;
}   // namespace f4m_142a5fb80

// @f4 0x142a5fba0
namespace f4m_142a5fba0 {
// One definition, two functions: its dynamic initializer 0x142a5fba0 and its atexit destructor 0x142bbbb80.
BSFixedString DAT_1458cd138;
}   // namespace f4m_142a5fba0

// @f4 0x142a5fbc0
namespace f4m_142a5fbc0 {
// One definition, two functions: its dynamic initializer 0x142a5fbc0 and its atexit destructor 0x142bbbb90.
BSFixedString DAT_1458cd140;
}   // namespace f4m_142a5fbc0

// @f4 0x142a5fbe0
namespace f4m_142a5fbe0 {
// One definition, two functions: its dynamic initializer 0x142a5fbe0 and its atexit destructor 0x142bbbba0.
BSFixedString DAT_1458cd158;
}   // namespace f4m_142a5fbe0

// @f4 0x142a5fc00
namespace f4m_142a5fc00 {
// One definition, two functions: its dynamic initializer 0x142a5fc00 and its atexit destructor 0x142bbbbb0.
BSFixedString DAT_1458cd160;
}   // namespace f4m_142a5fc00

// @f4 0x142a5fc20
namespace f4m_142a5fc20 {
// One definition, two functions: its dynamic initializer 0x142a5fc20 and its atexit destructor 0x142bbbbc0.
BSFixedString DAT_1458cd148;
}   // namespace f4m_142a5fc20

// @f4 0x142a5fc40
namespace f4m_142a5fc40 {
// One definition, two functions: its dynamic initializer 0x142a5fc40 and its atexit destructor 0x142bbbbd0.
BSFixedString DAT_1458cd150;
}   // namespace f4m_142a5fc40

// @f4 0x142a5fc60
namespace f4m_142a5fc60 {
extern float DAT_145a05854;
extern float DAT_142c494e8;
extern float DAT_145a05850;

void FUN_142a5fc60()
{
	DAT_145a05850 = DAT_142c494e8 * DAT_145a05854;
}
}   // namespace f4m_142a5fc60

// @f4 0x142a5fc80
namespace f4m_142a5fc80 {
extern float DAT_143740d40;
extern float DAT_145a05854;

void FUN_142a5fc80()
{
    DAT_145a05854 = DAT_143740d40;
}
}   // namespace f4m_142a5fc80

// @f4 0x142a5fca0
namespace f4m_142a5fca0 {
extern unsigned char DAT_145a05868[];
void FUN_1414a5bf0(void* apData, int aiValue);

void FUN_142a5fca0()
{
	FUN_1414a5bf0(DAT_145a05868, 0);
}
}   // namespace f4m_142a5fca0

// @f4 0x142a5fcb0
namespace f4m_142a5fcb0 {
extern float DAT_143740da4;
extern float DAT_145a05870;

float FUN_142a5fcb0()
{
    DAT_145a05870 = 1.0f / DAT_143740da4;
    return 1.0f / DAT_143740da4;
}
}   // namespace f4m_142a5fcb0

// @f4 0x142a5fcd0
namespace f4m_142a5fcd0 {
extern float DAT_145a05850;
extern float DAT_145a05864;

void FUN_142a5fcd0()
{
    DAT_145a05864 = DAT_145a05850;
}
}   // namespace f4m_142a5fcd0

// @f4 0x142a5fcf0
namespace f4m_142a5fcf0 {
extern float DAT_145a05850;
extern float DAT_145a05858;

void FUN_142a5fcf0()
{
    DAT_145a05858 = DAT_145a05850;
}
}   // namespace f4m_142a5fcf0

// @f4 0x142a5fd10
namespace f4m_142a5fd10 {
extern float DAT_145a05854;
extern float DAT_145a0585c;

void FUN_142a5fd10()
{
    DAT_145a0585c = DAT_145a05854;
}
}   // namespace f4m_142a5fd10

// @f4 0x142a5fd30
namespace f4m_142a5fd30 {
extern float DAT_145a05854;
extern float DAT_145a05860;

void FUN_142a5fd30()
{
    DAT_145a05860 = DAT_145a05854;
}
}   // namespace f4m_142a5fd30

// @f4 0x142a5fd50
namespace f4m_142a5fd50 {
extern int DAT_1458cd1b0;
extern unsigned char DAT_142c49c98[];
extern unsigned char DAT_143740d58;
extern void* DAT_143740d50;
extern void* DAT_1458cd1a8;
void* FUN_142936bcc(void (*)());
void FUN_142b519f0();

void* FUN_142a5fd50()
{
    if ((DAT_1458cd1b0 & 1) == 0)
    {
        DAT_1458cd1b0 = DAT_1458cd1b0 | 1;
        DAT_1458cd1a8 = DAT_142c49c98;
        FUN_142936bcc(FUN_142b519f0);
    }
    DAT_143740d58 = 1;
    DAT_143740d50 = &DAT_1458cd1a8;
    return &DAT_1458cd1a8;
}
}   // namespace f4m_142a5fd50

// @f4 0x142a5fda0
namespace f4m_142a5fda0 {
extern int DAT_1458cd1b0;
extern unsigned char DAT_142c49c98[];
extern unsigned char DAT_143740d70;
extern void* DAT_143740d68;
extern void* DAT_1458cd1a8;
void* FUN_142936bcc(void (*)());
void FUN_142b519f0();

void* FUN_142a5fda0()
{
    if ((DAT_1458cd1b0 & 1) == 0)
    {
        DAT_1458cd1b0 = DAT_1458cd1b0 | 1;
        DAT_1458cd1a8 = DAT_142c49c98;
        FUN_142936bcc(FUN_142b519f0);
    }
    DAT_143740d70 = 1;
    DAT_143740d68 = &DAT_1458cd1a8;
    return &DAT_1458cd1a8;
}
}   // namespace f4m_142a5fda0

// @f4 0x142a5fdf0
namespace f4m_142a5fdf0 {
extern float DAT_145a05870;
extern float DAT_145a05890;
extern float DAT_145a05894;
extern float DAT_145a05898;

void FUN_142a5fdf0()
{
	DAT_145a05890 = DAT_145a05870;
	DAT_145a05894 = DAT_145a05870;
	DAT_145a05898 = DAT_145a05870;
}
}   // namespace f4m_142a5fdf0

// @f4 0x142a5fe20
namespace f4m_142a5fe20 {
extern float DAT_143740da4;
extern float DAT_145a05880;
extern float DAT_145a05884;
extern float DAT_145a05888;

void FUN_142a5fe20()
{
	DAT_145a05880 = DAT_143740da4;
	DAT_145a05884 = DAT_143740da4;
	DAT_145a05888 = DAT_143740da4;
}
}   // namespace f4m_142a5fe20

// @f4 0x142a5fe50
namespace f4m_142a5fe50 {
extern unsigned char DAT_1438cd038[];
void FUN_142bbbc00();
int FUN_142936bcc(void (*callback)());

// src: REASONED; clears the entry pointers and registers the exit callback.
int FUN_142a5fe50() {
    struct StaticPointerTableEntry { void* pointer; uint64_t state; };
    const int entryCount = 0x200000;
    int remaining = entryCount - 1;
    auto entry = reinterpret_cast<StaticPointerTableEntry*>(DAT_1438cd038);
    do {
        entry->pointer = nullptr;
        ++entry;
    } while (--remaining >= 0);
    return FUN_142936bcc(FUN_142bbbc00);
}
}   // namespace f4m_142a5fe50

// @f4 0x142a5fe80
namespace f4m_142a5fe80 {
// The callee clears both dwords of a BSSpinLock and returns the pointer: a lock initializer.  src: reasoned name
BSSpinLock* FUN_141b10910(BSSpinLock* lock);

// The global lock initialized by this thunk.
extern BSSpinLock DAT_1438cd028;

BSSpinLock* FUN_142a5fe80()
{
    return FUN_141b10910(&DAT_1438cd028);
}
}   // namespace f4m_142a5fe80

// @f4 0x142a5fe90
namespace f4m_142a5fe90 {
void FUN_142bbbc60();
void FUN_142936bcc(void (*cleanup)());

// Registers the static object's teardown with the engine atexit helper.
void FUN_142a5fe90()
{
    FUN_142936bcc(FUN_142bbbc60);
}
}   // namespace f4m_142a5fe90

// @f4 0x142a5fea0
namespace f4m_142a5fea0 {
void FUN_142bbbc70();
void FUN_142936bcc(void (*cleanup)());

// Registers the static object's teardown with the engine atexit helper.
void FUN_142a5fea0()
{
    FUN_142936bcc(FUN_142bbbc70);
}
}   // namespace f4m_142a5fea0

// @f4 0x142a5feb0
namespace f4m_142a5feb0 {
void FUN_142bbbc80();
void FUN_142936bcc(void (*cleanup)());

// Registers the static object's teardown with the engine atexit helper.
void FUN_142a5feb0()
{
    FUN_142936bcc(FUN_142bbbc80);
}
}   // namespace f4m_142a5feb0

// @f4 0x142a5fec0
namespace f4m_142a5fec0 {
void FUN_142bbbc90();
void FUN_142936bcc(void (*cleanup)());

// Registers the static object's teardown with the engine atexit helper.
void FUN_142a5fec0()
{
    FUN_142936bcc(FUN_142bbbc90);
}
}   // namespace f4m_142a5fec0

// @f4 0x142a5fed0
namespace f4m_142a5fed0 {
// One definition, two functions: its dynamic initializer 0x142a5fed0 and its atexit destructor 0x142bbbca0.
BSFixedString DAT_1458cd128;
}   // namespace f4m_142a5fed0

// @f4 0x142a5fef0
namespace f4m_142a5fef0 {
// One definition, two functions: its dynamic initializer 0x142a5fef0 and its atexit destructor 0x142bbbcb0.
BSFixedString DAT_1458ceba0;
}   // namespace f4m_142a5fef0

// @f4 0x142a5ff10
namespace f4m_142a5ff10 {
// One definition, two functions: its dynamic initializer 0x142a5ff10 and its atexit destructor 0x142bbbcc0.
BSFixedString DAT_1458cd050;
}   // namespace f4m_142a5ff10

// @f4 0x142a5ff30
namespace f4m_142a5ff30 {
// One definition, two functions: its dynamic initializer 0x142a5ff30 and its atexit destructor 0x142bbbcd0.
BSFixedString DAT_1458cd120;
}   // namespace f4m_142a5ff30

// @f4 0x142a5ff50
namespace f4m_142a5ff50 {
// One definition, two functions: its dynamic initializer 0x142a5ff50 and its atexit destructor 0x142bbbce0.
BSFixedString DAT_1458ceba8;
}   // namespace f4m_142a5ff50

// @f4 0x142a5ff70
namespace f4m_142a5ff70 {
// One definition, two functions: its dynamic initializer 0x142a5ff70 and its atexit destructor 0x142bbbcf0.
BSFixedString DAT_1458cd130;
}   // namespace f4m_142a5ff70

// @f4 0x142a5ff90
namespace f4m_142a5ff90 {
// One definition, two functions: its dynamic initializer 0x142a5ff90 and its atexit destructor 0x142bbbd00.
BSFixedString DAT_1458cd168;
}   // namespace f4m_142a5ff90

// @f4 0x142a5ffb0
namespace f4m_142a5ffb0 {
// One definition, two functions: its dynamic initializer 0x142a5ffb0 and its atexit destructor 0x142bbbd10.
BSFixedString DAT_1458cd170;
}   // namespace f4m_142a5ffb0

// @f4 0x142a5ffd0
namespace f4m_142a5ffd0 {
// One definition, two functions: its dynamic initializer 0x142a5ffd0 and its atexit destructor 0x142bbbd20.
BSFixedString DAT_1458cd138;
}   // namespace f4m_142a5ffd0

// @f4 0x142a5fff0
namespace f4m_142a5fff0 {
// One definition, two functions: its dynamic initializer 0x142a5fff0 and its atexit destructor 0x142bbbd30.
BSFixedString DAT_1458cd140;
}   // namespace f4m_142a5fff0

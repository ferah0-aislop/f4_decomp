// src/f4staging/f4blk_142ad0000_3_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#define BSFIXEDSTRING_ALL_CLASSES
#include "f4_common.h"
#include "BSFixedString.h"

// @f4 0x142ad3090
namespace f4m_142ad3090 {
extern float DAT_14380c538;
extern float DAT_145adcbf0;

// Derives one global setting from another at startup.
void FUN_142ad3090()
{
    DAT_145adcbf0 = 1.0f / DAT_14380c538;
}
}   // namespace f4m_142ad3090

// @f4 0x142ad30b0
namespace f4m_142ad30b0 {
extern float DAT_145adcc00;
extern float DAT_145adcc04;

void FUN_142ad30b0()
{
    DAT_145adcc04 = DAT_145adcc00;
}
}   // namespace f4m_142ad30b0

// @f4 0x142ad30d0
namespace f4m_142ad30d0 {
extern float DAT_145adcbf4;
extern float DAT_145adcbf8;

void FUN_142ad30d0()
{
    DAT_145adcbf8 = DAT_145adcbf4;
}
}   // namespace f4m_142ad30d0

// @f4 0x142ad30f0
namespace f4m_142ad30f0 {
extern float DAT_145adcbf4;
extern float DAT_145adcbfc;

void FUN_142ad30f0()
{
    DAT_145adcbfc = DAT_145adcbf4;
}
}   // namespace f4m_142ad30f0

// @f4 0x142ad3200
namespace f4m_142ad3200 {
extern float DAT_145adcbf0;
extern float DAT_145adcc70;
extern float DAT_145adcc74;
extern float DAT_145adcc78;

void FUN_142ad3200()
{
	DAT_145adcc70 = DAT_145adcbf0;
	DAT_145adcc74 = DAT_145adcbf0;
	DAT_145adcc78 = DAT_145adcbf0;
}
}   // namespace f4m_142ad3200

// @f4 0x142ad3230
namespace f4m_142ad3230 {
extern float DAT_14380c538;
extern float DAT_145adcc60;
extern float DAT_145adcc64;
extern float DAT_145adcc68;

void FUN_142ad3230()
{
	DAT_145adcc60 = DAT_14380c538;
	DAT_145adcc64 = DAT_14380c538;
	DAT_145adcc68 = DAT_14380c538;
}
}   // namespace f4m_142ad3230

// @f4 0x142ad3450
namespace f4m_142ad3450 {
extern unsigned char DAT_145adccd0[];
void FUN_1414a5bf0(void* apData, int aiValue);

void FUN_142ad3450()
{
	FUN_1414a5bf0(DAT_145adccd0, 0);
}
}   // namespace f4m_142ad3450

// @f4 0x142ad3460
namespace f4m_142ad3460 {
extern float DAT_14380e1f0;
extern float DAT_145adccd8;

// Derives one global setting from another at startup.
void FUN_142ad3460()
{
    DAT_145adccd8 = 1.0f / DAT_14380e1f0;
}
}   // namespace f4m_142ad3460

// @f4 0x142ad3570
namespace f4m_142ad3570 {
extern float DAT_145adccd8;
extern float DAT_145adcd20;
extern float DAT_145adcd24;
extern float DAT_145adcd28;

void FUN_142ad3570()
{
	DAT_145adcd20 = DAT_145adccd8;
	DAT_145adcd24 = DAT_145adccd8;
	DAT_145adcd28 = DAT_145adccd8;
}
}   // namespace f4m_142ad3570

// @f4 0x142ad35a0
namespace f4m_142ad35a0 {
extern float DAT_14380e1f0;
extern float DAT_145adcd10;
extern float DAT_145adcd14;
extern float DAT_145adcd18;

void FUN_142ad35a0()
{
	DAT_145adcd10 = DAT_14380e1f0;
	DAT_145adcd14 = DAT_14380e1f0;
	DAT_145adcd18 = DAT_14380e1f0;
}
}   // namespace f4m_142ad35a0

// @f4 0x142ad35d0
namespace f4m_142ad35d0 {
void FUN_142936bcc(void (*)());
void FUN_142bf7550();

void FUN_142ad35d0()
{
    FUN_142936bcc(FUN_142bf7550);
}
}   // namespace f4m_142ad35d0

// @f4 0x142ad35e0
namespace f4m_142ad35e0 {
void FUN_142936bcc(void (*)());
void FUN_142bf7560();

void FUN_142ad35e0()
{
    FUN_142936bcc(FUN_142bf7560);
}
}   // namespace f4m_142ad35e0

// @f4 0x142ad35f0
namespace f4m_142ad35f0 {
extern unsigned char DAT_145adcd58[];
void FUN_1414a5bf0(void* apData, int aiValue);

void FUN_142ad35f0()
{
	FUN_1414a5bf0(DAT_145adcd58, 0);
}
}   // namespace f4m_142ad35f0

// @f4 0x142ad3600
namespace f4m_142ad3600 {
extern float DAT_14380e624;
extern float DAT_145adcd60;

// Derives one global setting from another at startup.
void FUN_142ad3600()
{
    DAT_145adcd60 = 1.0f / DAT_14380e624;
}
}   // namespace f4m_142ad3600

// @f4 0x142ad3680
namespace f4m_142ad3680 {
// One definition, two functions: its dynamic initializer 0x142ad3680 and its atexit destructor 0x142bf7590.
BSFixedString DAT_145adcd70("OnContainerChanged");
}   // namespace f4m_142ad3680

// @f4 0x142ad3320
namespace f4m_142ad3320 {
// One definition, two functions: its dynamic initializer 0x142ad3320 and its atexit destructor 0x142bf7410.
BSFixedString DAT_145adcc90("");
}   // namespace f4m_142ad3320

// @f4 0x142ad38f0
namespace f4m_142ad38f0 {
extern float DAT_145adcd60;
extern float DAT_145adcdd0;
extern float DAT_145adcdd4;
extern float DAT_145adcdd8;

void FUN_142ad38f0()
{
	DAT_145adcdd0 = DAT_145adcd60;
	DAT_145adcdd4 = DAT_145adcd60;
	DAT_145adcdd8 = DAT_145adcd60;
}
}   // namespace f4m_142ad38f0

// @f4 0x142ad3920
namespace f4m_142ad3920 {
extern float DAT_14380e624;
extern float DAT_145adcdc0;
extern float DAT_145adcdc4;
extern float DAT_145adcdc8;

void FUN_142ad3920()
{
	DAT_145adcdc0 = DAT_14380e624;
	DAT_145adcdc4 = DAT_14380e624;
	DAT_145adcdc8 = DAT_14380e624;
}
}   // namespace f4m_142ad3920

// @f4 0x142ad3950
namespace f4m_142ad3950 {
extern unsigned char DAT_1438cd038[];
void FUN_142bf7660();
int FUN_142936bcc(void (*callback)());

// src: REASONED; clears the entry pointers and registers the exit callback.
int FUN_142ad3950() {
    struct StaticPointerTableEntry { void* pointer; uint64_t state; };
    const int entryCount = 0x200000;
    int remaining = entryCount - 1;
    auto entry = reinterpret_cast<StaticPointerTableEntry*>(DAT_1438cd038);
    do {
        entry->pointer = nullptr;
        ++entry;
    } while (--remaining >= 0);
    return FUN_142936bcc(FUN_142bf7660);
}
}   // namespace f4m_142ad3950

// @f4 0x142ad3980
namespace f4m_142ad3980 {
extern unsigned char DAT_1438cd028[];
void FUN_141b10910(void*);

void FUN_142ad3980()
{
    FUN_141b10910(DAT_1438cd028);
}
}   // namespace f4m_142ad3980

// @f4 0x142ad3990
namespace f4m_142ad3990 {
void FUN_142936bcc(void (*)());
void FUN_142bf76c0();

void FUN_142ad3990()
{
    FUN_142936bcc(FUN_142bf76c0);
}
}   // namespace f4m_142ad3990

// @f4 0x142ad39a0
namespace f4m_142ad39a0 {
void FUN_142936bcc(void (*)());
void FUN_142bf76d0();

void FUN_142ad39a0()
{
    FUN_142936bcc(FUN_142bf76d0);
}
}   // namespace f4m_142ad39a0

// @f4 0x142ad39b0
namespace f4m_142ad39b0 {
extern char DAT_142bf76e0;
void FUN_142936bcc(void *object);

void FUN_142ad39b0() { FUN_142936bcc(&DAT_142bf76e0); }
}   // namespace f4m_142ad39b0

// @f4 0x142ad39c0
namespace f4m_142ad39c0 {
extern float DAT_145adce20;
extern float DAT_145adce2c;

// Derives one global setting from another at startup.
void FUN_142ad39c0()
{
    DAT_145adce2c = DAT_145adce20 * 15.0f;
}
}   // namespace f4m_142ad39c0

// @f4 0x142ad39e0
namespace f4m_142ad39e0 {
extern float DAT_14380f1f8;
extern float DAT_145adce20;

void FUN_142ad39e0()
{
    DAT_145adce20 = DAT_14380f1f8;
}
}   // namespace f4m_142ad39e0

// @f4 0x142ad3a00
namespace f4m_142ad3a00 {
extern unsigned char DAT_145adce18[];
void FUN_1414a5bf0(void* apData, int aiValue);

void FUN_142ad3a00()
{
	FUN_1414a5bf0(DAT_145adce18, 0);
}
}   // namespace f4m_142ad3a00

// @f4 0x142ad3a10
namespace f4m_142ad3a10 {
extern float DAT_14380f22c;
extern float DAT_145adce34;

// Derives one global setting from another at startup.
void FUN_142ad3a10()
{
    DAT_145adce34 = 1.0f / DAT_14380f22c;
}
}   // namespace f4m_142ad3a10

// @f4 0x142ad3a30
namespace f4m_142ad3a30 {
extern float DAT_145adce2c;
extern float DAT_145adce30;

void FUN_142ad3a30()
{
    DAT_145adce30 = DAT_145adce2c;
}
}   // namespace f4m_142ad3a30

// @f4 0x142ad3a50
namespace f4m_142ad3a50 {
extern float DAT_145adce20;
extern float DAT_145adce24;

void FUN_142ad3a50()
{
    DAT_145adce24 = DAT_145adce20;
}
}   // namespace f4m_142ad3a50

// @f4 0x142ad3a70
namespace f4m_142ad3a70 {
extern float DAT_145adce20;
extern float DAT_145adce28;

void FUN_142ad3a70()
{
    DAT_145adce28 = DAT_145adce20;
}
}   // namespace f4m_142ad3a70

// @f4 0x142ad3af0
namespace f4m_142ad3af0 {
// One definition, two functions: its dynamic initializer 0x142ad3af0 and its atexit destructor 0x142bf7710.
BSFixedString DAT_145adce40("OnGainLOS");
}   // namespace f4m_142ad3af0

// @f4 0x142ad3b20
namespace f4m_142ad3b20 {
// One definition, two functions: its dynamic initializer 0x142ad3b20 and its atexit destructor 0x142bf7720.
BSFixedString DAT_145adce48("OnLostLOS");
}   // namespace f4m_142ad3b20

// @f4 0x142ad3b50
namespace f4m_142ad3b50 {
// One definition, two functions: its dynamic initializer 0x142ad3b50 and its atexit destructor 0x142bf7730.
BSFixedString DAT_145adce08("self");
}   // namespace f4m_142ad3b50

// @f4 0x142ad3b80
namespace f4m_142ad3b80 {
// One definition, two functions: its dynamic initializer 0x142ad3b80 and its atexit destructor 0x142bf7740.
BSFixedString DAT_145adce00("::State");
}   // namespace f4m_142ad3b80

// @f4 0x142ad3be0
namespace f4m_142ad3be0 {
// One definition, two functions: its dynamic initializer 0x142ad3be0 and its atexit destructor 0x142bf7760.
BSFixedString DAT_145adce38("conditional");
}   // namespace f4m_142ad3be0

// @f4 0x142ad3c10
namespace f4m_142ad3c10 {
extern float DAT_145adce34;
extern float DAT_145adce70;
extern float DAT_145adce74;
extern float DAT_145adce78;

void FUN_142ad3c10()
{
	DAT_145adce70 = DAT_145adce34;
	DAT_145adce74 = DAT_145adce34;
	DAT_145adce78 = DAT_145adce34;
}
}   // namespace f4m_142ad3c10

// @f4 0x142ad3c40
namespace f4m_142ad3c40 {
extern float DAT_14380f22c;
extern float DAT_145adce60;
extern float DAT_145adce64;
extern float DAT_145adce68;

void FUN_142ad3c40()
{
	DAT_145adce60 = DAT_14380f22c;
	DAT_145adce64 = DAT_14380f22c;
	DAT_145adce68 = DAT_14380f22c;
}
}   // namespace f4m_142ad3c40

// @f4 0x142ad3c70
namespace f4m_142ad3c70 {
extern float DAT_1458d0810[3][4];

// src: reasoned name (static initializer: zero a global 3x4 float matrix, then set its diagonal to 1)
void InitIdentityMatrix_142ad3c70()
{
    for (int row = 0; row < 3; ++row)
        for (int col = 0; col < 4; ++col)
            DAT_1458d0810[row][col] = 0.0f;
    DAT_1458d0810[0][0] = 1.0f;
    DAT_1458d0810[1][1] = 1.0f;
    DAT_1458d0810[2][2] = 1.0f;
}
}   // namespace f4m_142ad3c70

// @f4 0x142ad3cc0
namespace f4m_142ad3cc0 {
void FUN_142936bcc(void (*)());
void FUN_142bf7770();

void FUN_142ad3cc0()
{
    FUN_142936bcc(FUN_142bf7770);
}
}   // namespace f4m_142ad3cc0

// @f4 0x142ad3cd0
namespace f4m_142ad3cd0 {
void FUN_142936bcc(void (*)());
void FUN_142bf7780();

void FUN_142ad3cd0()
{
    FUN_142936bcc(FUN_142bf7780);
}
}   // namespace f4m_142ad3cd0

// @f4 0x142ad3ce0
namespace f4m_142ad3ce0 {
void FUN_142936bcc(void (*)());
void FUN_142bf7790();

void FUN_142ad3ce0()
{
    FUN_142936bcc(FUN_142bf7790);
}
}   // namespace f4m_142ad3ce0

// @f4 0x142ad3cf0
namespace f4m_142ad3cf0 {
extern unsigned char DAT_145adcea8[];
void FUN_1414a5bf0(void* apData, int aiValue);

void FUN_142ad3cf0()
{
	FUN_1414a5bf0(DAT_145adcea8, 0);
}
}   // namespace f4m_142ad3cf0

// @f4 0x142ad3d00
namespace f4m_142ad3d00 {
extern float DAT_14380faf4;
extern float DAT_145adceb0;

// Derives one global setting from another at startup.
void FUN_142ad3d00()
{
    DAT_145adceb0 = 1.0f / DAT_14380faf4;
}
}   // namespace f4m_142ad3d00

// @f4 0x142ad3d20
namespace f4m_142ad3d20 {
// One definition, two functions: its dynamic initializer 0x142ad3d20 and its atexit destructor 0x142bf77a0.
BSFixedString DAT_145adcea0("ScriptObject");
}   // namespace f4m_142ad3d20

// @f4 0x142ad3d80
namespace f4m_142ad3d80 {
// One definition, two functions: its dynamic initializer 0x142ad3d80 and its atexit destructor 0x142bf77c0.
BSFixedString DAT_145adcec8("OnLooksMenuEvent");
}   // namespace f4m_142ad3d80

// @f4 0x142ad3db0
namespace f4m_142ad3db0 {
// One definition, two functions: its dynamic initializer 0x142ad3db0 and its atexit destructor 0x142bf77d0.
BSFixedString DAT_145adcec0("OnMenuOpenCloseEvent");
}   // namespace f4m_142ad3db0

// @f4 0x142ad3de0
namespace f4m_142ad3de0 {
// One definition, two functions: its dynamic initializer 0x142ad3de0 and its atexit destructor 0x142bf77e0.
BSFixedString DAT_145adced0("OnTutorialEvent");
}   // namespace f4m_142ad3de0

// @f4 0x142ad3e10
namespace f4m_142ad3e10 {
// One definition, two functions: its dynamic initializer 0x142ad3e10 and its atexit destructor 0x142bf77f0.
BSFixedString DAT_145adce98("self");
}   // namespace f4m_142ad3e10

// @f4 0x142ad3e40
namespace f4m_142ad3e40 {
// One definition, two functions: its dynamic initializer 0x142ad3e40 and its atexit destructor 0x142bf7800.
BSFixedString DAT_145adce90("::State");
}   // namespace f4m_142ad3e40

// @f4 0x142ad3ea0
namespace f4m_142ad3ea0 {
// One definition, two functions: its dynamic initializer 0x142ad3ea0 and its atexit destructor 0x142bf7820.
BSFixedString DAT_145adceb8("conditional");
}   // namespace f4m_142ad3ea0

// @f4 0x142ad3ed0
namespace f4m_142ad3ed0 {
extern float DAT_145adceb0;
extern float DAT_145adcef0;
extern float DAT_145adcef4;
extern float DAT_145adcef8;

void FUN_142ad3ed0()
{
	DAT_145adcef0 = DAT_145adceb0;
	DAT_145adcef4 = DAT_145adceb0;
	DAT_145adcef8 = DAT_145adceb0;
}
}   // namespace f4m_142ad3ed0

// @f4 0x142ad3f00
namespace f4m_142ad3f00 {
extern float DAT_14380faf4;
extern float DAT_145adcee0;
extern float DAT_145adcee4;
extern float DAT_145adcee8;

void FUN_142ad3f00()
{
	DAT_145adcee0 = DAT_14380faf4;
	DAT_145adcee4 = DAT_14380faf4;
	DAT_145adcee8 = DAT_14380faf4;
}
}   // namespace f4m_142ad3f00

// @f4 0x142ad3f30
namespace f4m_142ad3f30 {
// One definition, two functions: its dynamic initializer 0x142ad3f30 and its atexit destructor 0x142bf7830.
BSFixedString DAT_145adcf28("ScriptObject");
}   // namespace f4m_142ad3f30

// @f4 0x142ad3f90
namespace f4m_142ad3f90 {
// One definition, two functions: its dynamic initializer 0x142ad3f90 and its atexit destructor 0x142bf7850.
BSFixedString DAT_145adcf20("self");
}   // namespace f4m_142ad3f90

// @f4 0x142ad3fc0
namespace f4m_142ad3fc0 {
// One definition, two functions: its dynamic initializer 0x142ad3fc0 and its atexit destructor 0x142bf7860.
BSFixedString DAT_145adcf18("::State");
}   // namespace f4m_142ad3fc0

// @f4 0x142ad3f60
namespace f4m_142ad3f60 {
// One definition, two functions: its dynamic initializer 0x142ad3f60 and its atexit destructor 0x142bf7840.
BSFixedString DAT_145adcf08("");
}   // namespace f4m_142ad3f60

// @f4 0x142ad3800
namespace f4m_142ad3800 {
// One definition, two functions: its dynamic initializer 0x142ad3800 and its atexit destructor 0x142bf7610.
BSFixedString DAT_145adcdb0("OnUnequipped");
}   // namespace f4m_142ad3800

// @f4 0x142ad3830
namespace f4m_142ad3830 {
// One definition, two functions: its dynamic initializer 0x142ad3830 and its atexit destructor 0x142bf7620.
BSFixedString DAT_145adcd48("self");
}   // namespace f4m_142ad3830

// @f4 0x142ad3060
namespace f4m_142ad3060 {
// One definition, two functions: its dynamic initializer 0x142ad3060 and its atexit destructor 0x142bf7370.
BSFixedString DAT_145adcc50("OnStart");
}   // namespace f4m_142ad3060

// @f4 0x142ad36b0
namespace f4m_142ad36b0 {
// One definition, two functions: its dynamic initializer 0x142ad36b0 and its atexit destructor 0x142bf75a0.
BSFixedString DAT_145adcd78("OnEquipped");
}   // namespace f4m_142ad36b0

// @f4 0x142ad3170
namespace f4m_142ad3170 {
// One definition, two functions: its dynamic initializer 0x142ad3170 and its atexit destructor 0x142bf73a0.
BSFixedString DAT_145adcbd8("self");
}   // namespace f4m_142ad3170

// @f4 0x142ad3710
namespace f4m_142ad3710 {
// One definition, two functions: its dynamic initializer 0x142ad3710 and its atexit destructor 0x142bf75c0.
BSFixedString DAT_145adcd88("OnHolotapePlay");
}   // namespace f4m_142ad3710

// @f4 0x142ad32f0
namespace f4m_142ad32f0 {
// One definition, two functions: its dynamic initializer 0x142ad32f0 and its atexit destructor 0x142bf7400.
BSFixedString DAT_145adcc98("::State");
}   // namespace f4m_142ad32f0

// @f4 0x142ad3350
namespace f4m_142ad3350 {
// One definition, two functions: its dynamic initializer 0x142ad3350 and its atexit destructor 0x142bf7420.
BSFixedString DAT_145adccb0("conditional");
}   // namespace f4m_142ad3350

// @f4 0x142ad36e0
namespace f4m_142ad36e0 {
// One definition, two functions: its dynamic initializer 0x142ad36e0 and its atexit destructor 0x142bf75b0.
BSFixedString DAT_145adcd80("OnHolotapeChatter");
}   // namespace f4m_142ad36e0

// @f4 0x142ad31a0
namespace f4m_142ad31a0 {
// One definition, two functions: its dynamic initializer 0x142ad31a0 and its atexit destructor 0x142bf73b0.
BSFixedString DAT_145adcbd0("::State");
}   // namespace f4m_142ad31a0

// @f4 0x142ad37d0
namespace f4m_142ad37d0 {
// One definition, two functions: its dynamic initializer 0x142ad37d0 and its atexit destructor 0x142bf7600.
BSFixedString DAT_145adcda8("OnItemUnequipped");
}   // namespace f4m_142ad37d0

// @f4 0x142ad3a90
namespace f4m_142ad3a90 {
// One definition, two functions: its dynamic initializer 0x142ad3a90 and its atexit destructor 0x142bf76f0.
BSFixedString DAT_145adce10("ScriptObject");
}   // namespace f4m_142ad3a90

// @f4 0x142ad3000
namespace f4m_142ad3000 {
// One definition, two functions: its dynamic initializer 0x142ad3000 and its atexit destructor 0x142bf7350.
BSFixedString DAT_145adcc40("OnPhaseEnd");
}   // namespace f4m_142ad3000

// @f4 0x142ad3480
namespace f4m_142ad3480 {
// One definition, two functions: its dynamic initializer 0x142ad3480 and its atexit destructor 0x142bf7500.
BSFixedString DAT_145adcd00("ScriptObject");
}   // namespace f4m_142ad3480

// @f4 0x142ad3030
namespace f4m_142ad3030 {
// One definition, two functions: its dynamic initializer 0x142ad3030 and its atexit destructor 0x142bf7360.
BSFixedString DAT_145adcc48("OnStageSet");
}   // namespace f4m_142ad3030

// @f4 0x142ad3260
namespace f4m_142ad3260 {
// One definition, two functions: its dynamic initializer 0x142ad3260 and its atexit destructor 0x142bf73d0.
BSFixedString DAT_145adcca8("ScriptObject");
}   // namespace f4m_142ad3260

// @f4 0x142ad3510
namespace f4m_142ad3510 {
// One definition, two functions: its dynamic initializer 0x142ad3510 and its atexit destructor 0x142bf7530.
BSFixedString DAT_145adccf0("::State");
}   // namespace f4m_142ad3510

// @f4 0x142ad3860
namespace f4m_142ad3860 {
// One definition, two functions: its dynamic initializer 0x142ad3860 and its atexit destructor 0x142bf7630.
BSFixedString DAT_145adcd40("::State");
}   // namespace f4m_142ad3860

// @f4 0x142ad3740
namespace f4m_142ad3740 {
// One definition, two functions: its dynamic initializer 0x142ad3740 and its atexit destructor 0x142bf75d0.
BSFixedString DAT_145adcd90("OnItemAdded");
}   // namespace f4m_142ad3740

// @f4 0x142ad3110
namespace f4m_142ad3110 {
// One definition, two functions: its dynamic initializer 0x142ad3110 and its atexit destructor 0x142bf7380.
BSFixedString DAT_145adcbe0("ScriptObject");
}   // namespace f4m_142ad3110

// @f4 0x142ad3770
namespace f4m_142ad3770 {
// One definition, two functions: its dynamic initializer 0x142ad3770 and its atexit destructor 0x142bf75e0.
BSFixedString DAT_145adcda0("OnItemEquipped");
}   // namespace f4m_142ad3770

// @f4 0x142ad32c0
namespace f4m_142ad32c0 {
// One definition, two functions: its dynamic initializer 0x142ad32c0 and its atexit destructor 0x142bf73f0.
BSFixedString DAT_145adcca0("self");
}   // namespace f4m_142ad32c0

// @f4 0x142ad34e0
namespace f4m_142ad34e0 {
// One definition, two functions: its dynamic initializer 0x142ad34e0 and its atexit destructor 0x142bf7520.
BSFixedString DAT_145adccf8("self");
}   // namespace f4m_142ad34e0

// @f4 0x142ad38c0
namespace f4m_142ad38c0 {
// One definition, two functions: its dynamic initializer 0x142ad38c0 and its atexit destructor 0x142bf7650.
BSFixedString DAT_145adcd68("conditional");
}   // namespace f4m_142ad38c0

// @f4 0x142ad37a0
namespace f4m_142ad37a0 {
// One definition, two functions: its dynamic initializer 0x142ad37a0 and its atexit destructor 0x142bf75f0.
BSFixedString DAT_145adcd98("OnItemRemoved");
}   // namespace f4m_142ad37a0

// @f4 0x142ad3620
namespace f4m_142ad3620 {
// One definition, two functions: its dynamic initializer 0x142ad3620 and its atexit destructor 0x142bf7570.
BSFixedString DAT_145adcd50("ScriptObject");
}   // namespace f4m_142ad3620

// @f4 0x142ad3140
namespace f4m_142ad3140 {
// One definition, two functions: its dynamic initializer 0x142ad3140 and its atexit destructor 0x142bf7390.
BSFixedString DAT_145adcbc0("");
}   // namespace f4m_142ad3140

// @f4 0x142ad31d0
namespace f4m_142ad31d0 {
// One definition, two functions: its dynamic initializer 0x142ad31d0 and its atexit destructor 0x142bf73c0.
BSFixedString DAT_145adcbc8("");
}   // namespace f4m_142ad31d0

// @f4 0x142ad3290
namespace f4m_142ad3290 {
// One definition, two functions: its dynamic initializer 0x142ad3290 and its atexit destructor 0x142bf73e0.
BSFixedString DAT_145adcc88("");
}   // namespace f4m_142ad3290

// @f4 0x142ad34b0
namespace f4m_142ad34b0 {
// One definition, two functions: its dynamic initializer 0x142ad34b0 and its atexit destructor 0x142bf7510.
BSFixedString DAT_145adcce0("");
}   // namespace f4m_142ad34b0

// @f4 0x142ad3540
namespace f4m_142ad3540 {
// One definition, two functions: its dynamic initializer 0x142ad3540 and its atexit destructor 0x142bf7540.
BSFixedString DAT_145adcce8("");
}   // namespace f4m_142ad3540

// @f4 0x142ad3650
namespace f4m_142ad3650 {
// One definition, two functions: its dynamic initializer 0x142ad3650 and its atexit destructor 0x142bf7580.
BSFixedString DAT_145adcd30("");
}   // namespace f4m_142ad3650

// @f4 0x142ad3890
namespace f4m_142ad3890 {
// One definition, two functions: its dynamic initializer 0x142ad3890 and its atexit destructor 0x142bf7640.
BSFixedString DAT_145adcd38("");
}   // namespace f4m_142ad3890

// @f4 0x142ad3ac0
namespace f4m_142ad3ac0 {
// One definition, two functions: its dynamic initializer 0x142ad3ac0 and its atexit destructor 0x142bf7700.
BSFixedString DAT_145adcdf0("");
}   // namespace f4m_142ad3ac0

// @f4 0x142ad3bb0
namespace f4m_142ad3bb0 {
// One definition, two functions: its dynamic initializer 0x142ad3bb0 and its atexit destructor 0x142bf7750.
BSFixedString DAT_145adcdf8("");
}   // namespace f4m_142ad3bb0

// @f4 0x142ad3d50
namespace f4m_142ad3d50 {
// One definition, two functions: its dynamic initializer 0x142ad3d50 and its atexit destructor 0x142bf77b0.
BSFixedString DAT_145adce80("");
}   // namespace f4m_142ad3d50

// @f4 0x142ad3e70
namespace f4m_142ad3e70 {
// One definition, two functions: its dynamic initializer 0x142ad3e70 and its atexit destructor 0x142bf7810.
BSFixedString DAT_145adce88("");
}   // namespace f4m_142ad3e70

// @f4 0x142ad3ff0
namespace f4m_142ad3ff0 {
// One definition, two functions: its dynamic initializer 0x142ad3ff0 and its atexit destructor 0x142bf7870.
BSFixedString DAT_145adcf10("");
}   // namespace f4m_142ad3ff0

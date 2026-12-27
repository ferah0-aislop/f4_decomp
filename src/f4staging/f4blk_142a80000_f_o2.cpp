// src/f4staging/f4blk_142a80000_f_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#define BSFIXEDSTRING_ALL_CLASSES
#include "f4_common.h"
#include "BSFixedString.h"


// @f4 0x142a8f020
namespace f4m_142a8f020 {
// One definition, two functions: its dynamic initializer 0x142a8f020 and its atexit destructor 0x142bd26c0.
BSFixedString DAT_145a69458("HolotapePlaying");
}   // namespace f4m_142a8f020

// @f4 0x142a8f0a0
namespace f4m_142a8f0a0 {
// One definition, two functions: its dynamic initializer 0x142a8f0a0 and its atexit destructor 0x142bd26d0.
BSFixedString DAT_145a69450("InvComponents");
}   // namespace f4m_142a8f0a0

// @f4 0x142a8f0d0
namespace f4m_142a8f0d0 {
// One definition, two functions: its dynamic initializer 0x142a8f0d0 and its atexit destructor 0x142bd26e0.
BSFixedString DAT_145a69488("isLegendary");
}   // namespace f4m_142a8f0d0

// @f4 0x142a8f100
namespace f4m_142a8f100 {
// One definition, two functions: its dynamic initializer 0x142a8f100 and its atexit destructor 0x142bd26f0.
BSFixedString DAT_145a69490("isPowerArmorItem");
}   // namespace f4m_142a8f100

// @f4 0x142a8f280
namespace f4m_142a8f280 {
// One definition, two functions: its dynamic initializer 0x142a8f280 and its atexit destructor 0x142bd2770.
BSFixedString DAT_145a69388("itemCardInfoList");
}   // namespace f4m_142a8f280

// @f4 0x142a8f3e0
namespace f4m_142a8f3e0 {
// One definition, two functions: its dynamic initializer 0x142a8f3e0 and its atexit destructor 0x142bd2810.
BSFixedString DAT_145a69440("PaperdollSection");
}   // namespace f4m_142a8f3e0

// @f4 0x142a8f410
namespace f4m_142a8f410 {
// One definition, two functions: its dynamic initializer 0x142a8f410 and its atexit destructor 0x142bd2820.
BSFixedString DAT_145a693b0("precision");
}   // namespace f4m_142a8f410

// @f4 0x142a8f440
namespace f4m_142a8f440 {
// One definition, two functions: its dynamic initializer 0x142a8f440 and its atexit destructor 0x142bd2830.
BSFixedString DAT_145a694c0("radawayObjectIDIsValid");
}   // namespace f4m_142a8f440

// @f4 0x142a8f470
namespace f4m_142a8f470 {
// One definition, two functions: its dynamic initializer 0x142a8f470 and its atexit destructor 0x142bd2840.
BSFixedString DAT_145a694b0("radawayObjectID");
}   // namespace f4m_142a8f470

// @f4 0x142a8f4a0
namespace f4m_142a8f4a0 {
// One definition, two functions: its dynamic initializer 0x142a8f4a0 and its atexit destructor 0x142bd2850.
BSFixedString DAT_145a69478("scaleWithDuration");
}   // namespace f4m_142a8f4a0

// @f4 0x142a8f4d0
namespace f4m_142a8f4d0 {
// One definition, two functions: its dynamic initializer 0x142a8f4d0 and its atexit destructor 0x142bd2860.
BSFixedString DAT_145a69498("showAsDescription");
}   // namespace f4m_142a8f4d0

// @f4 0x142a8f530
namespace f4m_142a8f530 {
// One definition, two functions: its dynamic initializer 0x142a8f530 and its atexit destructor 0x142bd2880.
BSFixedString DAT_145a694c8("sortMode");
}   // namespace f4m_142a8f530

// @f4 0x142a8f560
namespace f4m_142a8f560 {
// One definition, two functions: its dynamic initializer 0x142a8f560 and its atexit destructor 0x142bd2890.
BSFixedString DAT_145a69468("sortedIDS");
}   // namespace f4m_142a8f560

// @f4 0x142a8f590
namespace f4m_142a8f590 {
// One definition, two functions: its dynamic initializer 0x142a8f590 and its atexit destructor 0x142bd28a0.
BSFixedString DAT_145a69380("StackID");
}   // namespace f4m_142a8f590

// @f4 0x142a8f5c0
namespace f4m_142a8f5c0 {
// One definition, two functions: its dynamic initializer 0x142a8f5c0 and its atexit destructor 0x142bd28b0.
BSFixedString DAT_145a694b8("stimpakObjectIDIsValid");
}   // namespace f4m_142a8f5c0

// @f4 0x142a8f5f0
namespace f4m_142a8f5f0 {
// One definition, two functions: its dynamic initializer 0x142a8f5f0 and its atexit destructor 0x142bd28c0.
BSFixedString DAT_145a694a8("stimpakObjectID");
}   // namespace f4m_142a8f5f0

// @f4 0x142a8f620
namespace f4m_142a8f620 {
// One definition, two functions: its dynamic initializer 0x142a8f620 and its atexit destructor 0x142bd28d0.
BSFixedString DAT_145a69360("taggedForSearch");
}   // namespace f4m_142a8f620

// @f4 0x142a8f680
namespace f4m_142a8f680 {
// One definition, two functions: its dynamic initializer 0x142a8f680 and its atexit destructor 0x142bd28f0.
BSFixedString DAT_145a69448("UnderwearType");
}   // namespace f4m_142a8f680

// @f4 0x142a8f6e0
namespace f4m_142a8f6e0 {
// One definition, two functions: its dynamic initializer 0x142a8f6e0 and its atexit destructor 0x142bd2910.
BSFixedString DAT_145a69460("ValueType");
}   // namespace f4m_142a8f6e0

// @f4 0x142a8f740
namespace f4m_142a8f740 {
extern float DAT_145a69314;
extern float DAT_145a69328;

// Derives one global setting from another at startup.
void FUN_142a8f740()
{
    DAT_145a69328 = DAT_145a69314 * 15.0f;
}
}   // namespace f4m_142a8f740

// @f4 0x142a8f760
namespace f4m_142a8f760 {
extern float DAT_143784510;
extern float DAT_145a69314;

void FUN_142a8f760()
{
    DAT_145a69314 = DAT_143784510;
}
}   // namespace f4m_142a8f760

// @f4 0x142a8f780
namespace f4m_142a8f780 {
extern unsigned char DAT_145a69318[];
void FUN_1414a5bf0(void* apData, int aiValue);

void FUN_142a8f780()
{
	FUN_1414a5bf0(DAT_145a69318, 0);
}
}   // namespace f4m_142a8f780

// @f4 0x142a8f790
namespace f4m_142a8f790 {
extern float DAT_143784544;
extern float DAT_145a69330;

// Derives one global setting from another at startup.
void FUN_142a8f790()
{
    DAT_145a69330 = 1.0f / DAT_143784544;
}
}   // namespace f4m_142a8f790

// @f4 0x142a8fa50
namespace f4m_142a8fa50 {
extern float DAT_145a69328;
extern float DAT_145a6932c;

void FUN_142a8fa50()
{
    DAT_145a6932c = DAT_145a69328;
}
}   // namespace f4m_142a8fa50

// @f4 0x142a8fa70
namespace f4m_142a8fa70 {
extern float DAT_145a69314;
extern float DAT_145a69320;

void FUN_142a8fa70()
{
    DAT_145a69320 = DAT_145a69314;
}
}   // namespace f4m_142a8fa70

// @f4 0x142a8fa90
namespace f4m_142a8fa90 {
extern float DAT_145a69314;
extern float DAT_145a69324;

void FUN_142a8fa90()
{
    DAT_145a69324 = DAT_145a69314;
}
}   // namespace f4m_142a8fa90

// @f4 0x142a8fb10
namespace f4m_142a8fb10 {
extern float DAT_145a69330;
extern float DAT_145a694e0;
extern float DAT_145a694e4;
extern float DAT_145a694e8;

// Fills three global settings from one at startup.
void FUN_142a8fb10()
{
    DAT_145a694e0 = DAT_145a69330;
    DAT_145a694e4 = DAT_145a69330;
    DAT_145a694e8 = DAT_145a69330;
}
}   // namespace f4m_142a8fb10

// @f4 0x142a8fb40
namespace f4m_142a8fb40 {
extern float DAT_143784544;
extern float DAT_145a694d0;
extern float DAT_145a694d4;
extern float DAT_145a694d8;

// Fills three global settings from one at startup.
void FUN_142a8fb40()
{
    DAT_145a694d0 = DAT_143784544;
    DAT_145a694d4 = DAT_143784544;
    DAT_145a694d8 = DAT_143784544;
}
}   // namespace f4m_142a8fb40

// @f4 0x142a8fb70
namespace f4m_142a8fb70 {
void FUN_142936bcc(void (*)());
void FUN_142bd2af0();

void FUN_142a8fb70()
{
    FUN_142936bcc(FUN_142bd2af0);
}
}   // namespace f4m_142a8fb70

// @f4 0x142a8fb80
namespace f4m_142a8fb80 {
void FUN_142936bcc(void (*)());
void FUN_142bd2b00();

void FUN_142a8fb80()
{
    FUN_142936bcc(FUN_142bd2b00);
}
}   // namespace f4m_142a8fb80

// @f4 0x142a8fb90
namespace f4m_142a8fb90 {
// One definition, two functions: its dynamic initializer 0x142a8fb90 and its atexit destructor 0x142bd2b10.
BSFixedString DAT_145a69508("statArray");
}   // namespace f4m_142a8fb90

// @f4 0x142a8fbf0
namespace f4m_142a8fbf0 {
// One definition, two functions: its dynamic initializer 0x142a8fbf0 and its atexit destructor 0x142bd2b30.
BSFixedString DAT_145a69518("showIfZero");
}   // namespace f4m_142a8fbf0

// @f4 0x142a8f190
namespace f4m_142a8f190 {
// One definition, two functions: its dynamic initializer 0x142a8f190 and its atexit destructor 0x142bd2720.
BSFixedStringCS DAT_145a69438("$charge");
}   // namespace f4m_142a8f190

// @f4 0x142a8f250
namespace f4m_142a8f250 {
// One definition, two functions: its dynamic initializer 0x142a8f250 and its atexit destructor 0x142bd2760.
BSFixedStringCS DAT_145a69420("$health");
}   // namespace f4m_142a8f250

// @f4 0x142a8f130
namespace f4m_142a8f130 {
// One definition, two functions: its dynamic initializer 0x142a8f130 and its atexit destructor 0x142bd2700.
BSFixedStringCS DAT_145a693f0("$acc");
}   // namespace f4m_142a8f130

// @f4 0x142a8f160
namespace f4m_142a8f160 {
// One definition, two functions: its dynamic initializer 0x142a8f160 and its atexit destructor 0x142bd2710.
BSFixedStringCS DAT_145a69400("$speed");
}   // namespace f4m_142a8f160

// @f4 0x142a8f1c0
namespace f4m_142a8f1c0 {
// One definition, two functions: its dynamic initializer 0x142a8f1c0 and its atexit destructor 0x142bd2730.
BSFixedStringCS DAT_145a69410("$dmg");
}   // namespace f4m_142a8f1c0

// @f4 0x142a8f1f0
namespace f4m_142a8f1f0 {
// One definition, two functions: its dynamic initializer 0x142a8f1f0 and its atexit destructor 0x142bd2740.
BSFixedStringCS DAT_145a69430("$dr");
}   // namespace f4m_142a8f1f0

// @f4 0x142a8f220
namespace f4m_142a8f220 {
// One definition, two functions: its dynamic initializer 0x142a8f220 and its atexit destructor 0x142bd2750.
BSFixedStringCS DAT_145a69428("$HP");
}   // namespace f4m_142a8f220

// @f4 0x142a8f2b0
namespace f4m_142a8f2b0 {
// One definition, two functions: its dynamic initializer 0x142a8f2b0 and its atexit destructor 0x142bd2780.
BSFixedStringCS DAT_145a693f8("$rng");
}   // namespace f4m_142a8f2b0

// @f4 0x142a8f2e0
namespace f4m_142a8f2e0 {
// One definition, two functions: its dynamic initializer 0x142a8f2e0 and its atexit destructor 0x142bd2790.
BSFixedStringCS DAT_145a69418("%u/%u");
}   // namespace f4m_142a8f2e0

// @f4 0x142a8f310
namespace f4m_142a8f310 {
// One definition, two functions: its dynamic initializer 0x142a8f310 and its atexit destructor 0x142bd27a0.
BSFixedStringCS DAT_145a69408("$ROF");
}   // namespace f4m_142a8f310

// @f4 0x142a8f340
namespace f4m_142a8f340 {
// One definition, two functions: its dynamic initializer 0x142a8f340 and its atexit destructor 0x142bd27b0.
BSFixedStringCS DAT_145a693e8("$val");
}   // namespace f4m_142a8f340

// @f4 0x142a8f370
namespace f4m_142a8f370 {
// One definition, two functions: its dynamic initializer 0x142a8f370 and its atexit destructor 0x142bd27c0.
BSFixedStringCS DAT_145a693e0("$wt");
}   // namespace f4m_142a8f370

// @f4 0x142a8f500
namespace f4m_142a8f500 {
// One definition, two functions: its dynamic initializer 0x142a8f500 and its atexit destructor 0x142bd2870.
BSFixedString DAT_145a69470("showAsPercent");
}   // namespace f4m_142a8f500

// @f4 0x142a8f650
namespace f4m_142a8f650 {
// One definition, two functions: its dynamic initializer 0x142a8f650 and its atexit destructor 0x142bd28e0.
BSFixedString DAT_145a69338("text");
}   // namespace f4m_142a8f650

// @f4 0x142a8f6b0
namespace f4m_142a8f6b0 {
// One definition, two functions: its dynamic initializer 0x142a8f6b0 and its atexit destructor 0x142bd2900.
BSFixedString DAT_145a693a8("value");
}   // namespace f4m_142a8f6b0

// @f4 0x142a8f710
namespace f4m_142a8f710 {
// One definition, two functions: its dynamic initializer 0x142a8f710 and its atexit destructor 0x142bd2920.
BSFixedString DAT_145a694a0("version");
}   // namespace f4m_142a8f710

// @f4 0x142a8fbc0
namespace f4m_142a8fbc0 {
// One definition, two functions: its dynamic initializer 0x142a8fbc0 and its atexit destructor 0x142bd2b20.
BSFixedString DAT_145a69510("text");
}   // namespace f4m_142a8fbc0

// @f4 0x142a8fc20
namespace f4m_142a8fc20 {
// One definition, two functions: its dynamic initializer 0x142a8fc20 and its atexit destructor 0x142bd2b40.
BSFixedString DAT_145a69500("text");
}   // namespace f4m_142a8fc20

// @f4 0x142a8fc50
namespace f4m_142a8fc50 {
// One definition, two functions: its dynamic initializer 0x142a8fc50 and its atexit destructor 0x142bd2b50.
BSFixedString DAT_145a69520("value");
}   // namespace f4m_142a8fc50

// @f4 0x142a8fc80
namespace f4m_142a8fc80 {
struct SubgraphIdentifier; // src: PDB 1.10.155

extern SubgraphIdentifier *FUN_1414a5bf0(void *a1, int a2); // src: PDB 1.10.155
extern unsigned char DAT_145a694f0[];

SubgraphIdentifier *FUN_142a8fc80(void) // src: PDB 1.10.155
{
    return FUN_1414a5bf0(&DAT_145a694f0, 0);
}
}   // namespace f4m_142a8fc80

// @f4 0x142a8fc90
namespace f4m_142a8fc90 {
extern float DAT_143784740;
extern float DAT_145a694f8;

// Derives one global setting from another at startup.
void FUN_142a8fc90()
{
    DAT_145a694f8 = 1.0f / DAT_143784740;
}
}   // namespace f4m_142a8fc90

// @f4 0x142a8fcb0
namespace f4m_142a8fcb0 {
extern float DAT_145a694f8;
extern float DAT_145a69540;
extern float DAT_145a69544;
extern float DAT_145a69548;

// Fills three global settings from one at startup.
void FUN_142a8fcb0()
{
    DAT_145a69540 = DAT_145a694f8;
    DAT_145a69544 = DAT_145a694f8;
    DAT_145a69548 = DAT_145a694f8;
}
}   // namespace f4m_142a8fcb0

// @f4 0x142a8fce0
namespace f4m_142a8fce0 {
extern float DAT_143784740;
extern float DAT_145a69530;
extern float DAT_145a69534;
extern float DAT_145a69538;

// Fills three global settings from one at startup.
void FUN_142a8fce0()
{
    DAT_145a69530 = DAT_143784740;
    DAT_145a69534 = DAT_143784740;
    DAT_145a69538 = DAT_143784740;
}
}   // namespace f4m_142a8fce0

// @f4 0x142a8fd10
namespace f4m_142a8fd10 {
extern unsigned char DAT_1438cd038[];
void FUN_142bd2b60();
int FUN_142936bcc(void (*callback)());

// src: REASONED; clears the entry pointers and registers the exit callback.
int FUN_142a8fd10() {
    struct StaticPointerTableEntry { void* pointer; uint64_t state; };
    const int entryCount = 0x200000;
    int remaining = entryCount - 1;
    auto entry = reinterpret_cast<StaticPointerTableEntry*>(DAT_1438cd038);
    do {
        entry->pointer = nullptr;
        ++entry;
    } while (--remaining >= 0);
    return FUN_142936bcc(FUN_142bd2b60);
}
}   // namespace f4m_142a8fd10

// @f4 0x142a8fd40
namespace f4m_142a8fd40 {
extern unsigned char DAT_1438cd028[];
void FUN_141b10910(void*);

void FUN_142a8fd40()
{
    FUN_141b10910(DAT_1438cd028);
}
}   // namespace f4m_142a8fd40

// @f4 0x142a8fd50
namespace f4m_142a8fd50 {
extern float DAT_1458d0810[3][4];

// src: reasoned name (static initializer: zero a global 3x4 float matrix, then set its diagonal to 1)
void InitIdentityMatrix_142a8fd50()
{
    for (int row = 0; row < 3; ++row)
        for (int col = 0; col < 4; ++col)
            DAT_1458d0810[row][col] = 0.0f;
    DAT_1458d0810[0][0] = 1.0f;
    DAT_1458d0810[1][1] = 1.0f;
    DAT_1458d0810[2][2] = 1.0f;
}
}   // namespace f4m_142a8fd50

// @f4 0x142a8fda0
namespace f4m_142a8fda0 {
void FUN_142936bcc(void (*)());
void FUN_142bd2bc0();

void FUN_142a8fda0()
{
    FUN_142936bcc(FUN_142bd2bc0);
}
}   // namespace f4m_142a8fda0

// @f4 0x142a8fdb0
namespace f4m_142a8fdb0 {
void FUN_142936bcc(void (*)());
void FUN_142bd2bd0();

void FUN_142a8fdb0()
{
    FUN_142936bcc(FUN_142bd2bd0);
}
}   // namespace f4m_142a8fdb0

// @f4 0x142a8fdc0
namespace f4m_142a8fdc0 {
void FUN_142936bcc(void (*)());
void FUN_142bd2be0();

void FUN_142a8fdc0()
{
    FUN_142936bcc(FUN_142bd2be0);
}
}   // namespace f4m_142a8fdc0

// @f4 0x142a8fdd0
namespace f4m_142a8fdd0 {
void FUN_142936bcc(void (*)());
void FUN_142bd2bf0();

void FUN_142a8fdd0()
{
    FUN_142936bcc(FUN_142bd2bf0);
}
}   // namespace f4m_142a8fdd0

// @f4 0x142a8fde0
namespace f4m_142a8fde0 {
void FUN_142936bcc(void (*)());
void FUN_142bd2c00();

void FUN_142a8fde0()
{
    FUN_142936bcc(FUN_142bd2c00);
}
}   // namespace f4m_142a8fde0

// @f4 0x142a8fdf0
namespace f4m_142a8fdf0 {
extern char DAT_142bd2c10;
void FUN_142936bcc(void *object);

void FUN_142a8fdf0() { FUN_142936bcc(&DAT_142bd2c10); }
}   // namespace f4m_142a8fdf0

// @f4 0x142a8fe00
namespace f4m_142a8fe00 {
extern float DAT_145a6956c;
extern float DAT_145a69568;

// Derives one global setting from another at startup.
void FUN_142a8fe00()
{
    DAT_145a69568 = DAT_145a6956c * 15.0f;
}
}   // namespace f4m_142a8fe00

// @f4 0x142a8fe20
namespace f4m_142a8fe20 {
extern float DAT_1437847c8;
extern float DAT_145a6956c;

void FUN_142a8fe20()
{
    DAT_145a6956c = DAT_1437847c8;
}
}   // namespace f4m_142a8fe20

// @f4 0x142a8fe40
namespace f4m_142a8fe40 {
extern char DAT_145a69560;
void FUN_1414a5bf0(void *object, int value);

void FUN_142a8fe40() { FUN_1414a5bf0(&DAT_145a69560, 0); }
}   // namespace f4m_142a8fe40

// @f4 0x142a8feb0
namespace f4m_142a8feb0 {
extern float DAT_1437847fc;
extern float DAT_145a69580;

// Derives one global setting from another at startup.
void FUN_142a8feb0()
{
    DAT_145a69580 = 1.0f / DAT_1437847fc;
}
}   // namespace f4m_142a8feb0

// @f4 0x142a8fed0
namespace f4m_142a8fed0 {
extern float DAT_145a69568;
extern float DAT_145a6957c;

void FUN_142a8fed0()
{
    DAT_145a6957c = DAT_145a69568;
}
}   // namespace f4m_142a8fed0

// @f4 0x142a8fef0
namespace f4m_142a8fef0 {
extern float DAT_145a69568;
extern float DAT_145a69570;

void FUN_142a8fef0()
{
    DAT_145a69570 = DAT_145a69568;
}
}   // namespace f4m_142a8fef0

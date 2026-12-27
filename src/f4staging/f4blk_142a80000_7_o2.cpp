// src/f4staging/f4blk_142a80000_7_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#define BSFIXEDSTRING_ALL_CLASSES
#include "f4_common.h"
#include "BSFixedString.h"


// @f4 0x142a87000
namespace f4m_142a87000 {
extern char DAT_145a67e70;
void FUN_1414a5bf0(void *object, int value);

void FUN_142a87000() { FUN_1414a5bf0(&DAT_145a67e70, 0); }
}   // namespace f4m_142a87000

// @f4 0x142a87010
namespace f4m_142a87010 {
extern float DAT_143781244;
extern float DAT_145a67e8c;

// Derives one global setting from another at startup.
void FUN_142a87010()
{
    DAT_145a67e8c = 1.0f / DAT_143781244;
}
}   // namespace f4m_142a87010

// @f4 0x142a87030
namespace f4m_142a87030 {
extern float DAT_145a67e84;
extern float DAT_145a67e88;

void FUN_142a87030()
{
    DAT_145a67e88 = DAT_145a67e84;
}
}   // namespace f4m_142a87030

// @f4 0x142a87050
namespace f4m_142a87050 {
extern float DAT_145a67e78;
extern float DAT_145a67e7c;

void FUN_142a87050()
{
    DAT_145a67e7c = DAT_145a67e78;
}
}   // namespace f4m_142a87050

// @f4 0x142a87070
namespace f4m_142a87070 {
extern float DAT_145a67e78;
extern float DAT_145a67e80;

void FUN_142a87070()
{
    DAT_145a67e80 = DAT_145a67e78;
}
}   // namespace f4m_142a87070

// @f4 0x142a87090
namespace f4m_142a87090 {
extern float DAT_145a67e8c;
extern float DAT_145a67ea0;
extern float DAT_145a67ea4;
extern float DAT_145a67ea8;

// Fills three global settings from one at startup.
void FUN_142a87090()
{
    DAT_145a67ea0 = DAT_145a67e8c;
    DAT_145a67ea4 = DAT_145a67e8c;
    DAT_145a67ea8 = DAT_145a67e8c;
}
}   // namespace f4m_142a87090

// @f4 0x142a870c0
namespace f4m_142a870c0 {
extern float DAT_143781244;
extern float DAT_145a67e90;
extern float DAT_145a67e94;
extern float DAT_145a67e98;

// Fills three global settings from one at startup.
void FUN_142a870c0()
{
    DAT_145a67e90 = DAT_143781244;
    DAT_145a67e94 = DAT_143781244;
    DAT_145a67e98 = DAT_143781244;
}
}   // namespace f4m_142a870c0

// @f4 0x142a870f0
namespace f4m_142a870f0 {
extern unsigned char DAT_1438cd038[];
void FUN_142bce6a0();
int FUN_142936bcc(void (*callback)());

// src: REASONED; clears the entry pointers and registers the exit callback.
int FUN_142a870f0() {
    struct StaticPointerTableEntry { void* pointer; uint64_t state; };
    const int entryCount = 0x200000;
    int remaining = entryCount - 1;
    auto entry = reinterpret_cast<StaticPointerTableEntry*>(DAT_1438cd038);
    do {
        entry->pointer = nullptr;
        ++entry;
    } while (--remaining >= 0);
    return FUN_142936bcc(FUN_142bce6a0);
}
}   // namespace f4m_142a870f0

// @f4 0x142a87120
namespace f4m_142a87120 {
extern unsigned char DAT_1438cd028[];
void FUN_141b10910(void*);

void FUN_142a87120()
{
    FUN_141b10910(DAT_1438cd028);
}
}   // namespace f4m_142a87120

// @f4 0x142a87130
namespace f4m_142a87130 {
extern float DAT_1458d0810[3][4];

// src: reasoned name (static initializer: zero a global 3x4 float matrix, then set its diagonal to 1)
void InitIdentityMatrix_142a87130()
{
    for (int row = 0; row < 3; ++row)
        for (int col = 0; col < 4; ++col)
            DAT_1458d0810[row][col] = 0.0f;
    DAT_1458d0810[0][0] = 1.0f;
    DAT_1458d0810[1][1] = 1.0f;
    DAT_1458d0810[2][2] = 1.0f;
}
}   // namespace f4m_142a87130

// @f4 0x142a87180
namespace f4m_142a87180 {
void FUN_142936bcc(void (*)());
void FUN_142bce700();

void FUN_142a87180()
{
    FUN_142936bcc(FUN_142bce700);
}
}   // namespace f4m_142a87180

// @f4 0x142a87190
namespace f4m_142a87190 {
void FUN_142936bcc(void (*)());
void FUN_142bce710();

void FUN_142a87190()
{
    FUN_142936bcc(FUN_142bce710);
}
}   // namespace f4m_142a87190

// @f4 0x142a871a0
namespace f4m_142a871a0 {
void FUN_142936bcc(void (*)());
void FUN_142bce720();

void FUN_142a871a0()
{
    FUN_142936bcc(FUN_142bce720);
}
}   // namespace f4m_142a871a0

// @f4 0x142a871b0
namespace f4m_142a871b0 {
void FUN_142936bcc(void (*)());
void FUN_142bce730();

void FUN_142a871b0()
{
    FUN_142936bcc(FUN_142bce730);
}
}   // namespace f4m_142a871b0

// @f4 0x142a871c0
namespace f4m_142a871c0 {
void FUN_142936bcc(void (*)());
void FUN_142bce740();

void FUN_142a871c0()
{
    FUN_142936bcc(FUN_142bce740);
}
}   // namespace f4m_142a871c0

// @f4 0x142a871d0
namespace f4m_142a871d0 {
void FUN_142936bcc(void (*)());
void FUN_142bce750();

void FUN_142a871d0()
{
    FUN_142936bcc(FUN_142bce750);
}
}   // namespace f4m_142a871d0

// @f4 0x142a871e0
namespace f4m_142a871e0 {
extern float DAT_145a67ed0;
extern float DAT_145a67edc;

// Derives one global setting from another at startup.
void FUN_142a871e0()
{
    DAT_145a67edc = DAT_145a67ed0 * 15.0f;
}
}   // namespace f4m_142a871e0

// @f4 0x142a87200
namespace f4m_142a87200 {
extern float DAT_143781300;
extern float DAT_145a67ed0;

void FUN_142a87200()
{
    DAT_145a67ed0 = DAT_143781300;
}
}   // namespace f4m_142a87200

// @f4 0x142a87220
namespace f4m_142a87220 {
extern unsigned char DAT_145a67ec8[];
void FUN_1414a5bf0(void* apData, int aiValue);

void FUN_142a87220()
{
	FUN_1414a5bf0(DAT_145a67ec8, 0);
}
}   // namespace f4m_142a87220

// @f4 0x142a87230
namespace f4m_142a87230 {
extern uint32_t DAT_145a67eec;

void FUN_142a87230() { DAT_145a67eec = 0; }
}   // namespace f4m_142a87230

// @f4 0x142a87240
namespace f4m_142a87240 {
extern float DAT_143781334;
extern float DAT_145a67ee4;

// Derives one global setting from another at startup.
void FUN_142a87240()
{
    DAT_145a67ee4 = 1.0f / DAT_143781334;
}
}   // namespace f4m_142a87240

// @f4 0x142a876c0
namespace f4m_142a876c0 {
extern float DAT_145a67edc;
extern float DAT_145a67ee0;

void FUN_142a876c0()
{
    DAT_145a67ee0 = DAT_145a67edc;
}
}   // namespace f4m_142a876c0

// @f4 0x142a876e0
namespace f4m_142a876e0 {
extern float DAT_145a67ed0;
extern float DAT_145a67ed4;

void FUN_142a876e0()
{
    DAT_145a67ed4 = DAT_145a67ed0;
}
}   // namespace f4m_142a876e0

// @f4 0x142a87700
namespace f4m_142a87700 {
extern float DAT_145a67ed0;
extern float DAT_145a67ed8;

void FUN_142a87700()
{
    DAT_145a67ed8 = DAT_145a67ed0;
}
}   // namespace f4m_142a87700

// @f4 0x142a87780
namespace f4m_142a87780 {
extern float DAT_145a67ee4;
extern float DAT_145a67f30;
extern float DAT_145a67f34;
extern float DAT_145a67f38;

// Fills three global settings from one at startup.
void FUN_142a87780()
{
    DAT_145a67f30 = DAT_145a67ee4;
    DAT_145a67f34 = DAT_145a67ee4;
    DAT_145a67f38 = DAT_145a67ee4;
}
}   // namespace f4m_142a87780

// @f4 0x142a877b0
namespace f4m_142a877b0 {
extern float DAT_143781334;
extern float DAT_145a67f20;
extern float DAT_145a67f24;
extern float DAT_145a67f28;

// Fills three global settings from one at startup.
void FUN_142a877b0()
{
    DAT_145a67f20 = DAT_143781334;
    DAT_145a67f24 = DAT_143781334;
    DAT_145a67f28 = DAT_143781334;
}
}   // namespace f4m_142a877b0

// @f4 0x142a877e0
namespace f4m_142a877e0 {
extern unsigned char DAT_1438cd038[];
void FUN_142bced10();
int FUN_142936bcc(void (*callback)());

// src: REASONED; clears the entry pointers and registers the exit callback.
int FUN_142a877e0() {
    struct StaticPointerTableEntry { void* pointer; uint64_t state; };
    const int entryCount = 0x200000;
    int remaining = entryCount - 1;
    auto entry = reinterpret_cast<StaticPointerTableEntry*>(DAT_1438cd038);
    do {
        entry->pointer = nullptr;
        ++entry;
    } while (--remaining >= 0);
    return FUN_142936bcc(FUN_142bced10);
}
}   // namespace f4m_142a877e0

// @f4 0x142a87810
namespace f4m_142a87810 {
extern unsigned char DAT_1438cd028[];
void FUN_141b10910(void*);

void FUN_142a87810()
{
    FUN_141b10910(DAT_1438cd028);
}
}   // namespace f4m_142a87810

// @f4 0x142a87820
namespace f4m_142a87820 {
extern float DAT_1458d0810[3][4];

// src: reasoned name (static initializer: zero a global 3x4 float matrix, then set its diagonal to 1)
void InitIdentityMatrix_142a87820()
{
    for (int row = 0; row < 3; ++row)
        for (int col = 0; col < 4; ++col)
            DAT_1458d0810[row][col] = 0.0f;
    DAT_1458d0810[0][0] = 1.0f;
    DAT_1458d0810[1][1] = 1.0f;
    DAT_1458d0810[2][2] = 1.0f;
}
}   // namespace f4m_142a87820

// @f4 0x142a87870
namespace f4m_142a87870 {
void FUN_142936bcc(void (*)());
void FUN_142bced70();

void FUN_142a87870()
{
    FUN_142936bcc(FUN_142bced70);
}
}   // namespace f4m_142a87870

// @f4 0x142a87880
namespace f4m_142a87880 {
void FUN_142936bcc(void (*)());
void FUN_142bced80();

void FUN_142a87880()
{
    FUN_142936bcc(FUN_142bced80);
}
}   // namespace f4m_142a87880

// @f4 0x142a87890
namespace f4m_142a87890 {
void FUN_142936bcc(void (*)());
void FUN_142bced90();

void FUN_142a87890()
{
    FUN_142936bcc(FUN_142bced90);
}
}   // namespace f4m_142a87890

// @f4 0x142a878a0
namespace f4m_142a878a0 {
extern char DAT_142bceda0;
void FUN_142936bcc(void *object);

void FUN_142a878a0() { FUN_142936bcc(&DAT_142bceda0); }
}   // namespace f4m_142a878a0

// @f4 0x142a878b0
namespace f4m_142a878b0 {
void FUN_142936bcc(void (*)());
void FUN_142bcedb0();

void FUN_142a878b0()
{
    FUN_142936bcc(FUN_142bcedb0);
}
}   // namespace f4m_142a878b0

// @f4 0x142a878c0
namespace f4m_142a878c0 {
void FUN_142936bcc(void (*)());
void FUN_142bcedc0();

void FUN_142a878c0()
{
    FUN_142936bcc(FUN_142bcedc0);
}
}   // namespace f4m_142a878c0

// @f4 0x142a87f30
namespace f4m_142a87f30 {
// One definition, two functions: its dynamic initializer 0x142a87f30 and its atexit destructor 0x142bceff0.
BSFixedStringCS DAT_145a68160("$wt");
}   // namespace f4m_142a87f30

// @f4 0x142a878d0
namespace f4m_142a878d0 {
// One definition, two functions: its dynamic initializer 0x142a878d0 and its atexit destructor 0x142bcedd0.
BSFixedStringCS DAT_145a68230("ammoCount");
}   // namespace f4m_142a878d0

// @f4 0x142a87900
namespace f4m_142a87900 {
// One definition, two functions: its dynamic initializer 0x142a87900 and its atexit destructor 0x142bcede0.
BSFixedStringCS DAT_145a68228("ammoText");
}   // namespace f4m_142a87900

// @f4 0x142a87930
namespace f4m_142a87930 {
// One definition, two functions: its dynamic initializer 0x142a87930 and its atexit destructor 0x142bcedf0.
BSFixedStringCS DAT_145a68210("canFavorite");
}   // namespace f4m_142a87930

// @f4 0x142a87960
namespace f4m_142a87960 {
// One definition, two functions: its dynamic initializer 0x142a87960 and its atexit destructor 0x142bcee00.
BSFixedStringCS DAT_145a681d8("formID");
}   // namespace f4m_142a87960

// @f4 0x142a87990
namespace f4m_142a87990 {
// One definition, two functions: its dynamic initializer 0x142a87990 and its atexit destructor 0x142bcee10.
BSFixedStringCS DAT_145a681d0("componentOwners");
}   // namespace f4m_142a87990

// @f4 0x142a879c0
namespace f4m_142a879c0 {
// One definition, two functions: its dynamic initializer 0x142a879c0 and its atexit destructor 0x142bcee20.
BSFixedStringCS DAT_145a68158("components");
}   // namespace f4m_142a879c0

// @f4 0x142a879f0
namespace f4m_142a879f0 {
// One definition, two functions: its dynamic initializer 0x142a879f0 and its atexit destructor 0x142bcee30.
BSFixedStringCS DAT_145a68100("count");
}   // namespace f4m_142a879f0

// @f4 0x142a87a20
namespace f4m_142a87a20 {
// One definition, two functions: its dynamic initializer 0x142a87a20 and its atexit destructor 0x142bcee40.
BSFixedStringCS DAT_145a68148("damageType");
}   // namespace f4m_142a87a20

// @f4 0x142a87a50
namespace f4m_142a87a50 {
// One definition, two functions: its dynamic initializer 0x142a87a50 and its atexit destructor 0x142bcee50.
BSFixedStringCS DAT_145a68128("diffRating");
}   // namespace f4m_142a87a50

// @f4 0x142a87a80
namespace f4m_142a87a80 {
// One definition, two functions: its dynamic initializer 0x142a87a80 and its atexit destructor 0x142bcee60.
BSFixedStringCS DAT_145a68120("difference");
}   // namespace f4m_142a87a80

// @f4 0x142a87ab0
namespace f4m_142a87ab0 {
// One definition, two functions: its dynamic initializer 0x142a87ab0 and its atexit destructor 0x142bcee70.
BSFixedStringCS DAT_145a68130("duration");
}   // namespace f4m_142a87ab0

// @f4 0x142a87ae0
namespace f4m_142a87ae0 {
// One definition, two functions: its dynamic initializer 0x142a87ae0 and its atexit destructor 0x142bcee80.
BSFixedStringCS DAT_145a68108("equipState");
}   // namespace f4m_142a87ae0

// @f4 0x142a87b10
namespace f4m_142a87b10 {
// One definition, two functions: its dynamic initializer 0x142a87b10 and its atexit destructor 0x142bcee90.
BSFixedStringCS DAT_145a68208("FavIconType");
}   // namespace f4m_142a87b10

// @f4 0x142a87b40
namespace f4m_142a87b40 {
// One definition, two functions: its dynamic initializer 0x142a87b40 and its atexit destructor 0x142bceea0.
BSFixedStringCS DAT_145a68200("FavoritesList");
}   // namespace f4m_142a87b40

// @f4 0x142a87b70
namespace f4m_142a87b70 {
// One definition, two functions: its dynamic initializer 0x142a87b70 and its atexit destructor 0x142bceeb0.
BSFixedStringCS DAT_145a68110("favorite");
}   // namespace f4m_142a87b70

// @f4 0x142a87ba0
namespace f4m_142a87ba0 {
// One definition, two functions: its dynamic initializer 0x142a87ba0 and its atexit destructor 0x142bceec0.
BSFixedStringCS DAT_145a68150("filterFlag");
}   // namespace f4m_142a87ba0

// @f4 0x142a87bd0
namespace f4m_142a87bd0 {
// One definition, two functions: its dynamic initializer 0x142a87bd0 and its atexit destructor 0x142bceed0.
BSFixedStringCS DAT_145a680f0("formID");
}   // namespace f4m_142a87bd0

// @f4 0x142a87c00
namespace f4m_142a87c00 {
// One definition, two functions: its dynamic initializer 0x142a87c00 and its atexit destructor 0x142bceee0.
BSFixedStringCS DAT_145a681e8("SelectedItemHPGain");
}   // namespace f4m_142a87c00

// @f4 0x142a87c30
namespace f4m_142a87c30 {
// One definition, two functions: its dynamic initializer 0x142a87c30 and its atexit destructor 0x142bceef0.
BSFixedStringCS DAT_145a681e0("HolotapePlaying");
}   // namespace f4m_142a87c30

// @f4 0x142a87c60
namespace f4m_142a87c60 {
// One definition, two functions: its dynamic initializer 0x142a87c60 and its atexit destructor 0x142bcef00.
BSFixedStringCS DAT_145a681c8("InvComponents");
}   // namespace f4m_142a87c60

// @f4 0x142a87c90
namespace f4m_142a87c90 {
// One definition, two functions: its dynamic initializer 0x142a87c90 and its atexit destructor 0x142bcef10.
BSFixedStringCS DAT_145a680d0("InvFilter");
}   // namespace f4m_142a87c90

// @f4 0x142a87cc0
namespace f4m_142a87cc0 {
// One definition, two functions: its dynamic initializer 0x142a87cc0 and its atexit destructor 0x142bcef20.
BSFixedStringCS DAT_145a680d8("InvSelectedItems");
}   // namespace f4m_142a87cc0

// @f4 0x142a87cf0
namespace f4m_142a87cf0 {
// One definition, two functions: its dynamic initializer 0x142a87cf0 and its atexit destructor 0x142bcef30.
BSFixedStringCS DAT_145a680c8("InvItems");
}   // namespace f4m_142a87cf0

// @f4 0x142a87d20
namespace f4m_142a87d20 {
// One definition, two functions: its dynamic initializer 0x142a87d20 and its atexit destructor 0x142bcef40.
BSFixedStringCS DAT_145a68218("isLegendary");
}   // namespace f4m_142a87d20

// @f4 0x142a87d50
namespace f4m_142a87d50 {
// One definition, two functions: its dynamic initializer 0x142a87d50 and its atexit destructor 0x142bcef50.
BSFixedStringCS DAT_145a68170("$acc");
}   // namespace f4m_142a87d50

// @f4 0x142a87d80
namespace f4m_142a87d80 {
// One definition, two functions: its dynamic initializer 0x142a87d80 and its atexit destructor 0x142bcef60.
BSFixedStringCS DAT_145a681b0("$charge");
}   // namespace f4m_142a87d80

// @f4 0x142a87db0
namespace f4m_142a87db0 {
// One definition, two functions: its dynamic initializer 0x142a87db0 and its atexit destructor 0x142bcef70.
BSFixedStringCS DAT_145a68188("$dmg");
}   // namespace f4m_142a87db0

// @f4 0x142a87de0
namespace f4m_142a87de0 {
// One definition, two functions: its dynamic initializer 0x142a87de0 and its atexit destructor 0x142bcef80.
BSFixedStringCS DAT_145a681a8("$dr");
}   // namespace f4m_142a87de0

// @f4 0x142a87e10
namespace f4m_142a87e10 {
// One definition, two functions: its dynamic initializer 0x142a87e10 and its atexit destructor 0x142bcef90.
BSFixedStringCS DAT_145a681a0("$HP");
}   // namespace f4m_142a87e10

// @f4 0x142a87e40
namespace f4m_142a87e40 {
// One definition, two functions: its dynamic initializer 0x142a87e40 and its atexit destructor 0x142bcefa0.
BSFixedStringCS DAT_145a68198("$health");
}   // namespace f4m_142a87e40

// @f4 0x142a87e70
namespace f4m_142a87e70 {
// One definition, two functions: its dynamic initializer 0x142a87e70 and its atexit destructor 0x142bcefb0.
BSFixedStringCS DAT_145a68178("$rng");
}   // namespace f4m_142a87e70

// @f4 0x142a87ea0
namespace f4m_142a87ea0 {
// One definition, two functions: its dynamic initializer 0x142a87ea0 and its atexit destructor 0x142bcefc0.
BSFixedStringCS DAT_145a68190("%u/%u");
}   // namespace f4m_142a87ea0

// @f4 0x142a87ed0
namespace f4m_142a87ed0 {
// One definition, two functions: its dynamic initializer 0x142a87ed0 and its atexit destructor 0x142bcefd0.
BSFixedStringCS DAT_145a68180("$ROF");
}   // namespace f4m_142a87ed0

// @f4 0x142a87f00
namespace f4m_142a87f00 {
// One definition, two functions: its dynamic initializer 0x142a87f00 and its atexit destructor 0x142bcefe0.
BSFixedStringCS DAT_145a68168("$val");
}   // namespace f4m_142a87f00

// @f4 0x142a87f60
namespace f4m_142a87f60 {
// One definition, two functions: its dynamic initializer 0x142a87f60 and its atexit destructor 0x142bcf000.
BSFixedStringCS DAT_145a680f8("nodeID");
}   // namespace f4m_142a87f60

// @f4 0x142a87f90
namespace f4m_142a87f90 {
// One definition, two functions: its dynamic initializer 0x142a87f90 and its atexit destructor 0x142bcf010.
BSFixedStringCS DAT_145a681b8("PaperdollSection");
}   // namespace f4m_142a87f90

// @f4 0x142a87fc0
namespace f4m_142a87fc0 {
// One definition, two functions: its dynamic initializer 0x142a87fc0 and its atexit destructor 0x142bcf020.
BSFixedStringCS DAT_145a68140("precision");
}   // namespace f4m_142a87fc0

// @f4 0x142a87ff0
namespace f4m_142a87ff0 {
// One definition, two functions: its dynamic initializer 0x142a87ff0 and its atexit destructor 0x142bcf030.
BSFixedStringCS DAT_145a681f8("scaleWithDuration");
}   // namespace f4m_142a87ff0

// src/f4staging/f4blk_142a90000_3_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#define BSFIXEDSTRING_ALL_CLASSES
#include "f4_common.h"
#include "BSFixedString.h"


// @f4 0x142a93010
namespace f4m_142a93010 {
extern float DAT_145a69b38;
extern float DAT_145a69b3c;

void FUN_142a93010()
{
    DAT_145a69b3c = DAT_145a69b38;
}
}   // namespace f4m_142a93010

// @f4 0x142a93030
namespace f4m_142a93030 {
extern float DAT_145a69b38;
extern float DAT_145a69b40;

void FUN_142a93030()
{
    DAT_145a69b40 = DAT_145a69b38;
}
}   // namespace f4m_142a93030

// @f4 0x142a93050
namespace f4m_142a93050 {
extern float DAT_145a69b4c;
extern float DAT_145a69bc0;
extern float DAT_145a69bc4;
extern float DAT_145a69bc8;

void FUN_142a93050()
{
	DAT_145a69bc0 = DAT_145a69b4c;
	DAT_145a69bc4 = DAT_145a69b4c;
	DAT_145a69bc8 = DAT_145a69b4c;
}
}   // namespace f4m_142a93050

// @f4 0x142a93080
namespace f4m_142a93080 {
extern float DAT_143785fec;
extern float DAT_145a69bb0;
extern float DAT_145a69bb4;
extern float DAT_145a69bb8;

void FUN_142a93080()
{
	DAT_145a69bb0 = DAT_143785fec;
	DAT_145a69bb4 = DAT_143785fec;
	DAT_145a69bb8 = DAT_143785fec;
}
}   // namespace f4m_142a93080

// @f4 0x142a93560
namespace f4m_142a93560 {
extern float DAT_145a69bd8;
extern float DAT_142c494e8;
extern float DAT_145a69be4;

void FUN_142a93560()
{
	DAT_145a69be4 = DAT_142c494e8 * DAT_145a69bd8;
}
}   // namespace f4m_142a93560

// @f4 0x142a93580
namespace f4m_142a93580 {
extern float DAT_143786070;
extern float DAT_145a69bd8;

void FUN_142a93580()
{
    DAT_145a69bd8 = DAT_143786070;
}
}   // namespace f4m_142a93580

// @f4 0x142a935a0
namespace f4m_142a935a0 {
extern unsigned char DAT_145a69bd0[];
void FUN_1414a5bf0(void* apData, int aiValue);

void FUN_142a935a0()
{
	FUN_1414a5bf0(DAT_145a69bd0, 0);
}
}   // namespace f4m_142a935a0

// @f4 0x142a935b0
namespace f4m_142a935b0 {
extern float DAT_1437860a4;
extern float DAT_145a69bec;

float FUN_142a935b0()
{
    DAT_145a69bec = 1.0f / DAT_1437860a4;
    return 1.0f / DAT_1437860a4;
}
}   // namespace f4m_142a935b0

// @f4 0x142a935d0
namespace f4m_142a935d0 {
extern float DAT_145a69be4;
extern float DAT_145a69be8;

void FUN_142a935d0()
{
    DAT_145a69be8 = DAT_145a69be4;
}
}   // namespace f4m_142a935d0

// @f4 0x142a935f0
namespace f4m_142a935f0 {
extern float DAT_145a69bd8;
extern float DAT_145a69bdc;

void FUN_142a935f0()
{
    DAT_145a69bdc = DAT_145a69bd8;
}
}   // namespace f4m_142a935f0

// @f4 0x142a93610
namespace f4m_142a93610 {
extern float DAT_145a69bd8;
extern float DAT_145a69be0;

void FUN_142a93610()
{
    DAT_145a69be0 = DAT_145a69bd8;
}
}   // namespace f4m_142a93610

// @f4 0x142a93630
namespace f4m_142a93630 {
extern float DAT_145a69bec;
extern float DAT_145a69cb0;
extern float DAT_145a69cb4;
extern float DAT_145a69cb8;

void FUN_142a93630()
{
	DAT_145a69cb0 = DAT_145a69bec;
	DAT_145a69cb4 = DAT_145a69bec;
	DAT_145a69cb8 = DAT_145a69bec;
}
}   // namespace f4m_142a93630

// @f4 0x142a93660
namespace f4m_142a93660 {
extern float DAT_1437860a4;
extern float DAT_145a69ca0;
extern float DAT_145a69ca4;
extern float DAT_145a69ca8;

void FUN_142a93660()
{
	DAT_145a69ca0 = DAT_1437860a4;
	DAT_145a69ca4 = DAT_1437860a4;
	DAT_145a69ca8 = DAT_1437860a4;
}
}   // namespace f4m_142a93660

// @f4 0x142a93690
namespace f4m_142a93690 {
extern unsigned char DAT_1438cd038[];
void FUN_142bd4390();
int FUN_142936bcc(void (*callback)());

// src: REASONED; clears the entry pointers and registers the exit callback.
int FUN_142a93690() {
    struct StaticPointerTableEntry { void* pointer; uint64_t state; };
    const int entryCount = 0x200000;
    int remaining = entryCount - 1;
    auto entry = reinterpret_cast<StaticPointerTableEntry*>(DAT_1438cd038);
    do {
        entry->pointer = nullptr;
        ++entry;
    } while (--remaining >= 0);
    return FUN_142936bcc(FUN_142bd4390);
}
}   // namespace f4m_142a93690

// @f4 0x142a936c0
namespace f4m_142a936c0 {
extern unsigned char DAT_1438cd028[];
void FUN_141b10910(void*);

void FUN_142a936c0()
{
    FUN_141b10910(DAT_1438cd028);
}
}   // namespace f4m_142a936c0

// @f4 0x142a936d0
namespace f4m_142a936d0 {
extern float DAT_1458d0810[3][4];

// src: reasoned name (static initializer: zero a global 3x4 float matrix, then set its diagonal to 1)
void InitIdentityMatrix_142a936d0()
{
    for (int row = 0; row < 3; ++row)
        for (int col = 0; col < 4; ++col)
            DAT_1458d0810[row][col] = 0.0f;
    DAT_1458d0810[0][0] = 1.0f;
    DAT_1458d0810[1][1] = 1.0f;
    DAT_1458d0810[2][2] = 1.0f;
}
}   // namespace f4m_142a936d0

// @f4 0x142a93930
namespace f4m_142a93930 {
// One definition, two functions: its dynamic initializer 0x142a93930 and its atexit destructor 0x142bd44a0.
BSFixedString DAT_145a69d38("IsPlayerPipboyLocked");
}   // namespace f4m_142a93930

// @f4 0x142a930b0
namespace f4m_142a930b0 {
// One definition, two functions: its dynamic initializer 0x142a930b0 and its atexit destructor 0x142bd41b0.
BSFixedString DAT_145a69c80("IsActive");
}   // namespace f4m_142a930b0

// @f4 0x142a930e0
namespace f4m_142a930e0 {
// One definition, two functions: its dynamic initializer 0x142a930e0 and its atexit destructor 0x142bd41c0.
BSFixedString DAT_145a69c88("CustomDesc");
}   // namespace f4m_142a930e0

// @f4 0x142a931d0
namespace f4m_142a931d0 {
// One definition, two functions: its dynamic initializer 0x142a931d0 and its atexit destructor 0x142bd4210.
BSFixedString DAT_145a69c50("Source");
}   // namespace f4m_142a931d0

// @f4 0x142a93230
namespace f4m_142a93230 {
// One definition, two functions: its dynamic initializer 0x142a93230 and its atexit destructor 0x142bd4230.
BSFixedString DAT_145a69c60("Effects");
}   // namespace f4m_142a93230

// @f4 0x142a93260
namespace f4m_142a93260 {
// One definition, two functions: its dynamic initializer 0x142a93260 and its atexit destructor 0x142bd4240.
BSFixedString DAT_145a69c48("ActiveEffects");
}   // namespace f4m_142a93260

// @f4 0x142a93290
namespace f4m_142a93290 {
// One definition, two functions: its dynamic initializer 0x142a93290 and its atexit destructor 0x142bd4250.
BSFixedString DAT_145a69c20("BodyFlags");
}   // namespace f4m_142a93290

// @f4 0x142a93330
namespace f4m_142a93330 {
// One definition, two functions: its dynamic initializer 0x142a93330 and its atexit destructor 0x142bd42d0.
BSFixedString DAT_145a69bf0("HeadCondition");
}   // namespace f4m_142a93330

// @f4 0x142a93360
namespace f4m_142a93360 {
// One definition, two functions: its dynamic initializer 0x142a93360 and its atexit destructor 0x142bd42e0.
BSFixedString DAT_145a69c28("HeadFlags");
}   // namespace f4m_142a93360

// @f4 0x142a933e0
namespace f4m_142a933e0 {
// One definition, two functions: its dynamic initializer 0x142a933e0 and its atexit destructor 0x142bd42f0.
BSFixedString DAT_145a69c00("LArmCondition");
}   // namespace f4m_142a933e0

// @f4 0x142a93410
namespace f4m_142a93410 {
// One definition, two functions: its dynamic initializer 0x142a93410 and its atexit destructor 0x142bd4300.
BSFixedString DAT_145a69c10("LLegCondition");
}   // namespace f4m_142a93410

// @f4 0x142a93470
namespace f4m_142a93470 {
// One definition, two functions: its dynamic initializer 0x142a93470 and its atexit destructor 0x142bd4340.
BSFixedString DAT_145a69c08("RArmCondition");
}   // namespace f4m_142a93470

// @f4 0x142a934a0
namespace f4m_142a934a0 {
// One definition, two functions: its dynamic initializer 0x142a934a0 and its atexit destructor 0x142bd4350.
BSFixedString DAT_145a69c18("RLegCondition");
}   // namespace f4m_142a934a0

// @f4 0x142a934d0
namespace f4m_142a934d0 {
// One definition, two functions: its dynamic initializer 0x142a934d0 and its atexit destructor 0x142bd4360.
BSFixedString DAT_145a69c38("RadawayCount");
}   // namespace f4m_142a934d0

// @f4 0x142a93500
namespace f4m_142a93500 {
// One definition, two functions: its dynamic initializer 0x142a93500 and its atexit destructor 0x142bd4370.
BSFixedString DAT_145a69c30("StimpakCount");
}   // namespace f4m_142a93500

// @f4 0x142a93530
namespace f4m_142a93530 {
// One definition, two functions: its dynamic initializer 0x142a93530 and its atexit destructor 0x142bd4380.
BSFixedString DAT_145a69bf8("TorsoCondition");
}   // namespace f4m_142a93530

// @f4 0x142a93720
namespace f4m_142a93720 {
// One definition, two functions: its dynamic initializer 0x142a93720 and its atexit destructor 0x142bd43f0.
BSFixedString DAT_145a69ce0("IsDataUnavailable");
}   // namespace f4m_142a93720

// @f4 0x142a93750
namespace f4m_142a93750 {
// One definition, two functions: its dynamic initializer 0x142a93750 and its atexit destructor 0x142bd4400.
BSFixedString DAT_145a69d10("IsInAnimation");
}   // namespace f4m_142a93750

// @f4 0x142a93780
namespace f4m_142a93780 {
// One definition, two functions: its dynamic initializer 0x142a93780 and its atexit destructor 0x142bd4410.
BSFixedString DAT_145a69d28("IsInAutoVanity");
}   // namespace f4m_142a93780

// @f4 0x142a937b0
namespace f4m_142a937b0 {
// One definition, two functions: its dynamic initializer 0x142a937b0 and its atexit destructor 0x142bd4420.
BSFixedString DAT_145a69d18("IsInVats");
}   // namespace f4m_142a937b0

// @f4 0x142a937e0
namespace f4m_142a937e0 {
// One definition, two functions: its dynamic initializer 0x142a937e0 and its atexit destructor 0x142bd4430.
BSFixedString DAT_145a69d20("IsInVatsPlayback");
}   // namespace f4m_142a937e0

// @f4 0x142a93810
namespace f4m_142a93810 {
// One definition, two functions: its dynamic initializer 0x142a93810 and its atexit destructor 0x142bd4440.
BSFixedString DAT_145a69ce8("IsLoading");
}   // namespace f4m_142a93810

// @f4 0x142a93840
namespace f4m_142a93840 {
// One definition, two functions: its dynamic initializer 0x142a93840 and its atexit destructor 0x142bd4450.
BSFixedString DAT_145a69d00("IsMenuOpen");
}   // namespace f4m_142a93840

// @f4 0x142a93870
namespace f4m_142a93870 {
// One definition, two functions: its dynamic initializer 0x142a93870 and its atexit destructor 0x142bd4460.
BSFixedString DAT_145a69d08("IsPipboyNotEquipped");
}   // namespace f4m_142a93870

// @f4 0x142a938a0
namespace f4m_142a938a0 {
// One definition, two functions: its dynamic initializer 0x142a938a0 and its atexit destructor 0x142bd4470.
BSFixedString DAT_145a69cf0("IsPlayerDead");
}   // namespace f4m_142a938a0

// @f4 0x142a938d0
namespace f4m_142a938d0 {
// One definition, two functions: its dynamic initializer 0x142a938d0 and its atexit destructor 0x142bd4480.
BSFixedString DAT_145a69cf8("IsPlayerInDialogue");
}   // namespace f4m_142a938d0

// @f4 0x142a93900
namespace f4m_142a93900 {
// One definition, two functions: its dynamic initializer 0x142a93900 and its atexit destructor 0x142bd4490.
BSFixedString DAT_145a69d30("IsPlayerMovementLocked");
}   // namespace f4m_142a93900

// @f4 0x142a939b0
namespace f4m_142a939b0 {
// One definition, two functions: its dynamic initializer 0x142a939b0 and its atexit destructor 0x142bd4500.
BSFixedString DAT_145a69d48("MinigameFormIds");
}   // namespace f4m_142a939b0

// @f4 0x142a939e0
namespace f4m_142a939e0 {
// One definition, two functions: its dynamic initializer 0x142a939e0 and its atexit destructor 0x142bd4510.
BSFixedString DAT_145a69d40("EffectColor");
}   // namespace f4m_142a939e0

// @f4 0x142a93a10
namespace f4m_142a93a10 {
extern float DAT_145a69ccc;
extern float DAT_142c494e8;
extern float DAT_145a69cd8;

void FUN_142a93a10()
{
	DAT_145a69cd8 = DAT_142c494e8 * DAT_145a69ccc;
}
}   // namespace f4m_142a93a10

// @f4 0x142a93a30
namespace f4m_142a93a30 {
extern float DAT_1437860f0;
extern float DAT_145a69ccc;

void FUN_142a93a30()
{
    DAT_145a69ccc = DAT_1437860f0;
}
}   // namespace f4m_142a93a30

// @f4 0x142a93a50
namespace f4m_142a93a50 {
extern unsigned char DAT_145a69cc0[];
void FUN_1414a5bf0(void* apData, int aiValue);

void FUN_142a93a50()
{
	FUN_1414a5bf0(DAT_145a69cc0, 0);
}
}   // namespace f4m_142a93a50

// @f4 0x142a93a60
namespace f4m_142a93a60 {
extern float DAT_1437860f8;
extern float DAT_145a69cc8;

float FUN_142a93a60()
{
    DAT_145a69cc8 = 1.0f / DAT_1437860f8;
    return 1.0f / DAT_1437860f8;
}
}   // namespace f4m_142a93a60

// @f4 0x142a93a80
namespace f4m_142a93a80 {
extern float DAT_145a69cd8;
extern float DAT_145a69cdc;

void FUN_142a93a80()
{
    DAT_145a69cdc = DAT_145a69cd8;
}
}   // namespace f4m_142a93a80

// @f4 0x142a93aa0
namespace f4m_142a93aa0 {
extern float DAT_145a69ccc;
extern float DAT_145a69cd0;

void FUN_142a93aa0()
{
    DAT_145a69cd0 = DAT_145a69ccc;
}
}   // namespace f4m_142a93aa0

// @f4 0x142a93ac0
namespace f4m_142a93ac0 {
extern float DAT_145a69ccc;
extern float DAT_145a69cd4;

void FUN_142a93ac0()
{
    DAT_145a69cd4 = DAT_145a69ccc;
}
}   // namespace f4m_142a93ac0

// @f4 0x142a93ae0
namespace f4m_142a93ae0 {
extern float DAT_145a69cc8;
extern float DAT_145a69d60;
extern float DAT_145a69d64;
extern float DAT_145a69d68;

void FUN_142a93ae0()
{
	DAT_145a69d60 = DAT_145a69cc8;
	DAT_145a69d64 = DAT_145a69cc8;
	DAT_145a69d68 = DAT_145a69cc8;
}
}   // namespace f4m_142a93ae0

// @f4 0x142a93b10
namespace f4m_142a93b10 {
extern float DAT_1437860f8;
extern float DAT_145a69d50;
extern float DAT_145a69d54;
extern float DAT_145a69d58;

void FUN_142a93b10()
{
	DAT_145a69d50 = DAT_1437860f8;
	DAT_145a69d54 = DAT_1437860f8;
	DAT_145a69d58 = DAT_1437860f8;
}
}   // namespace f4m_142a93b10

// @f4 0x142a93b40
namespace f4m_142a93b40 {
extern unsigned char DAT_1438cd038[];
void FUN_142bd4520();
int FUN_142936bcc(void (*callback)());

// src: REASONED; clears the entry pointers and registers the exit callback.
int FUN_142a93b40() {
    struct StaticPointerTableEntry { void* pointer; uint64_t state; };
    const int entryCount = 0x200000;
    int remaining = entryCount - 1;
    auto entry = reinterpret_cast<StaticPointerTableEntry*>(DAT_1438cd038);
    do {
        entry->pointer = nullptr;
        ++entry;
    } while (--remaining >= 0);
    return FUN_142936bcc(FUN_142bd4520);
}
}   // namespace f4m_142a93b40

// @f4 0x142a93b70
namespace f4m_142a93b70 {
extern unsigned char DAT_1438cd028[];
void FUN_141b10910(void*);

void FUN_142a93b70()
{
    FUN_141b10910(DAT_1438cd028);
}
}   // namespace f4m_142a93b70

// @f4 0x142a93b80
namespace f4m_142a93b80 {
// One definition, two functions: its dynamic initializer 0x142a93b80 and its atexit destructor 0x142bd4580.
BSFixedString DAT_145a69dc0("mapMarkerID");
}   // namespace f4m_142a93b80

// @f4 0x142a93be0
namespace f4m_142a93be0 {
// One definition, two functions: its dynamic initializer 0x142a93be0 and its atexit destructor 0x142bd45c0.
BSFixedString DAT_145a69dd0("owned");
}   // namespace f4m_142a93be0

// @f4 0x142a93c10
namespace f4m_142a93c10 {
// One definition, two functions: its dynamic initializer 0x142a93c10 and its atexit destructor 0x142bd45d0.
BSFixedString DAT_145a69db8("raider");
}   // namespace f4m_142a93c10

// @f4 0x142a93c40
namespace f4m_142a93c40 {
// One definition, two functions: its dynamic initializer 0x142a93c40 and its atexit destructor 0x142bd45e0.
BSFixedString DAT_145a69db0("rating");
}   // namespace f4m_142a93c40

// @f4 0x142a93cd0
namespace f4m_142a93cd0 {
// One definition, two functions: its dynamic initializer 0x142a93cd0 and its atexit destructor 0x142bd4610.
BSFixedString DAT_145a69dc8("workshopData");
}   // namespace f4m_142a93cd0

// @f4 0x142a93d00
namespace f4m_142a93d00 {
extern float DAT_145a69d88;
extern float DAT_142c494e8;
extern float DAT_145a69d94;

void FUN_142a93d00()
{
	DAT_145a69d94 = DAT_142c494e8 * DAT_145a69d88;
}
}   // namespace f4m_142a93d00

// @f4 0x142a93d20
namespace f4m_142a93d20 {
extern float DAT_143786160;
extern float DAT_145a69d88;

void FUN_142a93d20()
{
    DAT_145a69d88 = DAT_143786160;
}
}   // namespace f4m_142a93d20

// @f4 0x142a93d40
namespace f4m_142a93d40 {
extern unsigned char DAT_145a69d80[];
void FUN_1414a5bf0(void* apData, int aiValue);

void FUN_142a93d40()
{
	FUN_1414a5bf0(DAT_145a69d80, 0);
}
}   // namespace f4m_142a93d40

// @f4 0x142a93d50
namespace f4m_142a93d50 {
extern float DAT_143786194;
extern float DAT_145a69d9c;

float FUN_142a93d50()
{
    DAT_145a69d9c = 1.0f / DAT_143786194;
    return 1.0f / DAT_143786194;
}
}   // namespace f4m_142a93d50

// @f4 0x142a93d70
namespace f4m_142a93d70 {
extern float DAT_145a69d94;
extern float DAT_145a69d98;

void FUN_142a93d70()
{
    DAT_145a69d98 = DAT_145a69d94;
}
}   // namespace f4m_142a93d70

// @f4 0x142a93d90
namespace f4m_142a93d90 {
extern float DAT_145a69d88;
extern float DAT_145a69d8c;

void FUN_142a93d90()
{
    DAT_145a69d8c = DAT_145a69d88;
}
}   // namespace f4m_142a93d90

// @f4 0x142a93db0
namespace f4m_142a93db0 {
extern float DAT_145a69d88;
extern float DAT_145a69d90;

void FUN_142a93db0()
{
    DAT_145a69d90 = DAT_145a69d88;
}
}   // namespace f4m_142a93db0

// @f4 0x142a93dd0
namespace f4m_142a93dd0 {
extern float DAT_145a69d9c;
extern float DAT_145a69df0;
extern float DAT_145a69df4;
extern float DAT_145a69df8;

void FUN_142a93dd0()
{
	DAT_145a69df0 = DAT_145a69d9c;
	DAT_145a69df4 = DAT_145a69d9c;
	DAT_145a69df8 = DAT_145a69d9c;
}
}   // namespace f4m_142a93dd0

// @f4 0x142a93e00
namespace f4m_142a93e00 {
extern float DAT_143786194;
extern float DAT_145a69de0;
extern float DAT_145a69de4;
extern float DAT_145a69de8;

void FUN_142a93e00()
{
	DAT_145a69de0 = DAT_143786194;
	DAT_145a69de4 = DAT_143786194;
	DAT_145a69de8 = DAT_143786194;
}
}   // namespace f4m_142a93e00

// @f4 0x142a93e60
namespace f4m_142a93e60 {
// One definition, two functions: its dynamic initializer 0x142a93e60 and its atexit destructor 0x142bd4630.
BSFixedString DAT_145a69e08("frequency");
}   // namespace f4m_142a93e60

// @f4 0x142a93e90
namespace f4m_142a93e90 {
// One definition, two functions: its dynamic initializer 0x142a93e90 and its atexit destructor 0x142bd4640.
BSFixedString DAT_145a69e18("inRange");
}   // namespace f4m_142a93e90

// @f4 0x142a93ca0
namespace f4m_142a93ca0 {
// One definition, two functions: its dynamic initializer 0x142a93ca0 and its atexit destructor 0x142bd4600.
BSFixedString DAT_145a69da8("value");
}   // namespace f4m_142a93ca0

// @f4 0x142a93c70
namespace f4m_142a93c70 {
// One definition, two functions: its dynamic initializer 0x142a93c70 and its atexit destructor 0x142bd45f0.
BSFixedString DAT_145a69da0("text");
}   // namespace f4m_142a93c70

// @f4 0x142a93110
namespace f4m_142a93110 {
// One definition, two functions: its dynamic initializer 0x142a93110 and its atexit destructor 0x142bd41d0.
BSFixedString DAT_145a69c78("Duration");
}   // namespace f4m_142a93110

// @f4 0x142a93ec0
namespace f4m_142a93ec0 {
// One definition, two functions: its dynamic initializer 0x142a93ec0 and its atexit destructor 0x142bd4650.
BSFixedString DAT_145a69e00("text");
}   // namespace f4m_142a93ec0

// @f4 0x142a93e30
namespace f4m_142a93e30 {
// One definition, two functions: its dynamic initializer 0x142a93e30 and its atexit destructor 0x142bd4620.
BSFixedString DAT_145a69e10("active");
}   // namespace f4m_142a93e30

// @f4 0x142a931a0
namespace f4m_142a931a0 {
// One definition, two functions: its dynamic initializer 0x142a931a0 and its atexit destructor 0x142bd4200.
BSFixedString DAT_145a69c70("Value");
}   // namespace f4m_142a931a0

// @f4 0x142a93140
namespace f4m_142a93140 {
// One definition, two functions: its dynamic initializer 0x142a93140 and its atexit destructor 0x142bd41e0.
BSFixedString DAT_145a69c68("Name");
}   // namespace f4m_142a93140

// @f4 0x142a93170
namespace f4m_142a93170 {
// One definition, two functions: its dynamic initializer 0x142a93170 and its atexit destructor 0x142bd41f0.
BSFixedString DAT_145a69c90("ShowAsPercent");
}   // namespace f4m_142a93170

// @f4 0x142a93200
namespace f4m_142a93200 {
// One definition, two functions: its dynamic initializer 0x142a93200 and its atexit destructor 0x142bd4220.
BSFixedString DAT_145a69c58("Type");
}   // namespace f4m_142a93200

// @f4 0x142a932c0
namespace f4m_142a932c0 {
// One definition, two functions: its dynamic initializer 0x142a932c0 and its atexit destructor 0x142bd4260.
BSFixedString DAT_145a69c40("");
}   // namespace f4m_142a932c0

// @f4 0x142a93f80
namespace f4m_142a93f80 {
extern float DAT_145a69e28;
extern float DAT_142c494e8;
extern float DAT_145a69e34;

void FUN_142a93f80()
{
	DAT_145a69e34 = DAT_142c494e8 * DAT_145a69e28;
}
}   // namespace f4m_142a93f80

// @f4 0x142a93fa0
namespace f4m_142a93fa0 {
extern float DAT_143786200;
extern float DAT_145a69e28;

void FUN_142a93fa0()
{
    DAT_145a69e28 = DAT_143786200;
}
}   // namespace f4m_142a93fa0

// @f4 0x142a93fc0
namespace f4m_142a93fc0 {
extern unsigned char DAT_145a69e20[];
void FUN_1414a5bf0(void* apData, int aiValue);

void FUN_142a93fc0()
{
	FUN_1414a5bf0(DAT_145a69e20, 0);
}
}   // namespace f4m_142a93fc0

// @f4 0x142a93fd0
namespace f4m_142a93fd0 {
// Registrar instance for the ABSORB active effect. // src: PDB 1.10.155
extern unsigned char DAT_145a69e40[];

// AbsorbEffect::Instantiate // src: PDB 1.10.155
extern void FUN_140c4c8c0();

// ValueModifierEffect::CheckTarget // src: PDB 1.10.155
extern void FUN_140c8aa70();

typedef void (*EffectCallback)();

// ActiveEffectFactory::AutoAERegistrar::AutoAERegistrar // src: PDB 1.10.155
extern void* FUN_140c6b080(void* registrar, int effectId,
                           EffectCallback instantiate, void* unused,
                           EffectCallback checkTarget);

// Dynamic initializer for the ABSORB effect registrar. // src: PDB 1.10.155
void* FUN_142a93fd0()
{
    return FUN_140c6b080(&DAT_145a69e40, 4, FUN_140c4c8c0, nullptr,
                         FUN_140c8aa70);
}
}   // namespace f4m_142a93fd0

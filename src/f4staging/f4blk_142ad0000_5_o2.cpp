// src/f4staging/f4blk_142ad0000_5_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#define BSFIXEDSTRING_ALL_CLASSES
#include "f4_common.h"
#include "BSFixedString.h"


// @f4 0x142ad5130
namespace f4m_142ad5130 {
// One definition, two functions: its dynamic initializer 0x142ad5130 and its atexit destructor 0x142bf7e10.
BSFixedString DAT_145add228("OnStoryServedTime");
}   // namespace f4m_142ad5130

// @f4 0x142ad5010
namespace f4m_142ad5010 {
// One definition, two functions: its dynamic initializer 0x142ad5010 and its atexit destructor 0x142bf7db0.
BSFixedString DAT_145add1c0("OnStoryPickLock");
}   // namespace f4m_142ad5010

// @f4 0x142ad5040
namespace f4m_142ad5040 {
// One definition, two functions: its dynamic initializer 0x142ad5040 and its atexit destructor 0x142bf7dc0.
BSFixedString DAT_145add288("OnStoryPickpocket");
}   // namespace f4m_142ad5040

// @f4 0x142ad5070
namespace f4m_142ad5070 {
// One definition, two functions: its dynamic initializer 0x142ad5070 and its atexit destructor 0x142bf7dd0.
BSFixedString DAT_145add210("OnStoryPlayerGetsFavor");
}   // namespace f4m_142ad5070

// @f4 0x142ad50a0
namespace f4m_142ad50a0 {
// One definition, two functions: its dynamic initializer 0x142ad50a0 and its atexit destructor 0x142bf7de0.
BSFixedString DAT_145add1f0("OnStoryRelationshipChange");
}   // namespace f4m_142ad50a0

// @f4 0x142ad50d0
namespace f4m_142ad50d0 {
// One definition, two functions: its dynamic initializer 0x142ad50d0 and its atexit destructor 0x142bf7df0.
BSFixedString DAT_145add1b0("OnStoryRemoveFromPlayer");
}   // namespace f4m_142ad50d0

// @f4 0x142ad5100
namespace f4m_142ad5100 {
// One definition, two functions: its dynamic initializer 0x142ad5100 and its atexit destructor 0x142bf7e00.
BSFixedString DAT_145add188("OnStoryScript");
}   // namespace f4m_142ad5100

// @f4 0x142ad5160
namespace f4m_142ad5160 {
// One definition, two functions: its dynamic initializer 0x142ad5160 and its atexit destructor 0x142bf7e20.
BSFixedString DAT_145add238("OnStoryTrespass");
}   // namespace f4m_142ad5160

// @f4 0x142ad5190
namespace f4m_142ad5190 {
// One definition, two functions: its dynamic initializer 0x142ad5190 and its atexit destructor 0x142bf7e30.
BSFixedString DAT_145add130("self");
}   // namespace f4m_142ad5190

// @f4 0x142ad51c0
namespace f4m_142ad51c0 {
// One definition, two functions: its dynamic initializer 0x142ad51c0 and its atexit destructor 0x142bf7e40.
BSFixedString DAT_145add128("::State");
}   // namespace f4m_142ad51c0

// @f4 0x142ad51f0
namespace f4m_142ad51f0 {
// One definition, two functions: its dynamic initializer 0x142ad51f0 and its atexit destructor 0x142bf7e50.
BSFixedString DAT_145add1c8("OnStoryInfection");
}   // namespace f4m_142ad51f0

// @f4 0x142ad5250
namespace f4m_142ad5250 {
// One definition, two functions: its dynamic initializer 0x142ad5250 and its atexit destructor 0x142bf7e70.
BSFixedString DAT_145add158("conditional");
}   // namespace f4m_142ad5250

// @f4 0x142ad52e0
namespace f4m_142ad52e0 {
extern float DAT_145add110;
extern float DAT_145add2b0;
extern float DAT_145add2b4;
extern float DAT_145add2b8;

void FUN_142ad52e0()
{
	DAT_145add2b0 = DAT_145add110;
	DAT_145add2b4 = DAT_145add110;
	DAT_145add2b8 = DAT_145add110;
}
}   // namespace f4m_142ad52e0

// @f4 0x142ad5310
namespace f4m_142ad5310 {
extern float DAT_143811108;
extern float DAT_145add2a0;
extern float DAT_145add2a4;
extern float DAT_145add2a8;

void FUN_142ad5310()
{
	DAT_145add2a0 = DAT_143811108;
	DAT_145add2a4 = DAT_143811108;
	DAT_145add2a8 = DAT_143811108;
}
}   // namespace f4m_142ad5310

// @f4 0x142ad5340
namespace f4m_142ad5340 {
extern unsigned char DAT_1438cd038[];
void FUN_142bf7ec0();
int FUN_142936bcc(void (*callback)());

// src: REASONED; clears the entry pointers and registers the exit callback.
int FUN_142ad5340() {
    struct StaticPointerTableEntry { void* pointer; uint64_t state; };
    const int entryCount = 0x200000;
    int remaining = entryCount - 1;
    auto entry = reinterpret_cast<StaticPointerTableEntry*>(DAT_1438cd038);
    do {
        entry->pointer = nullptr;
        ++entry;
    } while (--remaining >= 0);
    return FUN_142936bcc(FUN_142bf7ec0);
}
}   // namespace f4m_142ad5340

// @f4 0x142ad5370
namespace f4m_142ad5370 {
extern unsigned char DAT_1438cd028[];
void FUN_141b10910(void*);

void FUN_142ad5370()
{
    FUN_141b10910(DAT_1438cd028);
}
}   // namespace f4m_142ad5370

// @f4 0x142ad5380
namespace f4m_142ad5380 {
extern float DAT_1458d0810[3][4];

// src: reasoned name (static initializer: zero a global 3x4 float matrix, then set its diagonal to 1)
void InitIdentityMatrix_142ad5380()
{
    for (int row = 0; row < 3; ++row)
        for (int col = 0; col < 4; ++col)
            DAT_1458d0810[row][col] = 0.0f;
    DAT_1458d0810[0][0] = 1.0f;
    DAT_1458d0810[1][1] = 1.0f;
    DAT_1458d0810[2][2] = 1.0f;
}
}   // namespace f4m_142ad5380

// @f4 0x142ad53d0
namespace f4m_142ad53d0 {
void FUN_142936bcc(void (*)());
void FUN_142bf7f20();

void FUN_142ad53d0()
{
    FUN_142936bcc(FUN_142bf7f20);
}
}   // namespace f4m_142ad53d0

// @f4 0x142ad53e0
namespace f4m_142ad53e0 {
void FUN_142936bcc(void (*)());
void FUN_142bf7f30();

void FUN_142ad53e0()
{
    FUN_142936bcc(FUN_142bf7f30);
}
}   // namespace f4m_142ad53e0

// @f4 0x142ad53f0
namespace f4m_142ad53f0 {
void FUN_142936bcc(void (*)());
void FUN_142bf7f40();

void FUN_142ad53f0()
{
    FUN_142936bcc(FUN_142bf7f40);
}
}   // namespace f4m_142ad53f0

// @f4 0x142ad5400
namespace f4m_142ad5400 {
void FUN_142936bcc(void (*)());
void FUN_142bf7f50();

void FUN_142ad5400()
{
    FUN_142936bcc(FUN_142bf7f50);
}
}   // namespace f4m_142ad5400

// @f4 0x142ad5410
namespace f4m_142ad5410 {
void FUN_142936bcc(void (*)());
void FUN_142bf7f60();

void FUN_142ad5410()
{
    FUN_142936bcc(FUN_142bf7f60);
}
}   // namespace f4m_142ad5410

// @f4 0x142ad5420
namespace f4m_142ad5420 {
extern float DAT_145add2dc;
extern float DAT_145add2e8;

// Derives one global setting from another at startup.
void FUN_142ad5420()
{
    DAT_145add2e8 = DAT_145add2dc * 15.0f;
}
}   // namespace f4m_142ad5420

// @f4 0x142ad5440
namespace f4m_142ad5440 {
extern float DAT_143815008;
extern float DAT_145add2dc;

void FUN_142ad5440()
{
    DAT_145add2dc = DAT_143815008;
}
}   // namespace f4m_142ad5440

// @f4 0x142ad5460
namespace f4m_142ad5460 {
extern unsigned char DAT_145add2d0[];
void FUN_1414a5bf0(void* apData, int aiValue);

void FUN_142ad5460()
{
	FUN_1414a5bf0(DAT_145add2d0, 0);
}
}   // namespace f4m_142ad5460

// @f4 0x142ad5470
namespace f4m_142ad5470 {
extern unsigned char DAT_145add330[];
void FUN_141b6f0e0(void*, const char*);

void FUN_142ad5470()
{
    FUN_141b6f0e0(DAT_145add330, ".pex");
}
}   // namespace f4m_142ad5470

// @f4 0x142ad55b0
namespace f4m_142ad55b0 {
extern float DAT_143815010;
extern float DAT_145add2d8;

// Derives one global setting from another at startup.
void FUN_142ad55b0()
{
    DAT_145add2d8 = 1.0f / DAT_143815010;
}
}   // namespace f4m_142ad55b0

// @f4 0x142ad55d0
namespace f4m_142ad55d0 {
extern float DAT_145add2e8;
extern float DAT_145add2ec;

void FUN_142ad55d0()
{
    DAT_145add2ec = DAT_145add2e8;
}
}   // namespace f4m_142ad55d0

// @f4 0x142ad55f0
namespace f4m_142ad55f0 {
extern float DAT_145add2dc;
extern float DAT_145add2e0;

void FUN_142ad55f0()
{
    DAT_145add2e0 = DAT_145add2dc;
}
}   // namespace f4m_142ad55f0

// @f4 0x142ad5610
namespace f4m_142ad5610 {
extern float DAT_145add2dc;
extern float DAT_145add2e4;

void FUN_142ad5610()
{
    DAT_145add2e4 = DAT_145add2dc;
}
}   // namespace f4m_142ad5610

// @f4 0x142ad5900
namespace f4m_142ad5900 {
// One definition, two functions: its dynamic initializer 0x142ad5900 and its atexit destructor 0x142bf8230.
BSFixedString DAT_145add310("ScriptObject");
}   // namespace f4m_142ad5900

// @f4 0x142ad5960
namespace f4m_142ad5960 {
// One definition, two functions: its dynamic initializer 0x142ad5960 and its atexit destructor 0x142bf8250.
BSFixedString DAT_145add320("Quest");
}   // namespace f4m_142ad5960

// @f4 0x142ad5990
namespace f4m_142ad5990 {
// One definition, two functions: its dynamic initializer 0x142ad5990 and its atexit destructor 0x142bf8260.
BSFixedString DAT_145add308("self");
}   // namespace f4m_142ad5990

// @f4 0x142ad59c0
namespace f4m_142ad59c0 {
// One definition, two functions: its dynamic initializer 0x142ad59c0 and its atexit destructor 0x142bf8270.
BSFixedString DAT_145add328("SetCurrentStageID");
}   // namespace f4m_142ad59c0

// @f4 0x142ad59f0
namespace f4m_142ad59f0 {
// One definition, two functions: its dynamic initializer 0x142ad59f0 and its atexit destructor 0x142bf8280.
BSFixedString DAT_145add300("::State");
}   // namespace f4m_142ad59f0

// @f4 0x142ad5a50
namespace f4m_142ad5a50 {
// One definition, two functions: its dynamic initializer 0x142ad5a50 and its atexit destructor 0x142bf82a0.
BSFixedString DAT_145add318("conditional");
}   // namespace f4m_142ad5a50

// @f4 0x142ad5a80
namespace f4m_142ad5a80 {
extern float DAT_145add2d8;
extern float DAT_145add350;
extern float DAT_145add354;
extern float DAT_145add358;

void FUN_142ad5a80()
{
	DAT_145add350 = DAT_145add2d8;
	DAT_145add354 = DAT_145add2d8;
	DAT_145add358 = DAT_145add2d8;
}
}   // namespace f4m_142ad5a80

// @f4 0x142ad5ab0
namespace f4m_142ad5ab0 {
extern float DAT_143815010;
extern float DAT_145add340;
extern float DAT_145add344;
extern float DAT_145add348;

void FUN_142ad5ab0()
{
	DAT_145add340 = DAT_143815010;
	DAT_145add344 = DAT_143815010;
	DAT_145add348 = DAT_143815010;
}
}   // namespace f4m_142ad5ab0

// @f4 0x142ad5ae0
namespace f4m_142ad5ae0 {
extern unsigned char DAT_1438cd038[];
void FUN_142bf82b0();
int FUN_142936bcc(void (*callback)());

// src: REASONED; clears the entry pointers and registers the exit callback.
int FUN_142ad5ae0() {
    struct StaticPointerTableEntry { void* pointer; uint64_t state; };
    const int entryCount = 0x200000;
    int remaining = entryCount - 1;
    auto entry = reinterpret_cast<StaticPointerTableEntry*>(DAT_1438cd038);
    do {
        entry->pointer = nullptr;
        ++entry;
    } while (--remaining >= 0);
    return FUN_142936bcc(FUN_142bf82b0);
}
}   // namespace f4m_142ad5ae0

// @f4 0x142ad5b10
namespace f4m_142ad5b10 {
extern unsigned char DAT_1438cd028[];
void FUN_141b10910(void*);

void FUN_142ad5b10()
{
    FUN_141b10910(DAT_1438cd028);
}
}   // namespace f4m_142ad5b10

// @f4 0x142ad5b20
namespace f4m_142ad5b20 {
void FUN_142936bcc(void (*)());
void FUN_142bf8310();

void FUN_142ad5b20()
{
    FUN_142936bcc(FUN_142bf8310);
}
}   // namespace f4m_142ad5b20

// @f4 0x142ad5b30
namespace f4m_142ad5b30 {
void FUN_142936bcc(void (*)());
void FUN_142bf8320();

void FUN_142ad5b30()
{
    FUN_142936bcc(FUN_142bf8320);
}
}   // namespace f4m_142ad5b30

// @f4 0x142ad5b40
namespace f4m_142ad5b40 {
void FUN_142936bcc(void (*)());
void FUN_142bf8330();

void FUN_142ad5b40()
{
    FUN_142936bcc(FUN_142bf8330);
}
}   // namespace f4m_142ad5b40

// @f4 0x142ad5b50
namespace f4m_142ad5b50 {
extern float DAT_145addb90;
extern float DAT_145addb9c;

// Derives one global setting from another at startup.
void FUN_142ad5b50()
{
    DAT_145addb9c = DAT_145addb90 * 15.0f;
}
}   // namespace f4m_142ad5b50

// @f4 0x142ad5b70
namespace f4m_142ad5b70 {
extern float DAT_143816230;
extern float DAT_145addb90;

void FUN_142ad5b70()
{
    DAT_145addb90 = DAT_143816230;
}
}   // namespace f4m_142ad5b70

// @f4 0x142ad5b90
namespace f4m_142ad5b90 {
extern unsigned char DAT_145addb88[];
void FUN_1414a5bf0(void* apData, int aiValue);

void FUN_142ad5b90()
{
	FUN_1414a5bf0(DAT_145addb88, 0);
}
}   // namespace f4m_142ad5b90

// @f4 0x142ad5ba0
namespace f4m_142ad5ba0 {
extern float DAT_143816264;
extern float DAT_145addba4;

// Derives one global setting from another at startup.
void FUN_142ad5ba0()
{
    DAT_145addba4 = 1.0f / DAT_143816264;
}
}   // namespace f4m_142ad5ba0

// @f4 0x142ad5bc0
namespace f4m_142ad5bc0 {
extern float DAT_145addb9c;
extern float DAT_145addba0;

void FUN_142ad5bc0()
{
    DAT_145addba0 = DAT_145addb9c;
}
}   // namespace f4m_142ad5bc0

// @f4 0x142ad5be0
namespace f4m_142ad5be0 {
extern float DAT_145addb90;
extern float DAT_145addb94;

void FUN_142ad5be0()
{
    DAT_145addb94 = DAT_145addb90;
}
}   // namespace f4m_142ad5be0

// @f4 0x142ad5c00
namespace f4m_142ad5c00 {
extern float DAT_145addb90;
extern float DAT_145addb98;

void FUN_142ad5c00()
{
    DAT_145addb98 = DAT_145addb90;
}
}   // namespace f4m_142ad5c00

// @f4 0x142ad5c20
namespace f4m_142ad5c20 {
// One definition, two functions: its dynamic initializer 0x142ad5c20 and its atexit destructor 0x142bf8340.
BSFixedString DAT_145addb80("ScriptObject");
}   // namespace f4m_142ad5c20

// @f4 0x142ad5c80
namespace f4m_142ad5c80 {
// One definition, two functions: its dynamic initializer 0x142ad5c80 and its atexit destructor 0x142bf8360.
BSFixedString DAT_145addb78("self");
}   // namespace f4m_142ad5c80

// @f4 0x142ad5cb0
namespace f4m_142ad5cb0 {
// One definition, two functions: its dynamic initializer 0x142ad5cb0 and its atexit destructor 0x142bf8370.
BSFixedString DAT_145addb70("::State");
}   // namespace f4m_142ad5cb0

// @f4 0x142ad5d10
namespace f4m_142ad5d10 {
// One definition, two functions: its dynamic initializer 0x142ad5d10 and its atexit destructor 0x142bf8390.
BSFixedString DAT_145addba8("conditional");
}   // namespace f4m_142ad5d10

// @f4 0x142ad5d40
namespace f4m_142ad5d40 {
extern float DAT_145addba4;
extern float DAT_145addbc0;
extern float DAT_145addbc4;
extern float DAT_145addbc8;

void FUN_142ad5d40()
{
	DAT_145addbc0 = DAT_145addba4;
	DAT_145addbc4 = DAT_145addba4;
	DAT_145addbc8 = DAT_145addba4;
}
}   // namespace f4m_142ad5d40

// @f4 0x142ad5d70
namespace f4m_142ad5d70 {
extern float DAT_143816264;
extern float DAT_145addbb0;
extern float DAT_145addbb4;
extern float DAT_145addbb8;

void FUN_142ad5d70()
{
	DAT_145addbb0 = DAT_143816264;
	DAT_145addbb4 = DAT_143816264;
	DAT_145addbb8 = DAT_143816264;
}
}   // namespace f4m_142ad5d70

// @f4 0x142ad5da0
namespace f4m_142ad5da0 {
extern unsigned char DAT_1438cd038[];
void FUN_142bf83a0();
int FUN_142936bcc(void (*callback)());

// src: REASONED; clears the entry pointers and registers the exit callback.
int FUN_142ad5da0() {
    struct StaticPointerTableEntry { void* pointer; uint64_t state; };
    const int entryCount = 0x200000;
    int remaining = entryCount - 1;
    auto entry = reinterpret_cast<StaticPointerTableEntry*>(DAT_1438cd038);
    do {
        entry->pointer = nullptr;
        ++entry;
    } while (--remaining >= 0);
    return FUN_142936bcc(FUN_142bf83a0);
}
}   // namespace f4m_142ad5da0

// @f4 0x142ad5dd0
namespace f4m_142ad5dd0 {
extern unsigned char DAT_1438cd028[];
void FUN_141b10910(void*);

void FUN_142ad5dd0()
{
    FUN_141b10910(DAT_1438cd028);
}
}   // namespace f4m_142ad5dd0

// @f4 0x142ad5de0
namespace f4m_142ad5de0 {
extern float DAT_1458d0810[3][4];

// src: reasoned name (static initializer: zero a global 3x4 float matrix, then set its diagonal to 1)
void InitIdentityMatrix_142ad5de0()
{
    for (int row = 0; row < 3; ++row)
        for (int col = 0; col < 4; ++col)
            DAT_1458d0810[row][col] = 0.0f;
    DAT_1458d0810[0][0] = 1.0f;
    DAT_1458d0810[1][1] = 1.0f;
    DAT_1458d0810[2][2] = 1.0f;
}
}   // namespace f4m_142ad5de0

// @f4 0x142ad5e30
namespace f4m_142ad5e30 {
void FUN_142936bcc(void (*)());
void FUN_142bf8400();

void FUN_142ad5e30()
{
    FUN_142936bcc(FUN_142bf8400);
}
}   // namespace f4m_142ad5e30

// @f4 0x142ad5e40
namespace f4m_142ad5e40 {
void FUN_142936bcc(void (*)());
void FUN_142bf8410();

void FUN_142ad5e40()
{
    FUN_142936bcc(FUN_142bf8410);
}
}   // namespace f4m_142ad5e40

// @f4 0x142ad5e50
namespace f4m_142ad5e50 {
void FUN_142936bcc(void (*)());
void FUN_142bf8420();

void FUN_142ad5e50()
{
    FUN_142936bcc(FUN_142bf8420);
}
}   // namespace f4m_142ad5e50

// @f4 0x142ad5e60
namespace f4m_142ad5e60 {
void FUN_142936bcc(void (*)());
void FUN_142bf8430();

void FUN_142ad5e60()
{
    FUN_142936bcc(FUN_142bf8430);
}
}   // namespace f4m_142ad5e60

// @f4 0x142ad5e70
namespace f4m_142ad5e70 {
void FUN_142936bcc(void (*)());
void FUN_142bf8440();

void FUN_142ad5e70()
{
    FUN_142936bcc(FUN_142bf8440);
}
}   // namespace f4m_142ad5e70

// @f4 0x142ad5e80
namespace f4m_142ad5e80 {
void FUN_142936bcc(void (*)());
void FUN_142bf8450();

void FUN_142ad5e80()
{
    FUN_142936bcc(FUN_142bf8450);
}
}   // namespace f4m_142ad5e80

// @f4 0x142ad5e90
namespace f4m_142ad5e90 {
void FUN_142936bcc(void (*)());
void FUN_142bf8460();

void FUN_142ad5e90()
{
    FUN_142936bcc(FUN_142bf8460);
}
}   // namespace f4m_142ad5e90

// @f4 0x142ad5ea0
namespace f4m_142ad5ea0 {
void FUN_142936bcc(void (*)());
void FUN_142bf8470();

void FUN_142ad5ea0()
{
    FUN_142936bcc(FUN_142bf8470);
}
}   // namespace f4m_142ad5ea0

// @f4 0x142ad5eb0
namespace f4m_142ad5eb0 {
extern float DAT_145addbdc;
extern float DAT_145addc10;

// Derives one global setting from another at startup.
void FUN_142ad5eb0()
{
    DAT_145addc10 = DAT_145addbdc * 15.0f;
}
}   // namespace f4m_142ad5eb0

// @f4 0x142ad5ed0
namespace f4m_142ad5ed0 {
extern float DAT_14381638c;
extern float DAT_145addbdc;

void FUN_142ad5ed0()
{
    DAT_145addbdc = DAT_14381638c;
}
}   // namespace f4m_142ad5ed0

// @f4 0x142ad5ef0
namespace f4m_142ad5ef0 {
extern unsigned char DAT_145addbd0[];
void FUN_1414a5bf0(void* apData, int aiValue);

void FUN_142ad5ef0()
{
	FUN_1414a5bf0(DAT_145addbd0, 0);
}
}   // namespace f4m_142ad5ef0

// @f4 0x142ad5f00
namespace f4m_142ad5f00 {
extern float DAT_143816394;
extern float DAT_145addbd8;

// Derives one global setting from another at startup.
void FUN_142ad5f00()
{
    DAT_145addbd8 = 1.0f / DAT_143816394;
}
}   // namespace f4m_142ad5f00

// @f4 0x142ad5f20
namespace f4m_142ad5f20 {
extern float DAT_145addc10;
extern float DAT_145addc14;

void FUN_142ad5f20()
{
    DAT_145addc14 = DAT_145addc10;
}
}   // namespace f4m_142ad5f20

// @f4 0x142ad5f40
namespace f4m_142ad5f40 {
extern float DAT_145addc10;
extern float DAT_145addc18;

void FUN_142ad5f40()
{
    DAT_145addc18 = DAT_145addc10;
}
}   // namespace f4m_142ad5f40

// @f4 0x142ad5f60
namespace f4m_142ad5f60 {
extern float DAT_145addbdc;
extern float DAT_145addc08;

void FUN_142ad5f60()
{
    DAT_145addc08 = DAT_145addbdc;
}
}   // namespace f4m_142ad5f60

// @f4 0x142ad5f80
namespace f4m_142ad5f80 {
extern float DAT_145addbdc;
extern float DAT_145addc0c;

void FUN_142ad5f80()
{
    DAT_145addc0c = DAT_145addbdc;
}
}   // namespace f4m_142ad5f80

// @f4 0x142ad5fa0
namespace f4m_142ad5fa0 {
extern unsigned char DAT_1438163d8[];
void FUN_1412d4920(int, void*);
void FUN_142936bcc(void (*)());
void FUN_142bf84a0();

void FUN_142ad5fa0()
{
    FUN_1412d4920(0xd, DAT_1438163d8);
    FUN_142936bcc(FUN_142bf84a0);
}
}   // namespace f4m_142ad5fa0

// @f4 0x142ad5fd0
namespace f4m_142ad5fd0 {
// One definition, two functions: its dynamic initializer 0x142ad5fd0 and its atexit destructor 0x142bf84d0.
BSFixedString DAT_145addc00("ScriptObject");
}   // namespace f4m_142ad5fd0

// @f4 0x142ad5220
namespace f4m_142ad5220 {
// One definition, two functions: its dynamic initializer 0x142ad5220 and its atexit destructor 0x142bf7e60.
BSFixedString DAT_145add120("");
}   // namespace f4m_142ad5220

// @f4 0x142ad5930
namespace f4m_142ad5930 {
// One definition, two functions: its dynamic initializer 0x142ad5930 and its atexit destructor 0x142bf8240.
BSFixedString DAT_145add2f0("");
}   // namespace f4m_142ad5930

// @f4 0x142ad5a20
namespace f4m_142ad5a20 {
// One definition, two functions: its dynamic initializer 0x142ad5a20 and its atexit destructor 0x142bf8290.
BSFixedString DAT_145add2f8("");
}   // namespace f4m_142ad5a20

// @f4 0x142ad5c50
namespace f4m_142ad5c50 {
// One definition, two functions: its dynamic initializer 0x142ad5c50 and its atexit destructor 0x142bf8350.
BSFixedString DAT_145addb60("");
}   // namespace f4m_142ad5c50

// @f4 0x142ad5ce0
namespace f4m_142ad5ce0 {
// One definition, two functions: its dynamic initializer 0x142ad5ce0 and its atexit destructor 0x142bf8380.
BSFixedString DAT_145addb68("");
}   // namespace f4m_142ad5ce0

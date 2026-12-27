// src/f4staging/f4blk_142ad0000_9_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#define BSFIXEDSTRING_ALL_CLASSES
#include "f4_common.h"
#include "BSFixedString.h"


// @f4 0x142ad9000
namespace f4m_142ad9000 {
extern float DAT_145ade618;
extern float DAT_145ade640;
extern float DAT_145ade644;
extern float DAT_145ade648;

void FUN_142ad9000()
{
	DAT_145ade640 = DAT_145ade618;
	DAT_145ade644 = DAT_145ade618;
	DAT_145ade648 = DAT_145ade618;
}
}   // namespace f4m_142ad9000

// @f4 0x142ad9030
namespace f4m_142ad9030 {
extern float DAT_1438194bc;
extern float DAT_145ade630;
extern float DAT_145ade634;
extern float DAT_145ade638;

void FUN_142ad9030()
{
	DAT_145ade630 = DAT_1438194bc;
	DAT_145ade634 = DAT_1438194bc;
	DAT_145ade638 = DAT_1438194bc;
}
}   // namespace f4m_142ad9030

// @f4 0x142ad9060
namespace f4m_142ad9060 {
void FUN_142936bcc(void (*)());
void FUN_142bf9750();

void FUN_142ad9060()
{
    FUN_142936bcc(FUN_142bf9750);
}
}   // namespace f4m_142ad9060

// @f4 0x142ad9070
namespace f4m_142ad9070 {
void FUN_142936bcc(void (*)());
void FUN_142bf9760();

void FUN_142ad9070()
{
    FUN_142936bcc(FUN_142bf9760);
}
}   // namespace f4m_142ad9070

// @f4 0x142ad9080
namespace f4m_142ad9080 {
// One definition, two functions: its dynamic initializer 0x142ad9080 and its atexit destructor 0x142bf9770.
BSFixedString DAT_145ade670("ScriptObject");
}   // namespace f4m_142ad9080

// @f4 0x142ad90e0
namespace f4m_142ad90e0 {
// One definition, two functions: its dynamic initializer 0x142ad90e0 and its atexit destructor 0x142bf9790.
BSFixedString DAT_145ade668("self");
}   // namespace f4m_142ad90e0

// @f4 0x142ad9110
namespace f4m_142ad9110 {
// One definition, two functions: its dynamic initializer 0x142ad9110 and its atexit destructor 0x142bf97a0.
BSFixedString DAT_145ade660("::State");
}   // namespace f4m_142ad9110

// @f4 0x142ad91e0
namespace f4m_142ad91e0 {
extern float DAT_145ade6b0;
extern float DAT_145ade6bc;

// Derives one global setting from another at startup.
void FUN_142ad91e0()
{
    DAT_145ade6bc = DAT_145ade6b0 * 15.0f;
}
}   // namespace f4m_142ad91e0

// @f4 0x142ad9200
namespace f4m_142ad9200 {
extern float DAT_14381a5f8;
extern float DAT_145ade6b0;

void FUN_142ad9200()
{
    DAT_145ade6b0 = DAT_14381a5f8;
}
}   // namespace f4m_142ad9200

// @f4 0x142ad9220
namespace f4m_142ad9220 {
extern unsigned char DAT_145ade6a8[];
void FUN_1414a5bf0(void* apData, int aiValue);

void FUN_142ad9220()
{
	FUN_1414a5bf0(DAT_145ade6a8, 0);
}
}   // namespace f4m_142ad9220

// @f4 0x142ad9230
namespace f4m_142ad9230 {
extern float DAT_14381a62c;
extern float DAT_145ade6c4;

// Derives one global setting from another at startup.
void FUN_142ad9230()
{
    DAT_145ade6c4 = 1.0f / DAT_14381a62c;
}
}   // namespace f4m_142ad9230

// @f4 0x142ad9250
namespace f4m_142ad9250 {
extern float DAT_145ade6bc;
extern float DAT_145ade6c0;

void FUN_142ad9250()
{
    DAT_145ade6c0 = DAT_145ade6bc;
}
}   // namespace f4m_142ad9250

// @f4 0x142ad9270
namespace f4m_142ad9270 {
extern float DAT_145ade6b0;
extern float DAT_145ade6b4;

void FUN_142ad9270()
{
    DAT_145ade6b4 = DAT_145ade6b0;
}
}   // namespace f4m_142ad9270

// @f4 0x142ad9290
namespace f4m_142ad9290 {
extern float DAT_145ade6b0;
extern float DAT_145ade6b8;

void FUN_142ad9290()
{
    DAT_145ade6b8 = DAT_145ade6b0;
}
}   // namespace f4m_142ad9290

// @f4 0x142ad92b0
namespace f4m_142ad92b0 {
// One definition, two functions: its dynamic initializer 0x142ad92b0 and its atexit destructor 0x142bf9850.
BSFixedString DAT_145ade6a0("ScriptObject");
}   // namespace f4m_142ad92b0

// @f4 0x142ad9310
namespace f4m_142ad9310 {
// One definition, two functions: its dynamic initializer 0x142ad9310 and its atexit destructor 0x142bf9870.
BSFixedString DAT_145ade698("self");
}   // namespace f4m_142ad9310

// @f4 0x142ad9340
namespace f4m_142ad9340 {
// One definition, two functions: its dynamic initializer 0x142ad9340 and its atexit destructor 0x142bf9880.
BSFixedString DAT_145ade690("::State");
}   // namespace f4m_142ad9340

// @f4 0x142ad93a0
namespace f4m_142ad93a0 {
extern float DAT_145ade6c4;
extern float DAT_145ade6e0;
extern float DAT_145ade6e4;
extern float DAT_145ade6e8;

void FUN_142ad93a0()
{
	DAT_145ade6e0 = DAT_145ade6c4;
	DAT_145ade6e4 = DAT_145ade6c4;
	DAT_145ade6e8 = DAT_145ade6c4;
}
}   // namespace f4m_142ad93a0

// @f4 0x142ad93d0
namespace f4m_142ad93d0 {
extern float DAT_14381a62c;
extern float DAT_145ade6d0;
extern float DAT_145ade6d4;
extern float DAT_145ade6d8;

void FUN_142ad93d0()
{
	DAT_145ade6d0 = DAT_14381a62c;
	DAT_145ade6d4 = DAT_14381a62c;
	DAT_145ade6d8 = DAT_14381a62c;
}
}   // namespace f4m_142ad93d0

// @f4 0x142ad9400
namespace f4m_142ad9400 {
// One definition, two functions: its dynamic initializer 0x142ad9400 and its atexit destructor 0x142bf98a0.
BSFixedString DAT_145ade710("ScriptObject");
}   // namespace f4m_142ad9400

// @f4 0x142ad9460
namespace f4m_142ad9460 {
// One definition, two functions: its dynamic initializer 0x142ad9460 and its atexit destructor 0x142bf98c0.
BSFixedString DAT_145ade708("self");
}   // namespace f4m_142ad9460

// @f4 0x142ad9490
namespace f4m_142ad9490 {
// One definition, two functions: its dynamic initializer 0x142ad9490 and its atexit destructor 0x142bf98d0.
BSFixedString DAT_145ade700("::State");
}   // namespace f4m_142ad9490

// @f4 0x142ad94f0
namespace f4m_142ad94f0 {
// One definition, two functions: its dynamic initializer 0x142ad94f0 and its atexit destructor 0x142bf98f0.
BSFixedString DAT_145ade718("conditional");
}   // namespace f4m_142ad94f0

// @f4 0x142ad9520
namespace f4m_142ad9520 {
// One definition, two functions: its dynamic initializer 0x142ad9520 and its atexit destructor 0x142bf9900.
BSFixedString DAT_145ade740("ScriptObject");
}   // namespace f4m_142ad9520

// @f4 0x142ad9580
namespace f4m_142ad9580 {
// One definition, two functions: its dynamic initializer 0x142ad9580 and its atexit destructor 0x142bf9920.
BSFixedString DAT_145ade738("self");
}   // namespace f4m_142ad9580

// @f4 0x142ad95b0
namespace f4m_142ad95b0 {
// One definition, two functions: its dynamic initializer 0x142ad95b0 and its atexit destructor 0x142bf9930.
BSFixedString DAT_145ade730("::State");
}   // namespace f4m_142ad95b0

// @f4 0x142ad9680
namespace f4m_142ad9680 {
extern float DAT_145ade788;
extern float DAT_145ade794;

// Derives one global setting from another at startup.
void FUN_142ad9680()
{
    DAT_145ade794 = DAT_145ade788 * 15.0f;
}
}   // namespace f4m_142ad9680

// @f4 0x142ad96a0
namespace f4m_142ad96a0 {
extern float DAT_14381ab58;
extern float DAT_145ade788;

void FUN_142ad96a0()
{
    DAT_145ade788 = DAT_14381ab58;
}
}   // namespace f4m_142ad96a0

// @f4 0x142ad96c0
namespace f4m_142ad96c0 {
extern unsigned char DAT_145ade780[];
void FUN_1414a5bf0(void* apData, int aiValue);

void FUN_142ad96c0()
{
	FUN_1414a5bf0(DAT_145ade780, 0);
}
}   // namespace f4m_142ad96c0

// @f4 0x142ad96d0
namespace f4m_142ad96d0 {
extern float DAT_14381ab8c;
extern float DAT_145ade79c;

// Initializes the reciprocal of the global scale at startup.
void FUN_142ad96d0()
{
    DAT_145ade79c = 1.0f / DAT_14381ab8c;
}
}   // namespace f4m_142ad96d0

// @f4 0x142ad96f0
namespace f4m_142ad96f0 {
extern float DAT_145ade794;
extern float DAT_145ade798;

void FUN_142ad96f0()
{
    DAT_145ade798 = DAT_145ade794;
}
}   // namespace f4m_142ad96f0

// @f4 0x142ad9710
namespace f4m_142ad9710 {
extern float DAT_145ade788;
extern float DAT_145ade78c;

void FUN_142ad9710()
{
    DAT_145ade78c = DAT_145ade788;
}
}   // namespace f4m_142ad9710

// @f4 0x142ad9730
namespace f4m_142ad9730 {
extern float DAT_145ade788;
extern float DAT_145ade790;

void FUN_142ad9730()
{
    DAT_145ade790 = DAT_145ade788;
}
}   // namespace f4m_142ad9730

// @f4 0x142ad9750
namespace f4m_142ad9750 {
// One definition, two functions: its dynamic initializer 0x142ad9750 and its atexit destructor 0x142bf99e0.
BSFixedString DAT_145ade770("ScriptObject");
}   // namespace f4m_142ad9750

// @f4 0x142ad97b0
namespace f4m_142ad97b0 {
// One definition, two functions: its dynamic initializer 0x142ad97b0 and its atexit destructor 0x142bf9a00.
BSFixedString DAT_145ade768("self");
}   // namespace f4m_142ad97b0

// @f4 0x142ad97e0
namespace f4m_142ad97e0 {
// One definition, two functions: its dynamic initializer 0x142ad97e0 and its atexit destructor 0x142bf9a10.
BSFixedString DAT_145ade760("::State");
}   // namespace f4m_142ad97e0

// @f4 0x142ad9840
namespace f4m_142ad9840 {
// One definition, two functions: its dynamic initializer 0x142ad9840 and its atexit destructor 0x142bf9a30.
BSFixedString DAT_145ade778("conditional");
}   // namespace f4m_142ad9840

// @f4 0x142ad9870
namespace f4m_142ad9870 {
extern "C" float DAT_145ade79c;
extern "C" float DAT_145ade7c0;
extern "C" float DAT_145ade7c4;
extern "C" float DAT_145ade7c8;

// src: reasoned name - copies the source float into the three component globals.
void CopyFloatToComponents()
{
    float v = DAT_145ade79c;
    DAT_145ade7c0 = v;
    DAT_145ade7c4 = v;
    DAT_145ade7c8 = v;
}
}   // namespace f4m_142ad9870

// @f4 0x142ad98a0
namespace f4m_142ad98a0 {
extern float DAT_14381ab8c;
extern float DAT_145ade7b0;
extern float DAT_145ade7b4;
extern float DAT_145ade7b8;

void FUN_142ad98a0()
{
	DAT_145ade7b0 = DAT_14381ab8c;
	DAT_145ade7b4 = DAT_14381ab8c;
	DAT_145ade7b8 = DAT_14381ab8c;
}
}   // namespace f4m_142ad98a0

// @f4 0x142ad98d0
namespace f4m_142ad98d0 {
// A slot of the large pointer table cleared at startup.
struct PointerTableSlot142ad98d0 {
    void* object;
    uint64_t data;
};

extern PointerTableSlot142ad98d0 DAT_1438cd038[0x200000];

void DAT_142bf9a40();
int FUN_142936bcc(void (*function)());

// Dynamic initializer: clears every slot of the table, then registers its exit-time destructor.
int FUN_142ad98d0()
{
    int i = 0x200000 - 1;
    PointerTableSlot142ad98d0* slot = DAT_1438cd038;
    for (; i >= 0; --i) {
        slot->object = 0;
        ++slot;
    }
    return FUN_142936bcc(DAT_142bf9a40);
}
}   // namespace f4m_142ad98d0

// @f4 0x142ad9900
namespace f4m_142ad9900 {
extern unsigned char DAT_1438cd028[];
void FUN_141b10910(void*);

void FUN_142ad9900()
{
    FUN_141b10910(DAT_1438cd028);
}
}   // namespace f4m_142ad9900

// @f4 0x142ad9910
namespace f4m_142ad9910 {
// Static initializer: registers the exit-time teardown FUN_142bf9aa0.

void FUN_142bf9aa0();
int FUN_142936bcc(void (*a_func)());

void FUN_142ad9910()
{
	FUN_142936bcc(FUN_142bf9aa0);
}
}   // namespace f4m_142ad9910

// @f4 0x142ad9920
namespace f4m_142ad9920 {
void FUN_142936bcc(void (*)());
void FUN_142bf9ab0();

void FUN_142ad9920()
{
    FUN_142936bcc(FUN_142bf9ab0);
}
}   // namespace f4m_142ad9920

// @f4 0x142ad9930
namespace f4m_142ad9930 {
void FUN_142936bcc(void (*)());
void FUN_142bf9ac0();

void FUN_142ad9930()
{
    FUN_142936bcc(FUN_142bf9ac0);
}
}   // namespace f4m_142ad9930

// @f4 0x142ad9940
namespace f4m_142ad9940 {
extern float DAT_145ade808;
extern float DAT_145ade814;

// Derives one global setting from another at startup.
void FUN_142ad9940()
{
    DAT_145ade814 = DAT_145ade808 * 15.0f;
}
}   // namespace f4m_142ad9940

// @f4 0x142ad9960
namespace f4m_142ad9960 {
extern float DAT_14381bab8;
extern float DAT_145ade808;

void FUN_142ad9960()
{
    DAT_145ade808 = DAT_14381bab8;
}
}   // namespace f4m_142ad9960

// @f4 0x142ad9980
namespace f4m_142ad9980 {
extern unsigned char DAT_145ade7f8[];
void FUN_1414a5bf0(void* apData, int aiValue);

void FUN_142ad9980()
{
	FUN_1414a5bf0(DAT_145ade7f8, 0);
}
}   // namespace f4m_142ad9980

// @f4 0x142ad9990
namespace f4m_142ad9990 {
extern float DAT_14381baec;
extern float DAT_145ade81c;

// Derives one global setting from another at startup.
void FUN_142ad9990()
{
    DAT_145ade81c = 1.0f / DAT_14381baec;
}
}   // namespace f4m_142ad9990

// @f4 0x142ad99b0
namespace f4m_142ad99b0 {
extern float DAT_145ade814;
extern float DAT_145ade818;

void FUN_142ad99b0()
{
    DAT_145ade818 = DAT_145ade814;
}
}   // namespace f4m_142ad99b0

// @f4 0x142ad99d0
namespace f4m_142ad99d0 {
extern float DAT_145ade808;
extern float DAT_145ade80c;

void FUN_142ad99d0()
{
    DAT_145ade80c = DAT_145ade808;
}
}   // namespace f4m_142ad99d0

// @f4 0x142ad99f0
namespace f4m_142ad99f0 {
extern float DAT_145ade808;
extern float DAT_145ade810;

void FUN_142ad99f0()
{
    DAT_145ade810 = DAT_145ade808;
}
}   // namespace f4m_142ad99f0

// @f4 0x142ad9a10
namespace f4m_142ad9a10 {
// One definition, two functions: its dynamic initializer 0x142ad9a10 and its atexit destructor 0x142bf9ad0.
BSFixedString DAT_145ade7f0("ScriptObject");
}   // namespace f4m_142ad9a10

// @f4 0x142ad9a70
namespace f4m_142ad9a70 {
extern unsigned char DAT_14381baf0[];
void FUN_1412d4920(int, void*);
void FUN_142936bcc(void (*)());
void FUN_142bf9af0();

void FUN_142ad9a70()
{
    FUN_1412d4920(0x16, DAT_14381baf0);
    FUN_142936bcc(FUN_142bf9af0);
}
}   // namespace f4m_142ad9a70

// @f4 0x142ad9aa0
namespace f4m_142ad9aa0 {
// One definition, two functions: its dynamic initializer 0x142ad9aa0 and its atexit destructor 0x142bf9b20.
BSFixedString DAT_145ade7e8("self");
}   // namespace f4m_142ad9aa0

// @f4 0x142ad9ad0
namespace f4m_142ad9ad0 {
// One definition, two functions: its dynamic initializer 0x142ad9ad0 and its atexit destructor 0x142bf9b30.
BSFixedString DAT_145ade7e0("::State");
}   // namespace f4m_142ad9ad0

// @f4 0x142ad9b30
namespace f4m_142ad9b30 {
// One definition, two functions: its dynamic initializer 0x142ad9b30 and its atexit destructor 0x142bf9b50.
BSFixedString DAT_145ade800("conditional");
}   // namespace f4m_142ad9b30

// @f4 0x142ad9b60
namespace f4m_142ad9b60 {
extern float DAT_145ade81c;
extern float DAT_145ade830;
extern float DAT_145ade834;
extern float DAT_145ade838;

void FUN_142ad9b60()
{
	DAT_145ade830 = DAT_145ade81c;
	DAT_145ade834 = DAT_145ade81c;
	DAT_145ade838 = DAT_145ade81c;
}
}   // namespace f4m_142ad9b60

// @f4 0x142ad9b90
namespace f4m_142ad9b90 {
extern float DAT_14381baec;
extern float DAT_145ade820;
extern float DAT_145ade824;
extern float DAT_145ade828;

void FUN_142ad9b90()
{
	DAT_145ade820 = DAT_14381baec;
	DAT_145ade824 = DAT_14381baec;
	DAT_145ade828 = DAT_14381baec;
}
}   // namespace f4m_142ad9b90

// @f4 0x142ad9bc0
namespace f4m_142ad9bc0 {
// One definition, two functions: its dynamic initializer 0x142ad9bc0 and its atexit destructor 0x142bf9b60.
BSFixedString DAT_145ade860("ScriptObject");
}   // namespace f4m_142ad9bc0

// @f4 0x142ad9c20
namespace f4m_142ad9c20 {
// One definition, two functions: its dynamic initializer 0x142ad9c20 and its atexit destructor 0x142bf9b80.
BSFixedString DAT_145ade858("self");
}   // namespace f4m_142ad9c20

// @f4 0x142ad9c50
namespace f4m_142ad9c50 {
// One definition, two functions: its dynamic initializer 0x142ad9c50 and its atexit destructor 0x142bf9b90.
BSFixedString DAT_145ade850("::State");
}   // namespace f4m_142ad9c50

// @f4 0x142ad9d20
namespace f4m_142ad9d20 {
extern float DAT_145ade8a8;
extern float DAT_145ade8b4;

// Derives one global setting from another at startup.
void FUN_142ad9d20()
{
    DAT_145ade8b4 = DAT_145ade8a8 * 15.0f;
}
}   // namespace f4m_142ad9d20

// @f4 0x142ad9d40
namespace f4m_142ad9d40 {
extern float DAT_14381bc80;
extern float DAT_145ade8a8;

void FUN_142ad9d40()
{
    DAT_145ade8a8 = DAT_14381bc80;
}
}   // namespace f4m_142ad9d40

// @f4 0x142ad9d60
namespace f4m_142ad9d60 {
extern unsigned char DAT_145ade8a0[];
void FUN_1414a5bf0(void* apData, int aiValue);

void FUN_142ad9d60()
{
	FUN_1414a5bf0(DAT_145ade8a0, 0);
}
}   // namespace f4m_142ad9d60

// @f4 0x142ad9d70
namespace f4m_142ad9d70 {
extern float DAT_14381bcb4;
extern float DAT_145ade8bc;

// Derives one global setting from another at startup.
void FUN_142ad9d70()
{
    DAT_145ade8bc = 1.0f / DAT_14381bcb4;
}
}   // namespace f4m_142ad9d70

// @f4 0x142ad9d90
namespace f4m_142ad9d90 {
extern float DAT_145ade8b4;
extern float DAT_145ade8b8;

void FUN_142ad9d90()
{
    DAT_145ade8b8 = DAT_145ade8b4;
}
}   // namespace f4m_142ad9d90

// @f4 0x142ad9db0
namespace f4m_142ad9db0 {
extern float DAT_145ade8a8;
extern float DAT_145ade8ac;

void FUN_142ad9db0()
{
    DAT_145ade8ac = DAT_145ade8a8;
}
}   // namespace f4m_142ad9db0

// @f4 0x142ad9dd0
namespace f4m_142ad9dd0 {
extern float DAT_145ade8a8;
extern float DAT_145ade8b0;

void FUN_142ad9dd0()
{
    DAT_145ade8b0 = DAT_145ade8a8;
}
}   // namespace f4m_142ad9dd0

// @f4 0x142ad9df0
namespace f4m_142ad9df0 {
// One definition, two functions: its dynamic initializer 0x142ad9df0 and its atexit destructor 0x142bf9c40.
BSFixedString DAT_145ade890("ScriptObject");
}   // namespace f4m_142ad9df0

// @f4 0x142ad9e20
namespace f4m_142ad9e20 {
// GameScript::`anonymous namespace'::`dynamic initializer for 'sCastFunctorFactory' // src: PDB 1.10.155

extern unsigned char DAT_14381bcb8[];                       // sCastFunctorFactory
void FUN_1412d4920(int, __int64);                           // GameScript::DelayFunctorFactory::RegisterFactory // src: PDB 1.10.155
__int64 FUN_142936bcc(__int64);                             // atexit
void FUN_142bf9c50();                                       // atexit destructor for sCastFunctorFactory

__int64 FUN_142ad9e20()
{
    FUN_1412d4920(0x15, (__int64)DAT_14381bcb8);
    return FUN_142936bcc((__int64)&FUN_142bf9c50);
}
}   // namespace f4m_142ad9e20

// @f4 0x142ad9e80
namespace f4m_142ad9e80 {
// One definition, two functions: its dynamic initializer 0x142ad9e80 and its atexit destructor 0x142bf9c90.
BSFixedString DAT_145ade888("self");
}   // namespace f4m_142ad9e80

// @f4 0x142ad9eb0
namespace f4m_142ad9eb0 {
// One definition, two functions: its dynamic initializer 0x142ad9eb0 and its atexit destructor 0x142bf9ca0.
BSFixedString DAT_145ade880("::State");
}   // namespace f4m_142ad9eb0

// @f4 0x142ad9f10
namespace f4m_142ad9f10 {
// One definition, two functions: its dynamic initializer 0x142ad9f10 and its atexit destructor 0x142bf9cc0.
BSFixedString DAT_145ade898("conditional");
}   // namespace f4m_142ad9f10

// @f4 0x142ad9f40
namespace f4m_142ad9f40 {
extern float DAT_145ade8bc;
extern float DAT_145ade8d0;
extern float DAT_145ade8d4;
extern float DAT_145ade8d8;

void FUN_142ad9f40()
{
	DAT_145ade8d0 = DAT_145ade8bc;
	DAT_145ade8d4 = DAT_145ade8bc;
	DAT_145ade8d8 = DAT_145ade8bc;
}
}   // namespace f4m_142ad9f40

// @f4 0x142ad9f70
namespace f4m_142ad9f70 {
extern float DAT_14381bcb4;
extern float DAT_145ade8c0;
extern float DAT_145ade8c4;
extern float DAT_145ade8c8;

void FUN_142ad9f70()
{
	DAT_145ade8c0 = DAT_14381bcb4;
	DAT_145ade8c4 = DAT_14381bcb4;
	DAT_145ade8c8 = DAT_14381bcb4;
}
}   // namespace f4m_142ad9f70

// @f4 0x142ad9fa0
namespace f4m_142ad9fa0 {
// One definition, two functions: its dynamic initializer 0x142ad9fa0 and its atexit destructor 0x142bf9cd0.
BSFixedString DAT_145ade900("ScriptObject");
}   // namespace f4m_142ad9fa0

// @f4 0x142ad9fd0
namespace f4m_142ad9fd0 {
// One definition, two functions: its dynamic initializer 0x142ad9fd0 and its atexit destructor 0x142bf9ce0.
BSFixedString DAT_145ade8e0("");
}   // namespace f4m_142ad9fd0

// @f4 0x142ad90b0
namespace f4m_142ad90b0 {
// One definition, two functions: its dynamic initializer 0x142ad90b0 and its atexit destructor 0x142bf9780.
BSFixedString DAT_145ade650("");
}   // namespace f4m_142ad90b0

// @f4 0x142ad9140
namespace f4m_142ad9140 {
// One definition, two functions: its dynamic initializer 0x142ad9140 and its atexit destructor 0x142bf97b0.
BSFixedString DAT_145ade658("");
}   // namespace f4m_142ad9140

// @f4 0x142ad92e0
namespace f4m_142ad92e0 {
// One definition, two functions: its dynamic initializer 0x142ad92e0 and its atexit destructor 0x142bf9860.
BSFixedString DAT_145ade680("");
}   // namespace f4m_142ad92e0

// @f4 0x142ad9370
namespace f4m_142ad9370 {
// One definition, two functions: its dynamic initializer 0x142ad9370 and its atexit destructor 0x142bf9890.
BSFixedString DAT_145ade688("");
}   // namespace f4m_142ad9370

// @f4 0x142ad9430
namespace f4m_142ad9430 {
// One definition, two functions: its dynamic initializer 0x142ad9430 and its atexit destructor 0x142bf98b0.
BSFixedString DAT_145ade6f0("");
}   // namespace f4m_142ad9430

// @f4 0x142ad94c0
namespace f4m_142ad94c0 {
// One definition, two functions: its dynamic initializer 0x142ad94c0 and its atexit destructor 0x142bf98e0.
BSFixedString DAT_145ade6f8("");
}   // namespace f4m_142ad94c0

// @f4 0x142ad9550
namespace f4m_142ad9550 {
// One definition, two functions: its dynamic initializer 0x142ad9550 and its atexit destructor 0x142bf9910.
BSFixedString DAT_145ade720("");
}   // namespace f4m_142ad9550

// @f4 0x142ad95e0
namespace f4m_142ad95e0 {
// One definition, two functions: its dynamic initializer 0x142ad95e0 and its atexit destructor 0x142bf9940.
BSFixedString DAT_145ade728("");
}   // namespace f4m_142ad95e0

// @f4 0x142ad9780
namespace f4m_142ad9780 {
// One definition, two functions: its dynamic initializer 0x142ad9780 and its atexit destructor 0x142bf99f0.
BSFixedString DAT_145ade750("");
}   // namespace f4m_142ad9780

// @f4 0x142ad9810
namespace f4m_142ad9810 {
// One definition, two functions: its dynamic initializer 0x142ad9810 and its atexit destructor 0x142bf9a20.
BSFixedString DAT_145ade758("");
}   // namespace f4m_142ad9810

// @f4 0x142ad9a40
namespace f4m_142ad9a40 {
// One definition, two functions: its dynamic initializer 0x142ad9a40 and its atexit destructor 0x142bf9ae0.
BSFixedString DAT_145ade7d0("");
}   // namespace f4m_142ad9a40

// @f4 0x142ad9b00
namespace f4m_142ad9b00 {
// One definition, two functions: its dynamic initializer 0x142ad9b00 and its atexit destructor 0x142bf9b40.
BSFixedString DAT_145ade7d8("");
}   // namespace f4m_142ad9b00

// @f4 0x142ad9bf0
namespace f4m_142ad9bf0 {
// One definition, two functions: its dynamic initializer 0x142ad9bf0 and its atexit destructor 0x142bf9b70.
BSFixedString DAT_145ade840("");
}   // namespace f4m_142ad9bf0

// @f4 0x142ad9c80
namespace f4m_142ad9c80 {
// One definition, two functions: its dynamic initializer 0x142ad9c80 and its atexit destructor 0x142bf9ba0.
BSFixedString DAT_145ade848("");
}   // namespace f4m_142ad9c80

// @f4 0x142ad9e50
namespace f4m_142ad9e50 {
// One definition, two functions: its dynamic initializer 0x142ad9e50 and its atexit destructor 0x142bf9c80.
BSFixedString DAT_145ade870("");
}   // namespace f4m_142ad9e50

// @f4 0x142ad9ee0
namespace f4m_142ad9ee0 {
// One definition, two functions: its dynamic initializer 0x142ad9ee0 and its atexit destructor 0x142bf9cb0.
BSFixedString DAT_145ade878("");
}   // namespace f4m_142ad9ee0

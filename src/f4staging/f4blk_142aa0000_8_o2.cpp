// src/f4staging/f4blk_142aa0000_8_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#define BSFIXEDSTRING_ALL_CLASSES
#include "f4_common.h"
#include "BSFixedString.h"


// @f4 0x142aa81a0
namespace f4m_142aa81a0 {
// At-exit destructor of a global.
void DAT_142bdf600();
// atexit
int FUN_142936bcc(void (*function)());

// Static initializer: schedule the destructor of a global that needs no dynamic construction.
void FUN_142aa81a0()
{
    FUN_142936bcc(DAT_142bdf600);
}
}   // namespace f4m_142aa81a0

// @f4 0x142aa81b0
namespace f4m_142aa81b0 {
extern float DAT_145ac74d8;
extern float DAT_142c494e8;
extern float DAT_145ac74d4;

void FUN_142aa81b0()
{
	DAT_145ac74d4 = DAT_142c494e8 * DAT_145ac74d8;
}
}   // namespace f4m_142aa81b0

// @f4 0x142aa81d0
namespace f4m_142aa81d0 {
extern float DAT_143794ca0;
extern float DAT_145ac74d8;

void FUN_142aa81d0()
{
    DAT_145ac74d8 = DAT_143794ca0;
}
}   // namespace f4m_142aa81d0

// @f4 0x142aa81f0
namespace f4m_142aa81f0 {
extern unsigned char DAT_145ac74e0[];
void FUN_1414a5bf0(void* apData, int aiValue);

void FUN_142aa81f0()
{
	FUN_1414a5bf0(DAT_145ac74e0, 0);
}
}   // namespace f4m_142aa81f0

// @f4 0x142aa8200
namespace f4m_142aa8200 {
extern int DAT_145ac751c;

void FUN_142aa8200()
{
    DAT_145ac751c = 0;
}
}   // namespace f4m_142aa8200

// @f4 0x142aa8210
namespace f4m_142aa8210 {
struct Entry_142aa8210 {
    char data[0x20];
};
extern Entry_142aa8210 DAT_145ac7520[32];
void FUN_140e69a70(Entry_142aa8210* entry);

// Constructs each of the 32 entries of the table at 0x145ac7520.
void FUN_142aa8210()
{
    Entry_142aa8210* entry = DAT_145ac7520;
    int count = 31;
    do {
        FUN_140e69a70(entry);
        ++entry;
    } while (--count >= 0);
}
}   // namespace f4m_142aa8210

// @f4 0x142aa8250
namespace f4m_142aa8250 {
extern void* DAT_145ac7500;
extern void* DAT_145c08fd8;

void* FUN_142aa8250()
{
    DAT_145ac7500 = DAT_145c08fd8;
    return DAT_145c08fd8;
}
}   // namespace f4m_142aa8250

// @f4 0x142aa8260
namespace f4m_142aa8260 {
extern unsigned char DAT_143794e20[];
void FUN_140e96e60(void*);
void FUN_142936bcc(void (*)());
void FUN_142bdf610();

void FUN_142aa8260()
{
    FUN_140e96e60(DAT_143794e20);
    FUN_142936bcc(FUN_142bdf610);
}
}   // namespace f4m_142aa8260

// @f4 0x142aa82e0
namespace f4m_142aa82e0 {
void DAT_142bdf660();
int FUN_142936bcc(void (*fn)());

// src: RTTI (the destroyed object DAT_143794e28 is statically initialised with the `anonymous namespace'::RandomDialogueStoryEventProcessor vtable)
// Registers the exit-time destructor of that `anonymous namespace'::RandomDialogueStoryEventProcessor object.
int RegisterExitDestructor_RandomDialogueStoryEventProcessor()
{
    return FUN_142936bcc(DAT_142bdf660);
}
}   // namespace f4m_142aa82e0

// @f4 0x142aa8360
namespace f4m_142aa8360 {
// Ratio of two globals stored into a third global (leaf function).
extern "C" {
extern float DAT_142c48d60;
extern float DAT_143794cd4;
extern float DAT_145ac74f4;
}

void FUN_142aa8360()
{
    DAT_145ac74f4 = DAT_142c48d60 / DAT_143794cd4;
}
}   // namespace f4m_142aa8360

// @f4 0x142aa83f0
namespace f4m_142aa83f0 {
struct Object_142aa83f0;

struct Object_142aa83f0
{
    virtual void unk0();
    virtual void unk8(void*);
};

extern Object_142aa83f0* DAT_145edb528;
extern __declspec(thread) int DAT_146a8c9c0;
extern float DAT_143794db0;
extern unsigned char DAT_143794da8[];
void FUN_140024120();
void FUN_142936bcc(void (*)());
void FUN_142bdf6f0();

void FUN_142aa83f0()
{
    DAT_143794db0 = 4096.0f;
    int value = DAT_146a8c9c0;
    DAT_146a8c9c0 = 0x63;
    FUN_140024120();
    DAT_145edb528->unk8(DAT_143794da8);
    DAT_146a8c9c0 = value;
    FUN_142936bcc(FUN_142bdf6f0);
}
}   // namespace f4m_142aa83f0

// @f4 0x142aa84e0
namespace f4m_142aa84e0 {
extern float DAT_145ac74d4;
extern float DAT_145ac74f0;

void FUN_142aa84e0()
{
    DAT_145ac74f0 = DAT_145ac74d4;
}
}   // namespace f4m_142aa84e0

// @f4 0x142aa8500
namespace f4m_142aa8500 {
extern float DAT_145ac74d4;
extern float DAT_145ac74dc;

void FUN_142aa8500()
{
    DAT_145ac74dc = DAT_145ac74d4;
}
}   // namespace f4m_142aa8500

// @f4 0x142aa86e0
namespace f4m_142aa86e0 {
extern float DAT_145ac74d8;
extern float DAT_145ac74e8;

void FUN_142aa86e0()
{
    DAT_145ac74e8 = DAT_145ac74d8;
}
}   // namespace f4m_142aa86e0

// @f4 0x142aa8700
namespace f4m_142aa8700 {
extern float DAT_145ac74d8;
extern float DAT_145ac74ec;

void FUN_142aa8700()
{
    DAT_145ac74ec = DAT_145ac74d8;
}
}   // namespace f4m_142aa8700

// @f4 0x142aa8790
namespace f4m_142aa8790 {
void FUN_142bdf8b0();
void FUN_142936bcc(void (*cleanup)());

// Registers the static object's teardown with the engine atexit helper.
void FUN_142aa8790()
{
    FUN_142936bcc(FUN_142bdf8b0);
}
}   // namespace f4m_142aa8790

// @f4 0x142aa8830
namespace f4m_142aa8830 {
extern float DAT_145ac74f4;
extern float DAT_145ac7930;
extern float DAT_145ac7934;
extern float DAT_145ac7938;

void FUN_142aa8830()
{
	DAT_145ac7930 = DAT_145ac74f4;
	DAT_145ac7934 = DAT_145ac74f4;
	DAT_145ac7938 = DAT_145ac74f4;
}
}   // namespace f4m_142aa8830

// @f4 0x142aa8860
namespace f4m_142aa8860 {
extern float DAT_143794cd4;
extern float DAT_145ac7920;
extern float DAT_145ac7924;
extern float DAT_145ac7928;

void FUN_142aa8860()
{
	DAT_145ac7920 = DAT_143794cd4;
	DAT_145ac7924 = DAT_143794cd4;
	DAT_145ac7928 = DAT_143794cd4;
}
}   // namespace f4m_142aa8860

// @f4 0x142aa8890
namespace f4m_142aa8890 {
void FUN_142bdf960();
void FUN_142936bcc(void (*cleanup)());

// Registers the static object's teardown with the engine atexit helper.
void FUN_142aa8890()
{
    FUN_142936bcc(FUN_142bdf960);
}
}   // namespace f4m_142aa8890

// @f4 0x142aa8a60
namespace f4m_142aa8a60 {
// One definition, two functions: its dynamic initializer 0x142aa8a60 and its atexit destructor 0x142bdfb10.
BSFixedString DAT_1458cd168;
}   // namespace f4m_142aa8a60

// @f4 0x142aa88a0
namespace f4m_142aa88a0 {
// One definition, two functions: its dynamic initializer 0x142aa88a0 and its atexit destructor 0x142bdf9f0.
BSFixedString DAT_145ac79d0("CCED");
}   // namespace f4m_142aa88a0

// @f4 0x142aa8b40
namespace f4m_142aa8b40 {
// One definition, two functions: its dynamic initializer 0x142aa8b40 and its atexit destructor 0x142bdfb80.
BSFixedString DAT_1458cd150;
}   // namespace f4m_142aa8b40

// @f4 0x142aa8800
namespace f4m_142aa8800 {
// One definition, two functions: its dynamic initializer 0x142aa8800 and its atexit destructor 0x142bdf950.
BSFixedString DAT_145ac7508("Head");
}   // namespace f4m_142aa8800

// @f4 0x142aa8000
namespace f4m_142aa8000 {
// One definition, two functions: its dynamic initializer 0x142aa8000 and its atexit destructor 0x142bdf530.
BSFixedString DAT_1458cd128;
}   // namespace f4m_142aa8000

// @f4 0x142aa8020
namespace f4m_142aa8020 {
// One definition, two functions: its dynamic initializer 0x142aa8020 and its atexit destructor 0x142bdf540.
BSFixedString DAT_1459da1c0;
}   // namespace f4m_142aa8020

// @f4 0x142aa8040
namespace f4m_142aa8040 {
// One definition, two functions: its dynamic initializer 0x142aa8040 and its atexit destructor 0x142bdf550.
BSFixedString DAT_1458cd120;
}   // namespace f4m_142aa8040

// @f4 0x142aa8060
namespace f4m_142aa8060 {
// One definition, two functions: its dynamic initializer 0x142aa8060 and its atexit destructor 0x142bdf560.
BSFixedString DAT_1459da1c8;
}   // namespace f4m_142aa8060

// @f4 0x142aa8080
namespace f4m_142aa8080 {
// One definition, two functions: its dynamic initializer 0x142aa8080 and its atexit destructor 0x142bdf570.
BSFixedString DAT_1458cd130;
}   // namespace f4m_142aa8080

// @f4 0x142aa80a0
namespace f4m_142aa80a0 {
// One definition, two functions: its dynamic initializer 0x142aa80a0 and its atexit destructor 0x142bdf580.
BSFixedString DAT_1458cd168;
}   // namespace f4m_142aa80a0

// @f4 0x142aa80c0
namespace f4m_142aa80c0 {
// One definition, two functions: its dynamic initializer 0x142aa80c0 and its atexit destructor 0x142bdf590.
BSFixedString DAT_1458cd170;
}   // namespace f4m_142aa80c0

// @f4 0x142aa80e0
namespace f4m_142aa80e0 {
// One definition, two functions: its dynamic initializer 0x142aa80e0 and its atexit destructor 0x142bdf5a0.
BSFixedString DAT_1458cd138;
}   // namespace f4m_142aa80e0

// @f4 0x142aa8100
namespace f4m_142aa8100 {
// One definition, two functions: its dynamic initializer 0x142aa8100 and its atexit destructor 0x142bdf5b0.
BSFixedString DAT_1458cd140;
}   // namespace f4m_142aa8100

// @f4 0x142aa8120
namespace f4m_142aa8120 {
// One definition, two functions: its dynamic initializer 0x142aa8120 and its atexit destructor 0x142bdf5c0.
BSFixedString DAT_1458cd158;
}   // namespace f4m_142aa8120

// @f4 0x142aa8140
namespace f4m_142aa8140 {
// One definition, two functions: its dynamic initializer 0x142aa8140 and its atexit destructor 0x142bdf5d0.
BSFixedString DAT_1458cd160;
}   // namespace f4m_142aa8140

// @f4 0x142aa8160
namespace f4m_142aa8160 {
// One definition, two functions: its dynamic initializer 0x142aa8160 and its atexit destructor 0x142bdf5e0.
BSFixedString DAT_1458cd148;
}   // namespace f4m_142aa8160

// @f4 0x142aa8180
namespace f4m_142aa8180 {
// One definition, two functions: its dynamic initializer 0x142aa8180 and its atexit destructor 0x142bdf5f0.
BSFixedString DAT_1458cd150;
}   // namespace f4m_142aa8180

// @f4 0x142aa89c0
namespace f4m_142aa89c0 {
// One definition, two functions: its dynamic initializer 0x142aa89c0 and its atexit destructor 0x142bdfac0.
BSFixedString DAT_1458cd128;
}   // namespace f4m_142aa89c0

// @f4 0x142aa89e0
namespace f4m_142aa89e0 {
// One definition, two functions: its dynamic initializer 0x142aa89e0 and its atexit destructor 0x142bdfad0.
BSFixedString DAT_1459da1c0;
}   // namespace f4m_142aa89e0

// @f4 0x142aa8a00
namespace f4m_142aa8a00 {
// One definition, two functions: its dynamic initializer 0x142aa8a00 and its atexit destructor 0x142bdfae0.
BSFixedString DAT_1458cd120;
}   // namespace f4m_142aa8a00

// @f4 0x142aa8a20
namespace f4m_142aa8a20 {
// One definition, two functions: its dynamic initializer 0x142aa8a20 and its atexit destructor 0x142bdfaf0.
BSFixedString DAT_1459da1c8;
}   // namespace f4m_142aa8a20

// @f4 0x142aa8a40
namespace f4m_142aa8a40 {
// One definition, two functions: its dynamic initializer 0x142aa8a40 and its atexit destructor 0x142bdfb00.
BSFixedString DAT_1458cd130;
}   // namespace f4m_142aa8a40

// @f4 0x142aa8a80
namespace f4m_142aa8a80 {
// One definition, two functions: its dynamic initializer 0x142aa8a80 and its atexit destructor 0x142bdfb20.
BSFixedString DAT_1458cd170;
}   // namespace f4m_142aa8a80

// @f4 0x142aa8aa0
namespace f4m_142aa8aa0 {
// One definition, two functions: its dynamic initializer 0x142aa8aa0 and its atexit destructor 0x142bdfb30.
BSFixedString DAT_1458cd138;
}   // namespace f4m_142aa8aa0

// @f4 0x142aa8ac0
namespace f4m_142aa8ac0 {
// One definition, two functions: its dynamic initializer 0x142aa8ac0 and its atexit destructor 0x142bdfb40.
BSFixedString DAT_1458cd140;
}   // namespace f4m_142aa8ac0

// @f4 0x142aa8ae0
namespace f4m_142aa8ae0 {
// One definition, two functions: its dynamic initializer 0x142aa8ae0 and its atexit destructor 0x142bdfb50.
BSFixedString DAT_1458cd158;
}   // namespace f4m_142aa8ae0

// @f4 0x142aa8b00
namespace f4m_142aa8b00 {
// One definition, two functions: its dynamic initializer 0x142aa8b00 and its atexit destructor 0x142bdfb60.
BSFixedString DAT_1458cd160;
}   // namespace f4m_142aa8b00

// @f4 0x142aa8b20
namespace f4m_142aa8b20 {
// One definition, two functions: its dynamic initializer 0x142aa8b20 and its atexit destructor 0x142bdfb70.
BSFixedString DAT_1458cd148;
}   // namespace f4m_142aa8b20

// @f4 0x142aa8b60
namespace f4m_142aa8b60 {
extern int DAT_145ac79b4;

void FUN_142aa8b60()
{
    DAT_145ac79b4 = 0;
}
}   // namespace f4m_142aa8b60

// @f4 0x142aa8b70
namespace f4m_142aa8b70 {
extern float DAT_145ac7974;
extern float DAT_142c494e8;
extern float DAT_145ac7970;

void FUN_142aa8b70()
{
	DAT_145ac7970 = DAT_142c494e8 * DAT_145ac7974;
}
}   // namespace f4m_142aa8b70

// @f4 0x142aa8b90
namespace f4m_142aa8b90 {
extern float DAT_143795078;
extern float DAT_145ac7974;

void FUN_142aa8b90()
{
    DAT_145ac7974 = DAT_143795078;
}
}   // namespace f4m_142aa8b90

// @f4 0x142aa8bb0
namespace f4m_142aa8bb0 {
extern float DAT_145ac7974;
extern float DAT_142c4cd98;
extern float DAT_145ac79c0;

void FUN_142aa8bb0()
{
	DAT_145ac79c0 = DAT_142c4cd98 * DAT_145ac7974;
}
}   // namespace f4m_142aa8bb0

// @f4 0x142aa8bd0
namespace f4m_142aa8bd0 {
extern unsigned char DAT_145ac7980[];
void FUN_1414a5bf0(void* apData, int aiValue);

void FUN_142aa8bd0()
{
	FUN_1414a5bf0(DAT_145ac7980, 0);
}
}   // namespace f4m_142aa8bd0

// @f4 0x142aa8be0
namespace f4m_142aa8be0 {
extern int DAT_145ac79cc;

void FUN_142aa8be0()
{
    DAT_145ac79cc = 0;
}
}   // namespace f4m_142aa8be0

// @f4 0x142aa8bf0
namespace f4m_142aa8bf0 {
extern uint32_t DAT_145ac7994;
extern uint32_t DAT_145ac79a8;

// Stores a mask of the low N bits (N at 0x145ac7994) into 0x145ac79a8.
void FUN_142aa8bf0()
{
    DAT_145ac79a8 = (1 << DAT_145ac7994) - 1;
}
}   // namespace f4m_142aa8bf0

// @f4 0x142aa8c10
namespace f4m_142aa8c10 {
extern int DAT_143795070;
extern int DAT_145ac7994;

// Static initialiser: the remaining slot count out of eight.
void FUN_142aa8c10()
{
    DAT_145ac7994 = 8 - DAT_143795070;
}
}   // namespace f4m_142aa8c10

// @f4 0x142aa8c30
namespace f4m_142aa8c30 {
class Setting;

// src: RTTI (INIPrefSettingCollection, SettingCollection<Setting>); Add is slot 1 after the modding community's CommonLibF4
class INIPrefSettingCollection
{
public:
    virtual ~INIPrefSettingCollection();
    virtual void Add(Setting* apSetting);
};

extern __declspec(thread) unsigned int DAT_146a8c9c0;   // memory context id of the running thread
extern INIPrefSettingCollection* DAT_145b5be58;   // the INIPrefSettingCollection singleton
extern Setting DAT_143795198;   // INIPrefSetting "bAllowShadowcasterNPCLights:Display"
void FUN_14010a0a0();   // creates the INIPrefSettingCollection singleton on first use
void FUN_142bdfb90();   // the setting's atexit destructor
int FUN_142936bcc(void (*apFunc)());   // atexit

// Dynamic initializer of the INIPrefSetting "bAllowShadowcasterNPCLights:Display": registers it with the INIPrefSettingCollection.
// src: STRING "bAllowShadowcasterNPCLights:Display" (the key of the setting at DAT_143795198)
void InitINIPrefSetting_bAllowShadowcasterNPCLights_Display()
{
    unsigned int uiSaved = DAT_146a8c9c0;
    DAT_146a8c9c0 = 0x63;
    FUN_14010a0a0();
    DAT_145b5be58->Add(&DAT_143795198);
    DAT_146a8c9c0 = uiSaved;
    FUN_142936bcc(FUN_142bdfb90);
}
}   // namespace f4m_142aa8c30

// @f4 0x142aa8e50
namespace f4m_142aa8e50 {
extern float DAT_1437950ac;
extern float DAT_145ac7990;

float FUN_142aa8e50()
{
    DAT_145ac7990 = 1.0f / DAT_1437950ac;
    return 1.0f / DAT_1437950ac;
}
}   // namespace f4m_142aa8e50

// src/f4staging/f4blk_1429a0000_f_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#define BSFIXEDSTRING_ALL_CLASSES
#include "f4_common.h"
#include <stdint.h>
#include "BSFixedString.h"

// @f4 0x1429af000
namespace f4m_1429af000 {
extern float DAT_1436d90ac;
extern float DAT_1458d49ac;

// Derives one global setting from another at startup.
void FUN_1429af000()
{
    DAT_1458d49ac = 1.0f / DAT_1436d90ac;
}
}   // namespace f4m_1429af000

// @f4 0x1429af020
namespace f4m_1429af020 {
extern float DAT_1458d49a4;
extern float DAT_1458d49a8;

void FUN_1429af020()
{
    DAT_1458d49a8 = DAT_1458d49a4;
}
}   // namespace f4m_1429af020

// @f4 0x1429af040
namespace f4m_1429af040 {
extern float DAT_1458d4998;
extern float DAT_1458d499c;

void FUN_1429af040()
{
    DAT_1458d499c = DAT_1458d4998;
}
}   // namespace f4m_1429af040

// @f4 0x1429af060
namespace f4m_1429af060 {
extern float DAT_1458d4998;
extern float DAT_1458d49a0;

void FUN_1429af060()
{
    DAT_1458d49a0 = DAT_1458d4998;
}
}   // namespace f4m_1429af060

// @f4 0x1429af080
namespace f4m_1429af080 {
extern "C" float DAT_1458d49ac;
extern "C" float DAT_1458d49f0;
extern "C" float DAT_1458d49f4;
extern "C" float DAT_1458d49f8;

// src: reasoned name - copies the source float into the three component globals.
void FUN_1429af080()
{
    float v = DAT_1458d49ac;
    DAT_1458d49f0 = v;
    DAT_1458d49f4 = v;
    DAT_1458d49f8 = v;
}
}   // namespace f4m_1429af080

// @f4 0x1429af0b0
namespace f4m_1429af0b0 {
extern "C" float DAT_1436d90ac;
extern "C" float DAT_1458d49e0;
extern "C" float DAT_1458d49e4;
extern "C" float DAT_1458d49e8;

// src: reasoned name - copies the source float into the three component globals.
void FUN_1429af0b0()
{
    float v = DAT_1436d90ac;
    DAT_1458d49e0 = v;
    DAT_1458d49e4 = v;
    DAT_1458d49e8 = v;
}
}   // namespace f4m_1429af0b0

// @f4 0x1429af0e0
namespace f4m_1429af0e0 {
extern unsigned char DAT_1438cd038[];
void FUN_142b59760();
int FUN_142936bcc(void (*callback)());

// src: REASONED; clears the entry pointers and registers the exit callback.
int FUN_1429af0e0() {
    struct StaticPointerTableEntry { void* pointer; uint64_t state; };
    const int entryCount = 0x200000;
    int remaining = entryCount - 1;
    auto entry = reinterpret_cast<StaticPointerTableEntry*>(DAT_1438cd038);
    do {
        entry->pointer = nullptr;
        ++entry;
    } while (--remaining >= 0);
    return FUN_142936bcc(FUN_142b59760);
}
}   // namespace f4m_1429af0e0

// @f4 0x1429af110
namespace f4m_1429af110 {
extern uint8_t DAT_1438cd028;
void* FUN_141b10910(void*);

void* FUN_1429af110(void) {
    return FUN_141b10910(&DAT_1438cd028);
}
}   // namespace f4m_1429af110

// @f4 0x1429af120
namespace f4m_1429af120 {
extern uint8_t DAT_142b597c0;
void* FUN_142936bcc(void*);

void* FUN_1429af120(void) {
    return FUN_142936bcc(&DAT_142b597c0);
}
}   // namespace f4m_1429af120

// @f4 0x1429af130
namespace f4m_1429af130 {
extern uint8_t DAT_142b597d0;
void* FUN_142936bcc(void*);

void* FUN_1429af130(void) {
    return FUN_142936bcc(&DAT_142b597d0);
}
}   // namespace f4m_1429af130

// @f4 0x1429af140
namespace f4m_1429af140 {
extern uint8_t DAT_142b597e0;
void* FUN_142936bcc(void*);

void* FUN_1429af140(void) {
    return FUN_142936bcc(&DAT_142b597e0);
}
}   // namespace f4m_1429af140

// @f4 0x1429af150
namespace f4m_1429af150 {
extern uint8_t DAT_142b597f0;
void* FUN_142936bcc(void*);

void* FUN_1429af150(void) {
    return FUN_142936bcc(&DAT_142b597f0);
}
}   // namespace f4m_1429af150

// @f4 0x1429af160
namespace f4m_1429af160 {
extern float DAT_1458d4a64;
extern float DAT_1458d4a78;

// Derives one global setting from another at startup.
void FUN_1429af160()
{
    DAT_1458d4a78 = DAT_1458d4a64 * 15.0f;
}
}   // namespace f4m_1429af160

// @f4 0x1429af180
namespace f4m_1429af180 {
extern float DAT_1436d92c0;
extern float DAT_1458d4a64;

void FUN_1429af180()
{
    DAT_1458d4a64 = DAT_1436d92c0;
}
}   // namespace f4m_1429af180

// @f4 0x1429af1a0
namespace f4m_1429af1a0 {
extern unsigned char DAT_1458d4a68[];
void FUN_1414a5bf0(void* apData, int aiValue);

void FUN_1429af1a0()
{
	FUN_1414a5bf0(DAT_1458d4a68, 0);
}
}   // namespace f4m_1429af1a0

// @f4 0x1429af1b0
namespace f4m_1429af1b0 {
extern float DAT_1436d92fc;
extern float DAT_1458d4a80;

// Derives one global setting from another at startup.
void FUN_1429af1b0()
{
    DAT_1458d4a80 = 1.0f / DAT_1436d92fc;
}
}   // namespace f4m_1429af1b0

// @f4 0x1429af1d0
namespace f4m_1429af1d0 {
extern float DAT_1458d4a78;
extern float DAT_1458d4a7c;

void FUN_1429af1d0()
{
    DAT_1458d4a7c = DAT_1458d4a78;
}
}   // namespace f4m_1429af1d0

// @f4 0x1429af1f0
namespace f4m_1429af1f0 {
extern float DAT_1458d4a64;
extern float DAT_1458d4a70;

void FUN_1429af1f0()
{
    DAT_1458d4a70 = DAT_1458d4a64;
}
}   // namespace f4m_1429af1f0

// @f4 0x1429af210
namespace f4m_1429af210 {
extern float DAT_1458d4a64;
extern float DAT_1458d4a74;

void FUN_1429af210()
{
    DAT_1458d4a74 = DAT_1458d4a64;
}
}   // namespace f4m_1429af210

// @f4 0x1429af230
namespace f4m_1429af230 {
extern "C" float DAT_1458d4a80;
extern "C" float DAT_1458d4aa0;
extern "C" float DAT_1458d4aa4;
extern "C" float DAT_1458d4aa8;

// src: reasoned name - copies the source float into the three component globals.
void FUN_1429af230()
{
    float v = DAT_1458d4a80;
    DAT_1458d4aa0 = v;
    DAT_1458d4aa4 = v;
    DAT_1458d4aa8 = v;
}
}   // namespace f4m_1429af230

// @f4 0x1429af260
namespace f4m_1429af260 {
extern "C" float DAT_1436d92fc;
extern "C" float DAT_1458d4a90;
extern "C" float DAT_1458d4a94;
extern "C" float DAT_1458d4a98;

// src: reasoned name - copies the source float into the three component globals.
void FUN_1429af260()
{
    float v = DAT_1436d92fc;
    DAT_1458d4a90 = v;
    DAT_1458d4a94 = v;
    DAT_1458d4a98 = v;
}
}   // namespace f4m_1429af260

// @f4 0x1429af290
namespace f4m_1429af290 {
extern uint8_t DAT_142b59800;
void* FUN_142936bcc(void*);

void* FUN_1429af290(void) {
    return FUN_142936bcc(&DAT_142b59800);
}
}   // namespace f4m_1429af290

// @f4 0x1429af2a0
namespace f4m_1429af2a0 {
extern uint8_t DAT_142b59830;
void* FUN_142936bcc(void*);

void* FUN_1429af2a0(void) {
    return FUN_142936bcc(&DAT_142b59830);
}
}   // namespace f4m_1429af2a0

// @f4 0x1429af2b0
namespace f4m_1429af2b0 {
// One definition, two functions: its dynamic initializer 0x1429af2b0 and its atexit destructor 0x142b59840.
BSFixedStringCS DAT_1458d4ad8("LOOKUP FAILED!");
}   // namespace f4m_1429af2b0

// @f4 0x1429af2e0
namespace f4m_1429af2e0 {
extern uint8_t DAT_142b59850;
void* FUN_142936bcc(void*);

void* FUN_1429af2e0(void) {
    return FUN_142936bcc(&DAT_142b59850);
}
}   // namespace f4m_1429af2e0

// @f4 0x1429af2f0
namespace f4m_1429af2f0 {
extern uint8_t DAT_142b59860;
void* FUN_142936bcc(void*);

void* FUN_1429af2f0(void) {
    return FUN_142936bcc(&DAT_142b59860);
}
}   // namespace f4m_1429af2f0

// @f4 0x1429af300
namespace f4m_1429af300 {
class Setting;

// src: RTTI (INISettingCollection, SettingCollection<Setting>); Add is slot 1 after the modding community's CommonLibF4
class INISettingCollection
{
public:
    virtual ~INISettingCollection();
    virtual void Add(Setting* apSetting);
};

extern __declspec(thread) unsigned int DAT_146a8c9c0;   // memory context id of the running thread
extern INISettingCollection* DAT_145edb528;   // the INISettingCollection singleton
extern Setting DAT_1436d95c0;   // INISetting "bKeepDLStringBlocksLoaded:General"
void FUN_140024120();   // creates the INISettingCollection singleton on first use
void FUN_142b59870();   // the setting's atexit destructor
int FUN_142936bcc(void (*apFunc)());   // atexit

// Dynamic initializer of the INISetting "bKeepDLStringBlocksLoaded:General": registers it with the INISettingCollection.
// src: STRING "bKeepDLStringBlocksLoaded:General" (the key of the setting at DAT_1436d95c0)
void InitINISetting_bKeepDLStringBlocksLoaded_General()
{
    unsigned int uiSaved = DAT_146a8c9c0;
    DAT_146a8c9c0 = 0x63;
    FUN_140024120();
    DAT_145edb528->Add(&DAT_1436d95c0);
    DAT_146a8c9c0 = uiSaved;
    FUN_142936bcc(FUN_142b59870);
}
}   // namespace f4m_1429af300

// @f4 0x1429af360
namespace f4m_1429af360 {
class Setting;

// src: RTTI (INISettingCollection, SettingCollection<Setting>); Add is slot 1 after the modding community's CommonLibF4
class INISettingCollection
{
public:
    virtual ~INISettingCollection();
    virtual void Add(Setting* apSetting);
};

extern __declspec(thread) unsigned int DAT_146a8c9c0;   // memory context id of the running thread
extern INISettingCollection* DAT_145edb528;   // the INISettingCollection singleton
extern Setting DAT_1436d95d8;   // INISetting "bKeepILStringBlocksLoaded:General"
void FUN_140024120();   // creates the INISettingCollection singleton on first use
void FUN_142b598b0();   // the setting's atexit destructor
int FUN_142936bcc(void (*apFunc)());   // atexit

// Dynamic initializer of the INISetting "bKeepILStringBlocksLoaded:General": registers it with the INISettingCollection.
// src: STRING "bKeepILStringBlocksLoaded:General" (the key of the setting at DAT_1436d95d8)
void InitINISetting_bKeepILStringBlocksLoaded_General()
{
    unsigned int uiSaved = DAT_146a8c9c0;
    DAT_146a8c9c0 = 0x63;
    FUN_140024120();
    DAT_145edb528->Add(&DAT_1436d95d8);
    DAT_146a8c9c0 = uiSaved;
    FUN_142936bcc(FUN_142b598b0);
}
}   // namespace f4m_1429af360

// @f4 0x1429af3c0
namespace f4m_1429af3c0 {
class Setting;

// src: RTTI (INISettingCollection, SettingCollection<Setting>); Add is slot 1 after the modding community's CommonLibF4
class INISettingCollection
{
public:
    virtual ~INISettingCollection();
    virtual void Add(Setting* apSetting);
};

extern __declspec(thread) unsigned int DAT_146a8c9c0;   // memory context id of the running thread
extern INISettingCollection* DAT_145edb528;   // the INISettingCollection singleton
extern Setting DAT_1436d95f0;   // INISetting "bReconstructIDTags:General"
void FUN_140024120();   // creates the INISettingCollection singleton on first use
void FUN_142b598f0();   // the setting's atexit destructor
int FUN_142936bcc(void (*apFunc)());   // atexit

// Dynamic initializer of the INISetting "bReconstructIDTags:General": registers it with the INISettingCollection.
// src: STRING "bReconstructIDTags:General" (the key of the setting at DAT_1436d95f0)
void InitINISetting_bReconstructIDTags_General()
{
    unsigned int uiSaved = DAT_146a8c9c0;
    DAT_146a8c9c0 = 0x63;
    FUN_140024120();
    DAT_145edb528->Add(&DAT_1436d95f0);
    DAT_146a8c9c0 = uiSaved;
    FUN_142936bcc(FUN_142b598f0);
}
}   // namespace f4m_1429af3c0

// @f4 0x1429af440
namespace f4m_1429af440 {
extern unsigned char DAT_1458d4ae0[];
void FUN_1414a5bf0(void* apData, int aiValue);

void FUN_1429af440()
{
	FUN_1414a5bf0(DAT_1458d4ae0, 0);
}
}   // namespace f4m_1429af440

// @f4 0x1429af450
namespace f4m_1429af450 {
extern int DAT_143848ca0;
extern int DAT_143848ca4;
extern int DAT_143848ca8;
extern int DAT_143848cac;
extern int DAT_1458d4ae8;
extern int DAT_1458d4aec;
extern int DAT_1458d4af0;
extern int DAT_1458d4af4;

int FUN_1429af450()
{
    DAT_1458d4ae8 = DAT_143848ca0;
    DAT_1458d4aec = DAT_143848ca4;
    DAT_1458d4af0 = DAT_143848ca8;
    DAT_1458d4af4 = DAT_143848cac;
    return DAT_143848cac;
}
}   // namespace f4m_1429af450

// @f4 0x1429af5c0
namespace f4m_1429af5c0 {
extern unsigned char DAT_1458d4b38[];
void FUN_1402d1b70(void*, const char*, unsigned char, const char*);
void FUN_142936bcc(void (*)());
void FUN_142b59a70();

void FUN_1429af5c0()
{
    FUN_1402d1b70(DAT_1458d4b38, "AmmoWornKeyword_DO", 4, "This ammo is worn on the actors body.");
    FUN_142936bcc(FUN_142b59a70);
}
}   // namespace f4m_1429af5c0

// @f4 0x1429af600
namespace f4m_1429af600 {
extern uint8_t DAT_142b59a80;
void* FUN_142936bcc(void*);

void* FUN_1429af600(void) {
    return FUN_142936bcc(&DAT_142b59a80);
}
}   // namespace f4m_1429af600

// @f4 0x1429af610
namespace f4m_1429af610 {
extern float DAT_1458d4b10;
extern float DAT_1458d4b1c;

// Derives one global setting from another at startup.
void FUN_1429af610()
{
    DAT_1458d4b1c = DAT_1458d4b10 * 15.0f;
}
}   // namespace f4m_1429af610

// @f4 0x1429af630
namespace f4m_1429af630 {
extern float DAT_1436d9868;
extern float DAT_1458d4b10;

void FUN_1429af630()
{
    DAT_1458d4b10 = DAT_1436d9868;
}
}   // namespace f4m_1429af630

// @f4 0x1429af650
namespace f4m_1429af650 {
extern unsigned char DAT_1458d4b08[];
void FUN_1414a5bf0(void* apData, int aiValue);

void FUN_1429af650()
{
	FUN_1414a5bf0(DAT_1458d4b08, 0);
}
}   // namespace f4m_1429af650

// @f4 0x1429af660
namespace f4m_1429af660 {
// Registers the global default object named "SkipSegmentChecksKeyword_DO" and
// installs its teardown callback.  src: string in the executable

extern char DAT_1458d4b70;              // storage of the global default object
extern const char DAT_142c5dbe0[];      // description text of that object
extern void DAT_142b59a90();            // teardown callback for the global

void* FUN_1402d1b70(void* storage, const char* name, unsigned char formType, const char* description);
int FUN_142936bcc(void (*function)());

void FUN_1429af660()
{
    FUN_1402d1b70(&DAT_1458d4b70, "SkipSegmentChecksKeyword_DO", 4, DAT_142c5dbe0);
    FUN_142936bcc(DAT_142b59a90);
}
}   // namespace f4m_1429af660

// @f4 0x1429af6a0
namespace f4m_1429af6a0 {
class Setting;

// src: RTTI (INISettingCollection, SettingCollection<Setting>); Add is slot 1 after the modding community's CommonLibF4
class INISettingCollection
{
public:
    virtual ~INISettingCollection();
    virtual void Add(Setting* apSetting);
};

extern __declspec(thread) unsigned int DAT_146a8c9c0;   // memory context id of the running thread
extern INISettingCollection* DAT_145edb528;   // the INISettingCollection singleton
extern Setting DAT_1436d9910;   // INISetting "bLoadHelmetsInBackground:BackgroundLoad"
void FUN_140024120();   // creates the INISettingCollection singleton on first use
void FUN_142b59aa0();   // the setting's atexit destructor
int FUN_142936bcc(void (*apFunc)());   // atexit

// Dynamic initializer of the INISetting "bLoadHelmetsInBackground:BackgroundLoad": registers it with the INISettingCollection.
// src: STRING "bLoadHelmetsInBackground:BackgroundLoad" (the key of the setting at DAT_1436d9910)
void InitINISetting_bLoadHelmetsInBackground_BackgroundLoad()
{
    unsigned int uiSaved = DAT_146a8c9c0;
    DAT_146a8c9c0 = 0x63;
    FUN_140024120();
    DAT_145edb528->Add(&DAT_1436d9910);
    DAT_146a8c9c0 = uiSaved;
    FUN_142936bcc(FUN_142b59aa0);
}
}   // namespace f4m_1429af6a0

// @f4 0x1429af700
namespace f4m_1429af700 {
extern float DAT_1436d98a4;
extern float DAT_1458d4b24;

// Derives one global setting from another at startup.
void FUN_1429af700()
{
    DAT_1458d4b24 = 1.0f / DAT_1436d98a4;
}
}   // namespace f4m_1429af700

// @f4 0x1429af790
namespace f4m_1429af790 {
extern float DAT_1458d4b1c;
extern float DAT_1458d4b20;

void FUN_1429af790()
{
    DAT_1458d4b20 = DAT_1458d4b1c;
}
}   // namespace f4m_1429af790

// @f4 0x1429af7b0
namespace f4m_1429af7b0 {
extern float DAT_1458d4b1c;
extern float DAT_1458d4b28;

void FUN_1429af7b0()
{
    DAT_1458d4b28 = DAT_1458d4b1c;
}
}   // namespace f4m_1429af7b0

// @f4 0x1429af7d0
namespace f4m_1429af7d0 {
extern float DAT_1458d4b10;
extern float DAT_1458d4b14;

void FUN_1429af7d0()
{
    DAT_1458d4b14 = DAT_1458d4b10;
}
}   // namespace f4m_1429af7d0

// @f4 0x1429af7f0
namespace f4m_1429af7f0 {
extern float DAT_1458d4b10;
extern float DAT_1458d4b18;

void FUN_1429af7f0()
{
    DAT_1458d4b18 = DAT_1458d4b10;
}
}   // namespace f4m_1429af7f0

// @f4 0x1429af870
namespace f4m_1429af870 {
extern uint32_t DAT_1458d4b34;

void FUN_1429af870()
{
    DAT_1458d4b34 = 0;
}
}   // namespace f4m_1429af870

// @f4 0x1429af880
namespace f4m_1429af880 {
extern "C" float DAT_1458d4b24;
extern "C" float DAT_1458d4bc0;
extern "C" float DAT_1458d4bc4;
extern "C" float DAT_1458d4bc8;

// src: reasoned name - copies the source float into the three component globals.
void FUN_1429af880()
{
    float v = DAT_1458d4b24;
    DAT_1458d4bc0 = v;
    DAT_1458d4bc4 = v;
    DAT_1458d4bc8 = v;
}
}   // namespace f4m_1429af880

// @f4 0x1429af8b0
namespace f4m_1429af8b0 {
extern "C" float DAT_1436d98a4;
extern "C" float DAT_1458d4bb0;
extern "C" float DAT_1458d4bb4;
extern "C" float DAT_1458d4bb8;

// src: reasoned name - copies the source float into the three component globals.
void FUN_1429af8b0()
{
    float v = DAT_1436d98a4;
    DAT_1458d4bb0 = v;
    DAT_1458d4bb4 = v;
    DAT_1458d4bb8 = v;
}
}   // namespace f4m_1429af8b0

// @f4 0x1429af8e0
namespace f4m_1429af8e0 {
extern uint8_t DAT_142b59b60;
void* FUN_142936bcc(void*);

void* FUN_1429af8e0(void) {
    return FUN_142936bcc(&DAT_142b59b60);
}
}   // namespace f4m_1429af8e0

// @f4 0x1429af8f0
namespace f4m_1429af8f0 {
extern uint8_t DAT_142b59b70;
void* FUN_142936bcc(void*);

void* FUN_1429af8f0(void) {
    return FUN_142936bcc(&DAT_142b59b70);
}
}   // namespace f4m_1429af8f0

// @f4 0x1429af900
namespace f4m_1429af900 {
extern "C" {
void FUN_141ba6400(void* a, const char* name, void* c);
extern uint8_t DAT_1458d4be0;
extern uint8_t DAT_145c08fe8;
}

// src: string BSAttachRefController; registers this Gamebryo type.
void RegisterType_BSAttachRefController()
{
    FUN_141ba6400(&DAT_1458d4be0, "BSAttachRefController", &DAT_145c08fe8);
}
}   // namespace f4m_1429af900

// @f4 0x1429af920
namespace f4m_1429af920 {
extern unsigned char DAT_1458d4bd8[];
void FUN_1414a5bf0(void* apData, int aiValue);

void FUN_1429af920()
{
	FUN_1414a5bf0(DAT_1458d4bd8, 0);
}
}   // namespace f4m_1429af920

// @f4 0x1429af9b0
namespace f4m_1429af9b0 {
extern unsigned char DAT_1458d4bf8[];
void FUN_1414a5bf0(void* apData, int aiValue);

void FUN_1429af9b0()
{
	FUN_1414a5bf0(DAT_1458d4bf8, 0);
}
}   // namespace f4m_1429af9b0

// @f4 0x1429af9c0
namespace f4m_1429af9c0 {
// One definition, two functions: its dynamic initializer 0x1429af9c0 and its atexit destructor 0x142b59be0.
BSFixedString DAT_1458d4c00("Magic Shader Particles");
}   // namespace f4m_1429af9c0

// @f4 0x1429af9f0
namespace f4m_1429af9f0 {
// One definition, two functions: its dynamic initializer 0x1429af9f0 and its atexit destructor 0x142b59bf0.
BSFixedString DAT_1458d4c18("TFM");
}   // namespace f4m_1429af9f0

// @f4 0x1429afa20
namespace f4m_1429afa20 {
extern "C" {
void FUN_141ba6400(void* a, const char* name, void* c);
extern uint8_t DAT_1458d4c08;
extern uint8_t DAT_145c08e90;
}

// src: string BSTransformExtra; registers this Gamebryo type.
void RegisterType_BSTransformExtra()
{
    FUN_141ba6400(&DAT_1458d4c08, "BSTransformExtra", &DAT_145c08e90);
}
}   // namespace f4m_1429afa20

// @f4 0x1429afa40
namespace f4m_1429afa40 {
extern uint32_t DAT_1458d4c34;

void FUN_1429afa40()
{
    DAT_1458d4c34 = 0;
}
}   // namespace f4m_1429afa40

// @f4 0x1429afa50
namespace f4m_1429afa50 {
extern uint8_t DAT_142b59c00;
void* FUN_142936bcc(void*);

void* FUN_1429afa50(void) {
    return FUN_142936bcc(&DAT_142b59c00);
}
}   // namespace f4m_1429afa50

// @f4 0x1429afa60
namespace f4m_1429afa60 {
extern uint8_t DAT_142b59c10;
void* FUN_142936bcc(void*);

void* FUN_1429afa60(void) {
    return FUN_142936bcc(&DAT_142b59c10);
}
}   // namespace f4m_1429afa60

// @f4 0x1429afa70
namespace f4m_1429afa70 {
extern uint8_t DAT_142b59c20;
void* FUN_142936bcc(void*);

void* FUN_1429afa70(void) {
    return FUN_142936bcc(&DAT_142b59c20);
}
}   // namespace f4m_1429afa70

// @f4 0x1429afa80
namespace f4m_1429afa80 {
extern uint8_t DAT_142b59c30;
void* FUN_142936bcc(void*);

void* FUN_1429afa80(void) {
    return FUN_142936bcc(&DAT_142b59c30);
}
}   // namespace f4m_1429afa80

// @f4 0x1429afa90
namespace f4m_1429afa90 {
// One definition, two functions: its dynamic initializer 0x1429afa90 and its atexit destructor 0x142b59c40.
BSFixedString DAT_1458d5360("bActorMobilityNotFullyCrippled");
}   // namespace f4m_1429afa90

// @f4 0x1429afac0
namespace f4m_1429afac0 {
extern char DAT_1458d4e48;
void FUN_1414a5bf0(void *object, int value);

void FUN_1429afac0() { FUN_1414a5bf0(&DAT_1458d4e48, 0); }
}   // namespace f4m_1429afac0

// @f4 0x1429afad0
namespace f4m_1429afad0 {
extern float DAT_1436d9b14;
extern float DAT_1458d4e40;

// Derives one global setting from another at startup.
void FUN_1429afad0()
{
    DAT_1458d4e40 = 1.0f / DAT_1436d9b14;
}
}   // namespace f4m_1429afad0

// @f4 0x1429afaf0
namespace f4m_1429afaf0 {
// One definition, two functions: its dynamic initializer 0x1429afaf0 and its atexit destructor 0x142b59c50.
BSFixedString DAT_1458d5110("ActorResponse");
}   // namespace f4m_1429afaf0

// @f4 0x1429afb20
namespace f4m_1429afb20 {
// One definition, two functions: its dynamic initializer 0x1429afb20 and its atexit destructor 0x142b59c60.
BSFixedString DAT_1458d5358("fCrippledWobbleWeight");
}   // namespace f4m_1429afb20

// @f4 0x1429afb50
namespace f4m_1429afb50 {
// One definition, two functions: its dynamic initializer 0x1429afb50 and its atexit destructor 0x142b59c70.
BSFixedString DAT_1458d5290("AimHeadingCurrent");
}   // namespace f4m_1429afb50

// @f4 0x1429afb80
namespace f4m_1429afb80 {
// One definition, two functions: its dynamic initializer 0x1429afb80 and its atexit destructor 0x142b59c80.
BSFixedString DAT_1458d5270("AimHeadingMaxCCW");
}   // namespace f4m_1429afb80

// @f4 0x1429afbb0
namespace f4m_1429afbb0 {
// One definition, two functions: its dynamic initializer 0x1429afbb0 and its atexit destructor 0x142b59c90.
BSFixedString DAT_1458d5278("AimHeadingMaxCW");
}   // namespace f4m_1429afbb0

// @f4 0x1429afbe0
namespace f4m_1429afbe0 {
// One definition, two functions: its dynamic initializer 0x1429afbe0 and its atexit destructor 0x142b59ca0.
BSFixedString DAT_1458d5298("AimPitchCurrent");
}   // namespace f4m_1429afbe0

// @f4 0x1429afc10
namespace f4m_1429afc10 {
// One definition, two functions: its dynamic initializer 0x1429afc10 and its atexit destructor 0x142b59cb0.
BSFixedString DAT_1458d5288("AimPitchMaxDown");
}   // namespace f4m_1429afc10

// @f4 0x1429afc40
namespace f4m_1429afc40 {
// One definition, two functions: its dynamic initializer 0x1429afc40 and its atexit destructor 0x142b59cc0.
BSFixedString DAT_1458d5280("AimPitchMaxUp");
}   // namespace f4m_1429afc40

// @f4 0x1429afc70
namespace f4m_1429afc70 {
// One definition, two functions: its dynamic initializer 0x1429afc70 and its atexit destructor 0x142b59cd0.
BSFixedString DAT_1458d4f50("AimSight");
}   // namespace f4m_1429afc70

// @f4 0x1429afca0
namespace f4m_1429afca0 {
// One definition, two functions: its dynamic initializer 0x1429afca0 and its atexit destructor 0x142b59ce0.
BSFixedString DAT_1458d5348("AimWobble");
}   // namespace f4m_1429afca0

// @f4 0x1429afcd0
namespace f4m_1429afcd0 {
// One definition, two functions: its dynamic initializer 0x1429afcd0 and its atexit destructor 0x142b59cf0.
BSFixedString DAT_1458d5350("AimWobbleSpeedMult");
}   // namespace f4m_1429afcd0

// @f4 0x1429afd00
namespace f4m_1429afd00 {
// One definition, two functions: its dynamic initializer 0x1429afd00 and its atexit destructor 0x142b59d00.
BSFixedString DAT_1458d5240("bAllowRotation");
}   // namespace f4m_1429afd00

// @f4 0x1429afd30
namespace f4m_1429afd30 {
// One definition, two functions: its dynamic initializer 0x1429afd30 and its atexit destructor 0x142b59d10.
BSFixedString DAT_1458d5020("AmmoMultiple");
}   // namespace f4m_1429afd30

// @f4 0x1429afd60
namespace f4m_1429afd60 {
// One definition, two functions: its dynamic initializer 0x1429afd60 and its atexit destructor 0x142b59d20.
BSFixedString DAT_1458d5018("AmmoSingle");
}   // namespace f4m_1429afd60

// @f4 0x1429afd90
namespace f4m_1429afd90 {
// One definition, two functions: its dynamic initializer 0x1429afd90 and its atexit destructor 0x142b59d30.
BSFixedString DAT_1458d5428("AnimObjDraw");
}   // namespace f4m_1429afd90

// @f4 0x1429afdc0
namespace f4m_1429afdc0 {
// One definition, two functions: its dynamic initializer 0x1429afdc0 and its atexit destructor 0x142b59d40.
BSFixedString DAT_1458d5420("AnimObjLoad");
}   // namespace f4m_1429afdc0

// @f4 0x1429afdf0
namespace f4m_1429afdf0 {
// One definition, two functions: its dynamic initializer 0x1429afdf0 and its atexit destructor 0x142b59d50.
BSFixedString DAT_1458d5058("fScale");
}   // namespace f4m_1429afdf0

// @f4 0x1429afe20
namespace f4m_1429afe20 {
// One definition, two functions: its dynamic initializer 0x1429afe20 and its atexit destructor 0x142b59d60.
BSFixedString DAT_1458d5238("bAnimationDriven");
}   // namespace f4m_1429afe20

// @f4 0x1429afe50
namespace f4m_1429afe50 {
// One definition, two functions: its dynamic initializer 0x1429afe50 and its atexit destructor 0x142b59d70.
BSFixedString DAT_1458d5380("ebBodyPart");
}   // namespace f4m_1429afe50

// @f4 0x1429afe80
namespace f4m_1429afe80 {
// One definition, two functions: its dynamic initializer 0x1429afe80 and its atexit destructor 0x142b59d80.
BSFixedString DAT_1458d4f68("Arrow:0");
}   // namespace f4m_1429afe80

// @f4 0x1429afeb0
namespace f4m_1429afeb0 {
// One definition, two functions: its dynamic initializer 0x1429afeb0 and its atexit destructor 0x142b59d90.
BSFixedString DAT_1458d4f10("Arrow");
}   // namespace f4m_1429afeb0

// @f4 0x1429afee0
namespace f4m_1429afee0 {
// One definition, two functions: its dynamic initializer 0x1429afee0 and its atexit destructor 0x142b59da0.
BSFixedString DAT_1458d4f18("ArrowQuiver");
}   // namespace f4m_1429afee0

// @f4 0x1429aff10
namespace f4m_1429aff10 {
// One definition, two functions: its dynamic initializer 0x1429aff10 and its atexit destructor 0x142b59db0.
BSFixedString DAT_1458d5148("arrowRelease");
}   // namespace f4m_1429aff10

// @f4 0x1429aff40
namespace f4m_1429aff40 {
// One definition, two functions: its dynamic initializer 0x1429aff40 and its atexit destructor 0x142b59dc0.
BSFixedString DAT_1458d4f30("p-AttachLight");
}   // namespace f4m_1429aff40

// @f4 0x1429aff70
namespace f4m_1429aff70 {
// One definition, two functions: its dynamic initializer 0x1429aff70 and its atexit destructor 0x142b59dd0.
BSFixedString DAT_1458d4f38("p-AttachLightOverride");
}   // namespace f4m_1429aff70

// @f4 0x1429affa0
namespace f4m_1429affa0 {
// One definition, two functions: its dynamic initializer 0x1429affa0 and its atexit destructor 0x142b59de0.
BSFixedString DAT_1458d4e68("AttachSound");
}   // namespace f4m_1429affa0

// @f4 0x1429affd0
namespace f4m_1429affd0 {
// One definition, two functions: its dynamic initializer 0x1429affd0 and its atexit destructor 0x142b59df0.
BSFixedString DAT_1458d5368("attackStop");
}   // namespace f4m_1429affd0

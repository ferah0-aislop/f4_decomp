// src/f4staging/f4blk_142a50000_8_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#define BSFIXEDSTRING_ALL_CLASSES
#include "f4_common.h"
#include <new>
#include "BSFixedString.h"

// @f4 0x142a58000
namespace f4m_142a58000 {
extern float DAT_145a04f90;
extern float DAT_145a04fa4;

void FUN_142a58000()
{
    DAT_145a04fa4 = DAT_145a04f90;
}
}   // namespace f4m_142a58000

// @f4 0x142a58020
namespace f4m_142a58020 {
extern float DAT_145a04f90;
extern float DAT_145a04f98;

void FUN_142a58020()
{
    DAT_145a04f98 = DAT_145a04f90;
}
}   // namespace f4m_142a58020

// @f4 0x142a58040
namespace f4m_142a58040 {
extern float DAT_145a04f94;
extern float DAT_145a04f9c;

void FUN_142a58040()
{
    DAT_145a04f9c = DAT_145a04f94;
}
}   // namespace f4m_142a58040

// @f4 0x142a58060
namespace f4m_142a58060 {
extern float DAT_145a04f94;
extern float DAT_145a04fa0;

void FUN_142a58060()
{
    DAT_145a04fa0 = DAT_145a04f94;
}
}   // namespace f4m_142a58060

// @f4 0x142a58080
namespace f4m_142a58080 {
class IAITarget;
class BGSPackageDataRef;
class BGSPackageDataInt;
class BGSPackageDataBool;

void FUN_142936bcc(void (*fn)());

template <class T, class U>
class BGSPackageDataTypeCheck {
public:
    virtual ~BGSPackageDataTypeCheck() {}
};

struct PackageDataEntry {
    void* typeCheck;
    bool isOptional;
    const char* name;
};

extern PackageDataEntry DAT_14373b9e8;
extern PackageDataEntry DAT_14373ba00;
extern PackageDataEntry DAT_14373ba18;
extern PackageDataEntry DAT_14373ba30;
extern PackageDataEntry DAT_14373ba48;

extern BGSPackageDataTypeCheck<IAITarget, BGSPackageDataRef> DAT_1458cd1a8;
extern unsigned DAT_1458cd1b0;
extern BGSPackageDataTypeCheck<BGSPackageDataInt, BGSPackageDataInt> DAT_1458ceb08;
extern unsigned DAT_1458ceb10;
extern BGSPackageDataTypeCheck<BGSPackageDataBool, BGSPackageDataBool> DAT_1458cd1b8;
extern unsigned DAT_1458cd1c0;
void DAT_142b519f0();
void DAT_142b51d60();
void DAT_142b519d0();

template <class T>
static T* Init(T& inst, unsigned& guard, void (*dtor)())
{
    if (!(guard & 1)) {
        guard |= 1;
        new (&inst) T();
        FUN_142936bcc(dtor);
    }
    return &inst;
}

// src: reasoned name
void FUN_142a58080()
{
    DAT_14373b9e8.typeCheck = Init(DAT_1458cd1a8, DAT_1458cd1b0, DAT_142b519f0);
    DAT_14373b9e8.isOptional = true;
    DAT_14373b9e8.name = "NumToAcquire";
    DAT_14373ba00.typeCheck = Init(DAT_1458ceb08, DAT_1458ceb10, DAT_142b51d60);
    DAT_14373ba00.isOptional = false;
    DAT_14373ba00.name = "AllowStealing";
    DAT_14373ba18.typeCheck = Init(DAT_1458cd1b8, DAT_1458cd1c0, DAT_142b519d0);
    DAT_14373ba18.isOptional = false;
    DAT_14373ba18.name = "AllowPickpocketing";
    DAT_14373ba30.typeCheck = Init(DAT_1458cd1b8, DAT_1458cd1c0, DAT_142b519d0);
    DAT_14373ba30.isOptional = false;
    DAT_14373ba30.name = "AllowKilling";
    DAT_14373ba48.typeCheck = Init(DAT_1458cd1b8, DAT_1458cd1c0, DAT_142b519d0);
    DAT_14373ba48.isOptional = false;
}
}   // namespace f4m_142a58080

// @f4 0x142a58200
namespace f4m_142a58200 {
extern float DAT_145a04fb0;
extern float DAT_145a04fd0;
extern float DAT_145a04fd4;
extern float DAT_145a04fd8;

void FUN_142a58200()
{
	DAT_145a04fd0 = DAT_145a04fb0;
	DAT_145a04fd4 = DAT_145a04fb0;
	DAT_145a04fd8 = DAT_145a04fb0;
}
}   // namespace f4m_142a58200

// @f4 0x142a58230
namespace f4m_142a58230 {
extern float DAT_14373ba64;
extern float DAT_145a04fc0;
extern float DAT_145a04fc4;
extern float DAT_145a04fc8;

void FUN_142a58230()
{
	DAT_145a04fc0 = DAT_14373ba64;
	DAT_145a04fc4 = DAT_14373ba64;
	DAT_145a04fc8 = DAT_14373ba64;
}
}   // namespace f4m_142a58230

// @f4 0x142a58260
namespace f4m_142a58260 {
extern unsigned char DAT_1438cd038[];
void FUN_142bb9390();
int FUN_142936bcc(void (*callback)());

// src: REASONED; clears the entry pointers and registers the exit callback.
int FUN_142a58260() {
    struct StaticPointerTableEntry { void* pointer; uint64_t state; };
    const int entryCount = 0x200000;
    int remaining = entryCount - 1;
    auto entry = reinterpret_cast<StaticPointerTableEntry*>(DAT_1438cd038);
    do {
        entry->pointer = nullptr;
        ++entry;
    } while (--remaining >= 0);
    return FUN_142936bcc(FUN_142bb9390);
}
}   // namespace f4m_142a58260

// @f4 0x142a58290
namespace f4m_142a58290 {
extern uint8_t DAT_1438cd028;
void* FUN_141b10910(void*);

void* FUN_142a58290(void) {
    return FUN_141b10910(&DAT_1438cd028);
}
}   // namespace f4m_142a58290

// @f4 0x142a582a0
namespace f4m_142a582a0 {
extern uint8_t DAT_142bb93f0;
void* FUN_142936bcc(void*);

void* FUN_142a582a0(void) {
    return FUN_142936bcc(&DAT_142bb93f0);
}
}   // namespace f4m_142a582a0

// @f4 0x142a582b0
namespace f4m_142a582b0 {
extern uint8_t DAT_142bb9400;
void* FUN_142936bcc(void*);

void* FUN_142a582b0(void) {
    return FUN_142936bcc(&DAT_142bb9400);
}
}   // namespace f4m_142a582b0

// @f4 0x142a582c0
namespace f4m_142a582c0 {
extern uint8_t DAT_142bb9410;
void* FUN_142936bcc(void*);

void* FUN_142a582c0(void) {
    return FUN_142936bcc(&DAT_142bb9410);
}
}   // namespace f4m_142a582c0

// @f4 0x142a582d0
namespace f4m_142a582d0 {
extern uint8_t DAT_142bb9420;
void* FUN_142936bcc(void*);

void* FUN_142a582d0(void) {
    return FUN_142936bcc(&DAT_142bb9420);
}
}   // namespace f4m_142a582d0

// @f4 0x142a584c0
namespace f4m_142a584c0 {
extern float DAT_145a04ff0;
extern float DAT_142c494e8;
extern float DAT_145a04ffc;

void FUN_142a584c0()
{
	DAT_145a04ffc = DAT_142c494e8 * DAT_145a04ff0;
}
}   // namespace f4m_142a584c0

// @f4 0x142a584e0
namespace f4m_142a584e0 {
extern float DAT_14373bd74;
extern float DAT_145a04ff0;

void FUN_142a584e0()
{
    DAT_145a04ff0 = DAT_14373bd74;
}
}   // namespace f4m_142a584e0

// @f4 0x142a58500
namespace f4m_142a58500 {
extern unsigned char DAT_145a05008[];
void FUN_1414a5bf0(void* apData, int aiValue);

void FUN_142a58500()
{
	FUN_1414a5bf0(DAT_145a05008, 0);
}
}   // namespace f4m_142a58500

// @f4 0x142a58510
namespace f4m_142a58510 {
extern float DAT_14373bda8;
extern float DAT_145a05004;

float FUN_142a58510()
{
    DAT_145a05004 = 1.0f / DAT_14373bda8;
    return 1.0f / DAT_14373bda8;
}
}   // namespace f4m_142a58510

// @f4 0x142a58530
namespace f4m_142a58530 {
extern float DAT_145a04ffc;
extern float DAT_145a05000;

void FUN_142a58530()
{
    DAT_145a05000 = DAT_145a04ffc;
}
}   // namespace f4m_142a58530

// @f4 0x142a58550
namespace f4m_142a58550 {
extern float DAT_145a04ffc;
extern float DAT_145a05010;

void FUN_142a58550()
{
    DAT_145a05010 = DAT_145a04ffc;
}
}   // namespace f4m_142a58550

// @f4 0x142a58570
namespace f4m_142a58570 {
extern float DAT_145a04ff0;
extern float DAT_145a04ff4;

void FUN_142a58570()
{
    DAT_145a04ff4 = DAT_145a04ff0;
}
}   // namespace f4m_142a58570

// @f4 0x142a58590
namespace f4m_142a58590 {
extern float DAT_145a04ff0;
extern float DAT_145a04ff8;

void FUN_142a58590()
{
    DAT_145a04ff8 = DAT_145a04ff0;
}
}   // namespace f4m_142a58590

// @f4 0x142a585b0
namespace f4m_142a585b0 {
extern const char* DAT_14373bdc8;
extern int DAT_1458cd1b0;
extern int DAT_1458ceb10;
extern unsigned char DAT_142c49c98[];
extern unsigned char DAT_142c4b0d0[];
extern unsigned char DAT_14373bdc0;
extern unsigned char DAT_14373bdd8;
extern void* DAT_14373bdb8;
extern void* DAT_14373bdd0;
extern void* DAT_1458cd1a8;
extern void* DAT_1458ceb08;
void* FUN_142936bcc(void (*)());
void FUN_142b519f0();
void FUN_142b51d60();

void* FUN_142a585b0()
{
    if ((DAT_1458cd1b0 & 1) == 0)
    {
        DAT_1458cd1b0 = DAT_1458cd1b0 | 1;
        DAT_1458cd1a8 = DAT_142c49c98;
        FUN_142936bcc(FUN_142b519f0);
    }
    DAT_14373bdc0 = 1;
    DAT_14373bdb8 = &DAT_1458cd1a8;
    DAT_14373bdc8 = "NumToActivate";
    if ((DAT_1458ceb10 & 1) == 0)
    {
        DAT_1458ceb10 = DAT_1458ceb10 | 1;
        DAT_1458ceb08 = DAT_142c4b0d0;
        FUN_142936bcc(FUN_142b51d60);
    }
    DAT_14373bdd8 = 1;
    DAT_14373bdd0 = &DAT_1458ceb08;
    return &DAT_1458ceb08;
}
}   // namespace f4m_142a585b0

// @f4 0x142a58650
namespace f4m_142a58650 {
extern float DAT_145a05004;
extern float DAT_145a05030;
extern float DAT_145a05034;
extern float DAT_145a05038;

void FUN_142a58650()
{
	DAT_145a05030 = DAT_145a05004;
	DAT_145a05034 = DAT_145a05004;
	DAT_145a05038 = DAT_145a05004;
}
}   // namespace f4m_142a58650

// @f4 0x142a58680
namespace f4m_142a58680 {
extern float DAT_14373bda8;
extern float DAT_145a05020;
extern float DAT_145a05024;
extern float DAT_145a05028;

void FUN_142a58680()
{
	DAT_145a05020 = DAT_14373bda8;
	DAT_145a05024 = DAT_14373bda8;
	DAT_145a05028 = DAT_14373bda8;
}
}   // namespace f4m_142a58680

// @f4 0x142a586b0
namespace f4m_142a586b0 {
extern unsigned char DAT_1438cd038[];
void FUN_142bb9530();
int FUN_142936bcc(void (*callback)());

// src: REASONED; clears the entry pointers and registers the exit callback.
int FUN_142a586b0() {
    struct StaticPointerTableEntry { void* pointer; uint64_t state; };
    const int entryCount = 0x200000;
    int remaining = entryCount - 1;
    auto entry = reinterpret_cast<StaticPointerTableEntry*>(DAT_1438cd038);
    do {
        entry->pointer = nullptr;
        ++entry;
    } while (--remaining >= 0);
    return FUN_142936bcc(FUN_142bb9530);
}
}   // namespace f4m_142a586b0

// @f4 0x142a586e0
namespace f4m_142a586e0 {
extern uint8_t DAT_1438cd028;
void* FUN_141b10910(void*);

void* FUN_142a586e0(void) {
    return FUN_141b10910(&DAT_1438cd028);
}
}   // namespace f4m_142a586e0

// @f4 0x142a586f0
namespace f4m_142a586f0 {
extern uint8_t DAT_142bb9590;
void* FUN_142936bcc(void*);

void* FUN_142a586f0(void) {
    return FUN_142936bcc(&DAT_142bb9590);
}
}   // namespace f4m_142a586f0

// @f4 0x142a58700
namespace f4m_142a58700 {
extern uint8_t DAT_142bb95a0;
void* FUN_142936bcc(void*);

void* FUN_142a58700(void) {
    return FUN_142936bcc(&DAT_142bb95a0);
}
}   // namespace f4m_142a58700

// @f4 0x142a58710
namespace f4m_142a58710 {
extern uint8_t DAT_142bb95b0;
void* FUN_142936bcc(void*);

void* FUN_142a58710(void) {
    return FUN_142936bcc(&DAT_142bb95b0);
}
}   // namespace f4m_142a58710

// @f4 0x142a58720
namespace f4m_142a58720 {
extern uint8_t DAT_142bb95c0;
void* FUN_142936bcc(void*);

void* FUN_142a58720(void) {
    return FUN_142936bcc(&DAT_142bb95c0);
}
}   // namespace f4m_142a58720

// @f4 0x142a588d0
namespace f4m_142a588d0 {
extern float DAT_145a05054;
extern float DAT_142c494e8;
extern float DAT_145a05050;

void FUN_142a588d0()
{
	DAT_145a05050 = DAT_142c494e8 * DAT_145a05054;
}
}   // namespace f4m_142a588d0

// @f4 0x142a588f0
namespace f4m_142a588f0 {
extern float DAT_14373c150;
extern float DAT_145a05054;

void FUN_142a588f0()
{
    DAT_145a05054 = DAT_14373c150;
}
}   // namespace f4m_142a588f0

// @f4 0x142a58910
namespace f4m_142a58910 {
extern unsigned char DAT_145a05060[];
void FUN_1414a5bf0(void* apData, int aiValue);

void FUN_142a58910()
{
	FUN_1414a5bf0(DAT_145a05060, 0);
}
}   // namespace f4m_142a58910

// @f4 0x142a58920
namespace f4m_142a58920 {
extern float DAT_14373c1e4;
extern float DAT_145a05070;

float FUN_142a58920()
{
    DAT_145a05070 = 1.0f / DAT_14373c1e4;
    return 1.0f / DAT_14373c1e4;
}
}   // namespace f4m_142a58920

// @f4 0x142a58940
namespace f4m_142a58940 {
extern float DAT_145a05050;
extern float DAT_145a0506c;

void FUN_142a58940()
{
    DAT_145a0506c = DAT_145a05050;
}
}   // namespace f4m_142a58940

// @f4 0x142a58960
namespace f4m_142a58960 {
extern float DAT_145a05050;
extern float DAT_145a05058;

void FUN_142a58960()
{
    DAT_145a05058 = DAT_145a05050;
}
}   // namespace f4m_142a58960

// @f4 0x142a58980
namespace f4m_142a58980 {
extern float DAT_145a05054;
extern float DAT_145a0505c;

void FUN_142a58980()
{
    DAT_145a0505c = DAT_145a05054;
}
}   // namespace f4m_142a58980

// @f4 0x142a589a0
namespace f4m_142a589a0 {
extern float DAT_145a05054;
extern float DAT_145a05068;

void FUN_142a589a0()
{
    DAT_145a05068 = DAT_145a05054;
}
}   // namespace f4m_142a589a0

// @f4 0x142a589c0
namespace f4m_142a589c0 {
extern const char* DAT_14373c178;
extern const char* DAT_14373c190;
extern const char* DAT_14373c1a8;
extern const char* DAT_14373c1c0;
extern int DAT_1458cd1b0;
extern int DAT_1458cd1c0;
extern int DAT_145a050b8;
extern unsigned char DAT_142c49c98[];
extern unsigned char DAT_142c49cc8[];
extern unsigned char DAT_142cf2910[];
extern unsigned char DAT_14373c170;
extern unsigned char DAT_14373c188;
extern unsigned char DAT_14373c1a0;
extern unsigned char DAT_14373c1b8;
extern unsigned char DAT_14373c1d0;
extern void* DAT_14373c168;
extern void* DAT_14373c180;
extern void* DAT_14373c198;
extern void* DAT_14373c1b0;
extern void* DAT_14373c1c8;
extern void* DAT_1458cd1a8;
extern void* DAT_1458cd1b8;
extern void* DAT_145a050b0;
void* FUN_142936bcc(void (*)());
void FUN_142b519d0();
void FUN_142b519f0();
void FUN_142bb96a0();

void FUN_142a589c0()
{
    if ((DAT_145a050b8 & 1) == 0)
    {
        DAT_145a050b8 = DAT_145a050b8 | 1;
        DAT_145a050b0 = DAT_142cf2910;
        FUN_142936bcc(FUN_142bb96a0);
    }
    DAT_14373c170 = 1;
    DAT_14373c168 = &DAT_145a050b0;
    DAT_14373c178 = "Target";
    if ((DAT_1458cd1b0 & 1) == 0)
    {
        DAT_1458cd1b0 = DAT_1458cd1b0 | 1;
        DAT_1458cd1a8 = DAT_142c49c98;
        FUN_142936bcc(FUN_142b519f0);
    }
    DAT_14373c188 = 1;
    DAT_14373c180 = &DAT_1458cd1a8;
    DAT_14373c190 = "FinishSpeaking";
    if ((DAT_1458cd1c0 & 1) == 0)
    {
        DAT_1458cd1b8 = DAT_142c49cc8;
        DAT_1458cd1c0 = DAT_1458cd1c0 | 1;
        FUN_142936bcc(FUN_142b519d0);
    }
    DAT_14373c1a0 = 1;
    DAT_14373c198 = &DAT_1458cd1b8;
    DAT_14373c1a8 = "LookAtTarget";
    if ((DAT_1458cd1c0 & 1) == 0)
    {
        DAT_1458cd1b8 = DAT_142c49cc8;
        DAT_1458cd1c0 = DAT_1458cd1c0 | 1;
        FUN_142936bcc(FUN_142b519d0);
    }
    DAT_14373c1b0 = &DAT_1458cd1b8;
    DAT_14373c1b8 = 1;
    DAT_14373c1c0 = "ForceSubtitle";
    if ((DAT_1458cd1c0 & 1) == 0)
    {
        DAT_1458cd1b8 = DAT_142c49cc8;
        DAT_1458cd1c0 = DAT_1458cd1c0 | 1;
        FUN_142936bcc(FUN_142b519d0);
    }
    DAT_14373c1c8 = &DAT_1458cd1b8;
    DAT_14373c1d0 = 1;
}
}   // namespace f4m_142a589c0

// @f4 0x142a58b40
namespace f4m_142a58b40 {
extern float DAT_145a05070;
extern float DAT_145a05090;
extern float DAT_145a05094;
extern float DAT_145a05098;

void FUN_142a58b40()
{
	DAT_145a05090 = DAT_145a05070;
	DAT_145a05094 = DAT_145a05070;
	DAT_145a05098 = DAT_145a05070;
}
}   // namespace f4m_142a58b40

// @f4 0x142a58b70
namespace f4m_142a58b70 {
extern float DAT_14373c1e4;
extern float DAT_145a05080;
extern float DAT_145a05084;
extern float DAT_145a05088;

void FUN_142a58b70()
{
	DAT_145a05080 = DAT_14373c1e4;
	DAT_145a05084 = DAT_14373c1e4;
	DAT_145a05088 = DAT_14373c1e4;
}
}   // namespace f4m_142a58b70

// @f4 0x142a58ba0
namespace f4m_142a58ba0 {
extern unsigned char DAT_1438cd038[];
void FUN_142bb96c0();
int FUN_142936bcc(void (*callback)());

// src: REASONED; clears the entry pointers and registers the exit callback.
int FUN_142a58ba0() {
    struct StaticPointerTableEntry { void* pointer; uint64_t state; };
    const int entryCount = 0x200000;
    int remaining = entryCount - 1;
    auto entry = reinterpret_cast<StaticPointerTableEntry*>(DAT_1438cd038);
    do {
        entry->pointer = nullptr;
        ++entry;
    } while (--remaining >= 0);
    return FUN_142936bcc(FUN_142bb96c0);
}
}   // namespace f4m_142a58ba0

// @f4 0x142a58bd0
namespace f4m_142a58bd0 {
extern uint8_t DAT_1438cd028;
void* FUN_141b10910(void*);

void* FUN_142a58bd0(void) {
    return FUN_141b10910(&DAT_1438cd028);
}
}   // namespace f4m_142a58bd0

// @f4 0x142a58be0
namespace f4m_142a58be0 {
extern uint8_t DAT_142bb9720;
void* FUN_142936bcc(void*);

void* FUN_142a58be0(void) {
    return FUN_142936bcc(&DAT_142bb9720);
}
}   // namespace f4m_142a58be0

// @f4 0x142a58bf0
namespace f4m_142a58bf0 {
extern uint8_t DAT_142bb9730;
void* FUN_142936bcc(void*);

void* FUN_142a58bf0(void) {
    return FUN_142936bcc(&DAT_142bb9730);
}
}   // namespace f4m_142a58bf0

// @f4 0x142a58c00
namespace f4m_142a58c00 {
extern uint8_t DAT_142bb9740;
void* FUN_142936bcc(void*);

void* FUN_142a58c00(void) {
    return FUN_142936bcc(&DAT_142bb9740);
}
}   // namespace f4m_142a58c00

// @f4 0x142a58c10
namespace f4m_142a58c10 {
extern uint8_t DAT_142bb9750;
void* FUN_142936bcc(void*);

void* FUN_142a58c10(void) {
    return FUN_142936bcc(&DAT_142bb9750);
}
}   // namespace f4m_142a58c10

// @f4 0x142a58dc0
namespace f4m_142a58dc0 {
// One definition, two functions: its dynamic initializer 0x142a58dc0 and its atexit destructor 0x142bb9830.
BSFixedString DAT_1458cd160;
}   // namespace f4m_142a58dc0

// @f4 0x142a582e0
namespace f4m_142a582e0 {
// One definition, two functions: its dynamic initializer 0x142a582e0 and its atexit destructor 0x142bb9430.
BSFixedString DAT_145a030b0;
}   // namespace f4m_142a582e0

// @f4 0x142a58300
namespace f4m_142a58300 {
// One definition, two functions: its dynamic initializer 0x142a58300 and its atexit destructor 0x142bb9440.
BSFixedString DAT_1458cd128;
}   // namespace f4m_142a58300

// @f4 0x142a58320
namespace f4m_142a58320 {
// One definition, two functions: its dynamic initializer 0x142a58320 and its atexit destructor 0x142bb9450.
BSFixedString DAT_1438cd008;
}   // namespace f4m_142a58320

// @f4 0x142a58340
namespace f4m_142a58340 {
// One definition, two functions: its dynamic initializer 0x142a58340 and its atexit destructor 0x142bb9460.
BSFixedString DAT_1458cd050;
}   // namespace f4m_142a58340

// @f4 0x142a58360
namespace f4m_142a58360 {
// One definition, two functions: its dynamic initializer 0x142a58360 and its atexit destructor 0x142bb9470.
BSFixedString DAT_145a030b8;
}   // namespace f4m_142a58360

// @f4 0x142a58380
namespace f4m_142a58380 {
// One definition, two functions: its dynamic initializer 0x142a58380 and its atexit destructor 0x142bb9480.
BSFixedString DAT_1458cd120;
}   // namespace f4m_142a58380

// @f4 0x142a583a0
namespace f4m_142a583a0 {
// One definition, two functions: its dynamic initializer 0x142a583a0 and its atexit destructor 0x142bb9490.
BSFixedString DAT_1458cd130;
}   // namespace f4m_142a583a0

// @f4 0x142a583c0
namespace f4m_142a583c0 {
// One definition, two functions: its dynamic initializer 0x142a583c0 and its atexit destructor 0x142bb94a0.
BSFixedString DAT_1458cd168;
}   // namespace f4m_142a583c0

// @f4 0x142a583e0
namespace f4m_142a583e0 {
// One definition, two functions: its dynamic initializer 0x142a583e0 and its atexit destructor 0x142bb94b0.
BSFixedString DAT_1458cd170;
}   // namespace f4m_142a583e0

// @f4 0x142a58400
namespace f4m_142a58400 {
// One definition, two functions: its dynamic initializer 0x142a58400 and its atexit destructor 0x142bb94c0.
BSFixedString DAT_1458cd138;
}   // namespace f4m_142a58400

// @f4 0x142a58420
namespace f4m_142a58420 {
// One definition, two functions: its dynamic initializer 0x142a58420 and its atexit destructor 0x142bb94d0.
BSFixedString DAT_1458cd140;
}   // namespace f4m_142a58420

// @f4 0x142a58440
namespace f4m_142a58440 {
// One definition, two functions: its dynamic initializer 0x142a58440 and its atexit destructor 0x142bb94e0.
BSFixedString DAT_1458cd158;
}   // namespace f4m_142a58440

// @f4 0x142a58460
namespace f4m_142a58460 {
// One definition, two functions: its dynamic initializer 0x142a58460 and its atexit destructor 0x142bb94f0.
BSFixedString DAT_1458cd160;
}   // namespace f4m_142a58460

// @f4 0x142a58480
namespace f4m_142a58480 {
// One definition, two functions: its dynamic initializer 0x142a58480 and its atexit destructor 0x142bb9500.
BSFixedString DAT_1458cd148;
}   // namespace f4m_142a58480

// @f4 0x142a584a0
namespace f4m_142a584a0 {
// One definition, two functions: its dynamic initializer 0x142a584a0 and its atexit destructor 0x142bb9510.
BSFixedString DAT_1458cd150;
}   // namespace f4m_142a584a0

// @f4 0x142a58730
namespace f4m_142a58730 {
// One definition, two functions: its dynamic initializer 0x142a58730 and its atexit destructor 0x142bb95d0.
BSFixedString DAT_145a030c0;
}   // namespace f4m_142a58730

// @f4 0x142a58750
namespace f4m_142a58750 {
// One definition, two functions: its dynamic initializer 0x142a58750 and its atexit destructor 0x142bb95e0.
BSFixedString DAT_1458cd128;
}   // namespace f4m_142a58750

// @f4 0x142a58770
namespace f4m_142a58770 {
// One definition, two functions: its dynamic initializer 0x142a58770 and its atexit destructor 0x142bb95f0.
BSFixedString DAT_145a030c8;
}   // namespace f4m_142a58770

// @f4 0x142a58790
namespace f4m_142a58790 {
// One definition, two functions: its dynamic initializer 0x142a58790 and its atexit destructor 0x142bb9600.
BSFixedString DAT_1458cd120;
}   // namespace f4m_142a58790

// @f4 0x142a587b0
namespace f4m_142a587b0 {
// One definition, two functions: its dynamic initializer 0x142a587b0 and its atexit destructor 0x142bb9610.
BSFixedString DAT_1458cd130;
}   // namespace f4m_142a587b0

// @f4 0x142a587d0
namespace f4m_142a587d0 {
// One definition, two functions: its dynamic initializer 0x142a587d0 and its atexit destructor 0x142bb9620.
BSFixedString DAT_1458cd168;
}   // namespace f4m_142a587d0

// @f4 0x142a587f0
namespace f4m_142a587f0 {
// One definition, two functions: its dynamic initializer 0x142a587f0 and its atexit destructor 0x142bb9630.
BSFixedString DAT_1458cd170;
}   // namespace f4m_142a587f0

// @f4 0x142a58810
namespace f4m_142a58810 {
// One definition, two functions: its dynamic initializer 0x142a58810 and its atexit destructor 0x142bb9640.
BSFixedString DAT_1458cd138;
}   // namespace f4m_142a58810

// @f4 0x142a58830
namespace f4m_142a58830 {
// One definition, two functions: its dynamic initializer 0x142a58830 and its atexit destructor 0x142bb9650.
BSFixedString DAT_1458cd140;
}   // namespace f4m_142a58830

// @f4 0x142a58850
namespace f4m_142a58850 {
// One definition, two functions: its dynamic initializer 0x142a58850 and its atexit destructor 0x142bb9660.
BSFixedString DAT_1458cd158;
}   // namespace f4m_142a58850

// @f4 0x142a58870
namespace f4m_142a58870 {
// One definition, two functions: its dynamic initializer 0x142a58870 and its atexit destructor 0x142bb9670.
BSFixedString DAT_1458cd160;
}   // namespace f4m_142a58870

// @f4 0x142a58890
namespace f4m_142a58890 {
// One definition, two functions: its dynamic initializer 0x142a58890 and its atexit destructor 0x142bb9680.
BSFixedString DAT_1458cd148;
}   // namespace f4m_142a58890

// @f4 0x142a588b0
namespace f4m_142a588b0 {
// One definition, two functions: its dynamic initializer 0x142a588b0 and its atexit destructor 0x142bb9690.
BSFixedString DAT_1458cd150;
}   // namespace f4m_142a588b0

// @f4 0x142a58c20
namespace f4m_142a58c20 {
// One definition, two functions: its dynamic initializer 0x142a58c20 and its atexit destructor 0x142bb9760.
BSFixedString DAT_145a030d0;
}   // namespace f4m_142a58c20

// @f4 0x142a58c40
namespace f4m_142a58c40 {
// One definition, two functions: its dynamic initializer 0x142a58c40 and its atexit destructor 0x142bb9770.
BSFixedString DAT_145a030c0;
}   // namespace f4m_142a58c40

// @f4 0x142a58c60
namespace f4m_142a58c60 {
// One definition, two functions: its dynamic initializer 0x142a58c60 and its atexit destructor 0x142bb9780.
BSFixedString DAT_1458cd128;
}   // namespace f4m_142a58c60

// @f4 0x142a58c80
namespace f4m_142a58c80 {
// One definition, two functions: its dynamic initializer 0x142a58c80 and its atexit destructor 0x142bb9790.
BSFixedString DAT_1458cd050;
}   // namespace f4m_142a58c80

// @f4 0x142a58ca0
namespace f4m_142a58ca0 {
// One definition, two functions: its dynamic initializer 0x142a58ca0 and its atexit destructor 0x142bb97a0.
BSFixedString DAT_145a030d8;
}   // namespace f4m_142a58ca0

// @f4 0x142a58cc0
namespace f4m_142a58cc0 {
// One definition, two functions: its dynamic initializer 0x142a58cc0 and its atexit destructor 0x142bb97b0.
BSFixedString DAT_145a030c8;
}   // namespace f4m_142a58cc0

// @f4 0x142a58ce0
namespace f4m_142a58ce0 {
// One definition, two functions: its dynamic initializer 0x142a58ce0 and its atexit destructor 0x142bb97c0.
BSFixedString DAT_1458cd120;
}   // namespace f4m_142a58ce0

// @f4 0x142a58d00
namespace f4m_142a58d00 {
// One definition, two functions: its dynamic initializer 0x142a58d00 and its atexit destructor 0x142bb97d0.
BSFixedString DAT_1458cd130;
}   // namespace f4m_142a58d00

// @f4 0x142a58d20
namespace f4m_142a58d20 {
// One definition, two functions: its dynamic initializer 0x142a58d20 and its atexit destructor 0x142bb97e0.
BSFixedString DAT_1458cd168;
}   // namespace f4m_142a58d20

// @f4 0x142a58d40
namespace f4m_142a58d40 {
// One definition, two functions: its dynamic initializer 0x142a58d40 and its atexit destructor 0x142bb97f0.
BSFixedString DAT_1458cd170;
}   // namespace f4m_142a58d40

// @f4 0x142a58d60
namespace f4m_142a58d60 {
// One definition, two functions: its dynamic initializer 0x142a58d60 and its atexit destructor 0x142bb9800.
BSFixedString DAT_1458cd138;
}   // namespace f4m_142a58d60

// @f4 0x142a58d80
namespace f4m_142a58d80 {
// One definition, two functions: its dynamic initializer 0x142a58d80 and its atexit destructor 0x142bb9810.
BSFixedString DAT_1458cd140;
}   // namespace f4m_142a58d80

// @f4 0x142a58da0
namespace f4m_142a58da0 {
// One definition, two functions: its dynamic initializer 0x142a58da0 and its atexit destructor 0x142bb9820.
BSFixedString DAT_1458cd158;
}   // namespace f4m_142a58da0

// @f4 0x142a58de0
namespace f4m_142a58de0 {
// One definition, two functions: its dynamic initializer 0x142a58de0 and its atexit destructor 0x142bb9840.
BSFixedString DAT_1458cd148;
}   // namespace f4m_142a58de0

// @f4 0x142a58e00
namespace f4m_142a58e00 {
// One definition, two functions: its dynamic initializer 0x142a58e00 and its atexit destructor 0x142bb9850.
BSFixedString DAT_1458cd150;
}   // namespace f4m_142a58e00

// @f4 0x142a58e20
namespace f4m_142a58e20 {
extern float DAT_145a050c4;
extern float DAT_142c494e8;
extern float DAT_145a050c0;

void FUN_142a58e20()
{
	DAT_145a050c0 = DAT_142c494e8 * DAT_145a050c4;
}
}   // namespace f4m_142a58e20

// @f4 0x142a58e40
namespace f4m_142a58e40 {
extern float DAT_14373c4a4;
extern float DAT_145a050c4;

void FUN_142a58e40()
{
    DAT_145a050c4 = DAT_14373c4a4;
}
}   // namespace f4m_142a58e40

// @f4 0x142a58e60
namespace f4m_142a58e60 {
extern unsigned char DAT_145a050d0[];
void FUN_1414a5bf0(void* apData, int aiValue);

void FUN_142a58e60()
{
	FUN_1414a5bf0(DAT_145a050d0, 0);
}
}   // namespace f4m_142a58e60

// @f4 0x142a58e70
namespace f4m_142a58e70 {
extern float DAT_14373c514;
extern float DAT_145a050e0;

float FUN_142a58e70()
{
    DAT_145a050e0 = 1.0f / DAT_14373c514;
    return 1.0f / DAT_14373c514;
}
}   // namespace f4m_142a58e70

// @f4 0x142a58e90
namespace f4m_142a58e90 {
extern float DAT_145a050c0;
extern float DAT_145a050dc;

void FUN_142a58e90()
{
    DAT_145a050dc = DAT_145a050c0;
}
}   // namespace f4m_142a58e90

// @f4 0x142a58eb0
namespace f4m_142a58eb0 {
extern float DAT_145a050c0;
extern float DAT_145a050c8;

void FUN_142a58eb0()
{
    DAT_145a050c8 = DAT_145a050c0;
}
}   // namespace f4m_142a58eb0

// @f4 0x142a58ed0
namespace f4m_142a58ed0 {
extern float DAT_145a050c4;
extern float DAT_145a050cc;

void FUN_142a58ed0()
{
    DAT_145a050cc = DAT_145a050c4;
}
}   // namespace f4m_142a58ed0

// @f4 0x142a58ef0
namespace f4m_142a58ef0 {
extern float DAT_145a050c4;
extern float DAT_145a050d8;

void FUN_142a58ef0()
{
    DAT_145a050d8 = DAT_145a050c4;
}
}   // namespace f4m_142a58ef0

// @f4 0x142a58f10
namespace f4m_142a58f10 {
// FUN_142a58f10: static initialiser for a package procedure's parameter table: three entries
// ("Location", "LookAtTarget" and an unnamed bool), each pointing at its shared type-check object,
// which is built on first use and destroyed at exit.

class IAITarget;
class BGSPackageDataRef;
class IPackageDataAIWorldLocationHandle;
class BGSPackageDataLocation;
class BGSPackageDataBool;

template <class Interface, class Data>
class BGSPackageDataTypeCheck
{
public:
    virtual bool Check(void* a_data);
};

struct ParamEntry
{
    void* typeCheck;
    bool required;
    const char* name;
};

extern uint32_t DAT_1458cd1b0;
extern uint32_t DAT_145a05138;
extern uint32_t DAT_1458cd1c0;
extern BGSPackageDataTypeCheck<IAITarget, BGSPackageDataRef> DAT_1458cd1a8;
extern BGSPackageDataTypeCheck<IPackageDataAIWorldLocationHandle, BGSPackageDataLocation> DAT_145a05130;
extern BGSPackageDataTypeCheck<BGSPackageDataBool, BGSPackageDataBool> DAT_1458cd1b8;
extern ParamEntry DAT_14373c4b8;
extern ParamEntry DAT_14373c4d0;
extern ParamEntry DAT_14373c4e8;

void DAT_142b519f0();
void DAT_142bb9860();
void DAT_142b519d0();
int FUN_142936bcc(void (*a_function)());

void FUN_142a58f10()
{
    if (!(DAT_1458cd1b0 & 1)) {
        DAT_1458cd1b0 |= 1;
        new (&DAT_1458cd1a8) BGSPackageDataTypeCheck<IAITarget, BGSPackageDataRef>;
        FUN_142936bcc(DAT_142b519f0);
    }
    DAT_14373c4b8.required = true;
    DAT_14373c4b8.typeCheck = &DAT_1458cd1a8;
    DAT_14373c4b8.name = "Location";
    if (!(DAT_145a05138 & 1)) {
        DAT_145a05138 |= 1;
        new (&DAT_145a05130) BGSPackageDataTypeCheck<IPackageDataAIWorldLocationHandle, BGSPackageDataLocation>;
        FUN_142936bcc(DAT_142bb9860);
    }
    DAT_14373c4d0.required = true;
    DAT_14373c4d0.typeCheck = &DAT_145a05130;
    DAT_14373c4d0.name = "LookAtTarget";
    if (!(DAT_1458cd1c0 & 1)) {
        DAT_1458cd1c0 |= 1;
        new (&DAT_1458cd1b8) BGSPackageDataTypeCheck<BGSPackageDataBool, BGSPackageDataBool>;
        FUN_142936bcc(DAT_142b519d0);
    }
    DAT_14373c4e8.required = true;
    DAT_14373c4e8.typeCheck = &DAT_1458cd1b8;
}
}   // namespace f4m_142a58f10

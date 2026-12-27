// src/f4staging/f4blk_142a50000_e_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#define BSFIXEDSTRING_ALL_CLASSES
#include "f4_common.h"
#include <new>
#include "BSFixedString.h"

// @f4 0x142a5e0e0
namespace f4m_142a5e0e0 {
extern float DAT_145a056b4;
extern float DAT_142c494e8;
extern float DAT_145a056b0;

void FUN_142a5e0e0()
{
	DAT_145a056b0 = DAT_142c494e8 * DAT_145a056b4;
}
}   // namespace f4m_142a5e0e0

// @f4 0x142a5e100
namespace f4m_142a5e100 {
extern float DAT_14373fe84;
extern float DAT_145a056b4;

void FUN_142a5e100()
{
    DAT_145a056b4 = DAT_14373fe84;
}
}   // namespace f4m_142a5e100

// @f4 0x142a5e120
namespace f4m_142a5e120 {
extern unsigned char DAT_145a056c8[];
void FUN_1414a5bf0(void* apData, int aiValue);

void FUN_142a5e120()
{
	FUN_1414a5bf0(DAT_145a056c8, 0);
}
}   // namespace f4m_142a5e120

// @f4 0x142a5e130
namespace f4m_142a5e130 {
extern float DAT_14373ff68;
extern float DAT_145a056d0;

float FUN_142a5e130()
{
    DAT_145a056d0 = 1.0f / DAT_14373ff68;
    return 1.0f / DAT_14373ff68;
}
}   // namespace f4m_142a5e130

// @f4 0x142a5e150
namespace f4m_142a5e150 {
extern float DAT_14373fe84;
extern float DAT_142cf7b48;
extern float DAT_145a056d4;

void FUN_142a5e150()
{
	DAT_145a056d4 = DAT_142cf7b48 * DAT_14373fe84;
}
}   // namespace f4m_142a5e150

// @f4 0x142a5e170
namespace f4m_142a5e170 {
extern float DAT_145a056b0;
extern float DAT_145a056c4;

void FUN_142a5e170()
{
    DAT_145a056c4 = DAT_145a056b0;
}
}   // namespace f4m_142a5e170

// @f4 0x142a5e190
namespace f4m_142a5e190 {
extern float DAT_145a056b0;
extern float DAT_145a056b8;

void FUN_142a5e190()
{
    DAT_145a056b8 = DAT_145a056b0;
}
}   // namespace f4m_142a5e190

// @f4 0x142a5e1b0
namespace f4m_142a5e1b0 {
extern float DAT_145a056b4;
extern float DAT_145a056bc;

void FUN_142a5e1b0()
{
    DAT_145a056bc = DAT_145a056b4;
}
}   // namespace f4m_142a5e1b0

// @f4 0x142a5e1d0
namespace f4m_142a5e1d0 {
extern float DAT_145a056b4;
extern float DAT_145a056c0;

void FUN_142a5e1d0()
{
    DAT_145a056c0 = DAT_145a056b4;
}
}   // namespace f4m_142a5e1d0

// @f4 0x142a5e1f0
namespace f4m_142a5e1f0 {
class BGSPackageDataBool;
class BGSPackageDataFloat;
class BGSPackageDataRef;
class IAITarget;


class PackageTypeInfo;
class IPackageDataTypeCheck {
public:
    virtual ~IPackageDataTypeCheck();
    virtual const PackageTypeInfo* GetInputType() const = 0;
    virtual const PackageTypeInfo* GetStorageType() const = 0;
};

template<class Input, class Storage>
class BGSPackageDataTypeCheck : public IPackageDataTypeCheck {
public:
    virtual const PackageTypeInfo* GetInputType() const;
    virtual const PackageTypeInfo* GetStorageType() const;
};

struct PackageParameter {
    const char* name;
    const IPackageDataTypeCheck* checker;
    bool required;
};

extern int FUN_142936bcc(void (*cleanup)());
extern PackageParameter DAT_14373fe90[];

typedef BGSPackageDataTypeCheck<IAITarget, BGSPackageDataRef> RefTypeCheck;
extern RefTypeCheck DAT_1458cd1a8;
extern unsigned DAT_1458cd1b0;
extern void FUN_142b519f0();

typedef BGSPackageDataTypeCheck<BGSPackageDataFloat, BGSPackageDataFloat> FloatTypeCheck;
extern FloatTypeCheck DAT_1458cd1c8;
extern unsigned DAT_1458cd1d0;
extern void FUN_142b519e0();

typedef BGSPackageDataTypeCheck<BGSPackageDataBool, BGSPackageDataBool> BoolTypeCheck;
extern BoolTypeCheck DAT_1458cd1b8;
extern unsigned DAT_1458cd1c0;
extern void FUN_142b519d0();

void FUN_142a5e1f0()
{
    if (!(DAT_1458cd1b0 & 1)) {
        DAT_1458cd1b0 |= 1;
        new (&DAT_1458cd1a8) RefTypeCheck;
        FUN_142936bcc(FUN_142b519f0);
    }
    DAT_14373fe90[0].checker = &DAT_1458cd1a8;
    DAT_14373fe90[0].required = true;

    DAT_14373fe90[1].name = "PointRadius";
    if (!(DAT_1458cd1d0 & 1)) {
        DAT_1458cd1d0 |= 1;
        new (&DAT_1458cd1c8) FloatTypeCheck;
        FUN_142936bcc(FUN_142b519e0);
    }
    DAT_14373fe90[1].checker = &DAT_1458cd1c8;
    DAT_14373fe90[1].required = true;

    DAT_14373fe90[2].name = "Repeatable";
    if (!(DAT_1458cd1c0 & 1)) {
        DAT_1458cd1c0 |= 1;
        new (&DAT_1458cd1b8) BoolTypeCheck;
        FUN_142936bcc(FUN_142b519d0);
    }
    DAT_14373fe90[2].checker = &DAT_1458cd1b8;
    DAT_14373fe90[2].required = true;

    DAT_14373fe90[3].name = "StartAtNearestPoint";
    if (!(DAT_1458cd1c0 & 1)) {
        DAT_1458cd1c0 |= 1;
        new (&DAT_1458cd1b8) BoolTypeCheck;
        FUN_142936bcc(FUN_142b519d0);
    }
    DAT_14373fe90[3].checker = &DAT_1458cd1b8;
    DAT_14373fe90[3].required = false;

    DAT_14373fe90[4].name = "RideHorseIfPossible";
    if (!(DAT_1458cd1c0 & 1)) {
        DAT_1458cd1c0 |= 1;
        new (&DAT_1458cd1b8) BoolTypeCheck;
        FUN_142936bcc(FUN_142b519d0);
    }
    DAT_14373fe90[4].checker = &DAT_1458cd1b8;
    DAT_14373fe90[4].required = false;

    DAT_14373fe90[5].name = "StaticPathing";
    if (!(DAT_1458cd1c0 & 1)) {
        DAT_1458cd1c0 |= 1;
        new (&DAT_1458cd1b8) BoolTypeCheck;
        FUN_142936bcc(FUN_142b519d0);
    }
    DAT_14373fe90[5].checker = &DAT_1458cd1b8;
    DAT_14373fe90[5].required = false;

    DAT_14373fe90[6].name = "DefaultWaitTime";
    if (!(DAT_1458cd1d0 & 1)) {
        DAT_1458cd1d0 |= 1;
        new (&DAT_1458cd1c8) FloatTypeCheck;
        FUN_142936bcc(FUN_142b519e0);
    }
    DAT_14373fe90[6].checker = &DAT_1458cd1c8;
    DAT_14373fe90[6].required = false;
}
}   // namespace f4m_142a5e1f0

// @f4 0x142a5e400
namespace f4m_142a5e400 {
extern float DAT_145a056d0;
extern float DAT_145a056f0;
extern float DAT_145a056f4;
extern float DAT_145a056f8;

void FUN_142a5e400()
{
	DAT_145a056f0 = DAT_145a056d0;
	DAT_145a056f4 = DAT_145a056d0;
	DAT_145a056f8 = DAT_145a056d0;
}
}   // namespace f4m_142a5e400

// @f4 0x142a5e430
namespace f4m_142a5e430 {
extern float DAT_14373ff68;
extern float DAT_145a056e0;
extern float DAT_145a056e4;
extern float DAT_145a056e8;

void FUN_142a5e430()
{
	DAT_145a056e0 = DAT_14373ff68;
	DAT_145a056e4 = DAT_14373ff68;
	DAT_145a056e8 = DAT_14373ff68;
}
}   // namespace f4m_142a5e430

// @f4 0x142a5e460
namespace f4m_142a5e460 {
extern unsigned char DAT_1438cd038[];
void FUN_142bbb3a0();
int FUN_142936bcc(void (*callback)());

// src: REASONED; clears the entry pointers and registers the exit callback.
int FUN_142a5e460() {
    struct StaticPointerTableEntry { void* pointer; uint64_t state; };
    const int entryCount = 0x200000;
    int remaining = entryCount - 1;
    auto entry = reinterpret_cast<StaticPointerTableEntry*>(DAT_1438cd038);
    do {
        entry->pointer = nullptr;
        ++entry;
    } while (--remaining >= 0);
    return FUN_142936bcc(FUN_142bbb3a0);
}
}   // namespace f4m_142a5e460

// @f4 0x142a5e490
namespace f4m_142a5e490 {
extern unsigned char DAT_1438cd028[];
void FUN_141b10910(void*);

void FUN_142a5e490()
{
    FUN_141b10910(DAT_1438cd028);
}
}   // namespace f4m_142a5e490

// @f4 0x142a5e4a0
namespace f4m_142a5e4a0 {
void FUN_142bbb400();
void FUN_142936bcc(void (*cleanup)());

// Registers the static object's teardown with the engine atexit helper.
void FUN_142a5e4a0()
{
    FUN_142936bcc(FUN_142bbb400);
}
}   // namespace f4m_142a5e4a0

// @f4 0x142a5e4b0
namespace f4m_142a5e4b0 {
void FUN_142bbb410();
void FUN_142936bcc(void (*cleanup)());

// Registers the static object's teardown with the engine atexit helper.
void FUN_142a5e4b0()
{
    FUN_142936bcc(FUN_142bbb410);
}
}   // namespace f4m_142a5e4b0

// @f4 0x142a5e4c0
namespace f4m_142a5e4c0 {
void FUN_142bbb420();
void FUN_142936bcc(void (*cleanup)());

// Registers the static object's teardown with the engine atexit helper.
void FUN_142a5e4c0()
{
    FUN_142936bcc(FUN_142bbb420);
}
}   // namespace f4m_142a5e4c0

// @f4 0x142a5e4d0
namespace f4m_142a5e4d0 {
void FUN_142bbb430();
void FUN_142936bcc(void (*cleanup)());

// Registers the static object's teardown with the engine atexit helper.
void FUN_142a5e4d0()
{
    FUN_142936bcc(FUN_142bbb430);
}
}   // namespace f4m_142a5e4d0

// @f4 0x142a5e6c0
namespace f4m_142a5e6c0 {
extern float DAT_145a05714;
extern float DAT_142c494e8;
extern float DAT_145a05710;

void FUN_142a5e6c0()
{
	DAT_145a05710 = DAT_142c494e8 * DAT_145a05714;
}
}   // namespace f4m_142a5e6c0

// @f4 0x142a5e6e0
namespace f4m_142a5e6e0 {
extern float DAT_143740250;
extern float DAT_145a05714;

void FUN_142a5e6e0()
{
    DAT_145a05714 = DAT_143740250;
}
}   // namespace f4m_142a5e6e0

// @f4 0x142a5e700
namespace f4m_142a5e700 {
extern unsigned char DAT_145a05720[];
void FUN_1414a5bf0(void* apData, int aiValue);

void FUN_142a5e700()
{
	FUN_1414a5bf0(DAT_145a05720, 0);
}
}   // namespace f4m_142a5e700

// @f4 0x142a5e710
namespace f4m_142a5e710 {
extern const float DAT_142c48d60;
extern float       DAT_1437402cc;
extern float       DAT_145a05730;

// Static initialiser: a constant divided by a setting's value.
void FUN_142a5e710()
{
    DAT_145a05730 = DAT_142c48d60 / DAT_1437402cc;
}
}   // namespace f4m_142a5e710

// @f4 0x142a5e730
namespace f4m_142a5e730 {
extern float DAT_145a05710;
extern float DAT_145a0572c;

void FUN_142a5e730()
{
    DAT_145a0572c = DAT_145a05710;
}
}   // namespace f4m_142a5e730

// @f4 0x142a5e750
namespace f4m_142a5e750 {
extern float DAT_145a05710;
extern float DAT_145a05718;

void FUN_142a5e750()
{
    DAT_145a05718 = DAT_145a05710;
}
}   // namespace f4m_142a5e750

// @f4 0x142a5e770
namespace f4m_142a5e770 {
extern float DAT_145a05714;
extern float DAT_145a0571c;

void FUN_142a5e770()
{
    DAT_145a0571c = DAT_145a05714;
}
}   // namespace f4m_142a5e770

// @f4 0x142a5e790
namespace f4m_142a5e790 {
extern float DAT_145a05714;
extern float DAT_145a05728;

void FUN_142a5e790()
{
    DAT_145a05728 = DAT_145a05714;
}
}   // namespace f4m_142a5e790

// @f4 0x142a5e7b0
namespace f4m_142a5e7b0 {
extern void* DAT_143740268;
extern void* DAT_143740280;
extern void* DAT_143740298;
extern void* DAT_1437402b0;
extern void* DAT_145a05738;
extern void* DAT_145a05740;
extern void* DAT_145a05748;

void* FUN_142a5e7b0()
{
    DAT_143740268 = DAT_145a05738;
    DAT_143740280 = DAT_145a05740;
    DAT_143740298 = DAT_145a05740;
    DAT_1437402b0 = DAT_145a05748;
    return DAT_145a05748;
}
}   // namespace f4m_142a5e7b0

// @f4 0x142a5e7f0
namespace f4m_142a5e7f0 {
extern int DAT_1458cd1c0;
extern unsigned char DAT_142c49cc8[];
extern void* DAT_1458cd1b8;
extern void* DAT_145a05748;
void* FUN_142936bcc(void (*)());
void FUN_142b519d0();

void* FUN_142a5e7f0()
{
    if ((DAT_1458cd1c0 & 1) == 0)
    {
        DAT_1458cd1c0 = DAT_1458cd1c0 | 1;
        DAT_1458cd1b8 = DAT_142c49cc8;
        FUN_142936bcc(FUN_142b519d0);
    }
    DAT_145a05748 = &DAT_1458cd1b8;
    return &DAT_1458cd1b8;
}
}   // namespace f4m_142a5e7f0

// @f4 0x142a5e840
namespace f4m_142a5e840 {
extern int DAT_145a053e8;
extern unsigned char DAT_142cf5050[];
extern void* DAT_145a053e0;
extern void* DAT_145a05740;
void* FUN_142936bcc(void (*)());
void FUN_142bba2d0();

void* FUN_142a5e840()
{
    if ((DAT_145a053e8 & 1) == 0)
    {
        DAT_145a053e8 = DAT_145a053e8 | 1;
        DAT_145a053e0 = DAT_142cf5050;
        FUN_142936bcc(FUN_142bba2d0);
    }
    DAT_145a05740 = &DAT_145a053e0;
    return &DAT_145a053e0;
}
}   // namespace f4m_142a5e840

// @f4 0x142a5e890
namespace f4m_142a5e890 {
extern int DAT_1458cd1b0;
extern unsigned char DAT_142c49c98[];
extern void* DAT_1458cd1a8;
extern void* DAT_145a05738;
void* FUN_142936bcc(void (*)());
void FUN_142b519f0();

void* FUN_142a5e890()
{
    if ((DAT_1458cd1b0 & 1) == 0)
    {
        DAT_1458cd1b0 = DAT_1458cd1b0 | 1;
        DAT_1458cd1a8 = DAT_142c49c98;
        FUN_142936bcc(FUN_142b519f0);
    }
    DAT_145a05738 = &DAT_1458cd1a8;
    return &DAT_1458cd1a8;
}
}   // namespace f4m_142a5e890

// @f4 0x142a5e8e0
namespace f4m_142a5e8e0 {
extern float DAT_145a05730;
extern float DAT_145a05760;
extern float DAT_145a05764;
extern float DAT_145a05768;

void FUN_142a5e8e0()
{
	DAT_145a05760 = DAT_145a05730;
	DAT_145a05764 = DAT_145a05730;
	DAT_145a05768 = DAT_145a05730;
}
}   // namespace f4m_142a5e8e0

// @f4 0x142a5e910
namespace f4m_142a5e910 {
extern float DAT_1437402cc;
extern float DAT_145a05750;
extern float DAT_145a05754;
extern float DAT_145a05758;

void FUN_142a5e910()
{
	DAT_145a05750 = DAT_1437402cc;
	DAT_145a05754 = DAT_1437402cc;
	DAT_145a05758 = DAT_1437402cc;
}
}   // namespace f4m_142a5e910

// @f4 0x142a5e940
namespace f4m_142a5e940 {
extern unsigned char DAT_1438cd038[];
void FUN_142bbb540();
int FUN_142936bcc(void (*callback)());

// src: REASONED; clears the entry pointers and registers the exit callback.
int FUN_142a5e940() {
    struct StaticPointerTableEntry { void* pointer; uint64_t state; };
    const int entryCount = 0x200000;
    int remaining = entryCount - 1;
    auto entry = reinterpret_cast<StaticPointerTableEntry*>(DAT_1438cd038);
    do {
        entry->pointer = nullptr;
        ++entry;
    } while (--remaining >= 0);
    return FUN_142936bcc(FUN_142bbb540);
}
}   // namespace f4m_142a5e940

// @f4 0x142a5e970
namespace f4m_142a5e970 {
extern unsigned char DAT_1438cd028[];
void FUN_141b10910(void*);

void FUN_142a5e970()
{
    FUN_141b10910(DAT_1438cd028);
}
}   // namespace f4m_142a5e970

// @f4 0x142a5e980
namespace f4m_142a5e980 {
extern float DAT_1458d0810[3][4];

// src: reasoned name (static initializer: zero a global 3x4 float matrix, then set its diagonal to 1)
void InitIdentityMatrix_142a5e980()
{
    for (int row = 0; row < 3; ++row)
        for (int col = 0; col < 4; ++col)
            DAT_1458d0810[row][col] = 0.0f;
    DAT_1458d0810[0][0] = 1.0f;
    DAT_1458d0810[1][1] = 1.0f;
    DAT_1458d0810[2][2] = 1.0f;
}
}   // namespace f4m_142a5e980

// @f4 0x142a5e9d0
namespace f4m_142a5e9d0 {
void FUN_142bbb5a0();
void FUN_142936bcc(void (*cleanup)());

// Registers the static object's teardown with the engine atexit helper.
void FUN_142a5e9d0()
{
    FUN_142936bcc(FUN_142bbb5a0);
}
}   // namespace f4m_142a5e9d0

// @f4 0x142a5e9e0
namespace f4m_142a5e9e0 {
void FUN_142bbb5b0();
void FUN_142936bcc(void (*cleanup)());

// Registers the static object's teardown with the engine atexit helper.
void FUN_142a5e9e0()
{
    FUN_142936bcc(FUN_142bbb5b0);
}
}   // namespace f4m_142a5e9e0

// @f4 0x142a5e9f0
namespace f4m_142a5e9f0 {
void FUN_142bbb5c0();
void FUN_142936bcc(void (*cleanup)());

// Registers the static object's teardown with the engine atexit helper.
void FUN_142a5e9f0()
{
    FUN_142936bcc(FUN_142bbb5c0);
}
}   // namespace f4m_142a5e9f0

// @f4 0x142a5ea00
namespace f4m_142a5ea00 {
void FUN_142bbb5d0();
void FUN_142936bcc(void (*cleanup)());

// Registers the static object's teardown with the engine atexit helper.
void FUN_142a5ea00()
{
    FUN_142936bcc(FUN_142bbb5d0);
}
}   // namespace f4m_142a5ea00

// @f4 0x142a5ea10
namespace f4m_142a5ea10 {
void FUN_142bbb5e0();
void FUN_142936bcc(void (*cleanup)());

// Registers the static object's teardown with the engine atexit helper.
void FUN_142a5ea10()
{
    FUN_142936bcc(FUN_142bbb5e0);
}
}   // namespace f4m_142a5ea10

// @f4 0x142a5ea20
namespace f4m_142a5ea20 {
// Registers the onexit handler with the CRT registration routine.
extern "C" int FUN_142936bcc(void* function);
extern "C" char DAT_142bbb5f0;

int register_onexit_handler()  // src: reasoned name - onexit registration thunk
{
    return FUN_142936bcc(&DAT_142bbb5f0);
}
}   // namespace f4m_142a5ea20

// @f4 0x142a5ecf0
namespace f4m_142a5ecf0 {
// One definition, two functions: its dynamic initializer 0x142a5ecf0 and its atexit destructor 0x142bbb760.
BSFixedString DAT_145a03208;
}   // namespace f4m_142a5ecf0

// @f4 0x142a5ed10
namespace f4m_142a5ed10 {
// One definition, two functions: its dynamic initializer 0x142a5ed10 and its atexit destructor 0x142bbb770.
BSFixedString DAT_145a03248;
}   // namespace f4m_142a5ed10

// @f4 0x142a5e000
namespace f4m_142a5e000 {
// One definition, two functions: its dynamic initializer 0x142a5e000 and its atexit destructor 0x142bbb320.
BSFixedString DAT_1458cd138;
}   // namespace f4m_142a5e000

// @f4 0x142a5e020
namespace f4m_142a5e020 {
// One definition, two functions: its dynamic initializer 0x142a5e020 and its atexit destructor 0x142bbb330.
BSFixedString DAT_1458cd140;
}   // namespace f4m_142a5e020

// @f4 0x142a5e040
namespace f4m_142a5e040 {
// One definition, two functions: its dynamic initializer 0x142a5e040 and its atexit destructor 0x142bbb340.
BSFixedString DAT_1458cd158;
}   // namespace f4m_142a5e040

// @f4 0x142a5e060
namespace f4m_142a5e060 {
// One definition, two functions: its dynamic initializer 0x142a5e060 and its atexit destructor 0x142bbb350.
BSFixedString DAT_1458cd160;
}   // namespace f4m_142a5e060

// @f4 0x142a5e080
namespace f4m_142a5e080 {
// One definition, two functions: its dynamic initializer 0x142a5e080 and its atexit destructor 0x142bbb360.
BSFixedString DAT_1458cd148;
}   // namespace f4m_142a5e080

// @f4 0x142a5e0a0
namespace f4m_142a5e0a0 {
// One definition, two functions: its dynamic initializer 0x142a5e0a0 and its atexit destructor 0x142bbb370.
BSFixedString DAT_1458cd150;
}   // namespace f4m_142a5e0a0

// @f4 0x142a5e0c0
namespace f4m_142a5e0c0 {
// One definition, two functions: its dynamic initializer 0x142a5e0c0 and its atexit destructor 0x142bbb380.
BSFixedString DAT_145a03208;
}   // namespace f4m_142a5e0c0

// @f4 0x142a5e4e0
namespace f4m_142a5e4e0 {
// One definition, two functions: its dynamic initializer 0x142a5e4e0 and its atexit destructor 0x142bbb440.
BSFixedString DAT_1458cd128;
}   // namespace f4m_142a5e4e0

// @f4 0x142a5e500
namespace f4m_142a5e500 {
// One definition, two functions: its dynamic initializer 0x142a5e500 and its atexit destructor 0x142bbb450.
BSFixedString DAT_145a03130;
}   // namespace f4m_142a5e500

// @f4 0x142a5e520
namespace f4m_142a5e520 {
// One definition, two functions: its dynamic initializer 0x142a5e520 and its atexit destructor 0x142bbb460.
BSFixedString DAT_145a03138;
}   // namespace f4m_142a5e520

// @f4 0x142a5e540
namespace f4m_142a5e540 {
// One definition, two functions: its dynamic initializer 0x142a5e540 and its atexit destructor 0x142bbb470.
BSFixedString DAT_145a031d0;
}   // namespace f4m_142a5e540

// @f4 0x142a5e560
namespace f4m_142a5e560 {
// One definition, two functions: its dynamic initializer 0x142a5e560 and its atexit destructor 0x142bbb480.
BSFixedString DAT_1458cd120;
}   // namespace f4m_142a5e560

// @f4 0x142a5e580
namespace f4m_142a5e580 {
// One definition, two functions: its dynamic initializer 0x142a5e580 and its atexit destructor 0x142bbb490.
BSFixedString DAT_145a03140;
}   // namespace f4m_142a5e580

// @f4 0x142a5e5c0
namespace f4m_142a5e5c0 {
// One definition, two functions: its dynamic initializer 0x142a5e5c0 and its atexit destructor 0x142bbb4b0.
BSFixedString DAT_1458cd168;
}   // namespace f4m_142a5e5c0

// @f4 0x142a5e5e0
namespace f4m_142a5e5e0 {
// One definition, two functions: its dynamic initializer 0x142a5e5e0 and its atexit destructor 0x142bbb4c0.
BSFixedString DAT_1458cd170;
}   // namespace f4m_142a5e5e0

// @f4 0x142a5e600
namespace f4m_142a5e600 {
// One definition, two functions: its dynamic initializer 0x142a5e600 and its atexit destructor 0x142bbb4d0.
BSFixedString DAT_1458cd138;
}   // namespace f4m_142a5e600

// @f4 0x142a5e620
namespace f4m_142a5e620 {
// One definition, two functions: its dynamic initializer 0x142a5e620 and its atexit destructor 0x142bbb4e0.
BSFixedString DAT_1458cd140;
}   // namespace f4m_142a5e620

// @f4 0x142a5e640
namespace f4m_142a5e640 {
// One definition, two functions: its dynamic initializer 0x142a5e640 and its atexit destructor 0x142bbb4f0.
BSFixedString DAT_1458cd158;
}   // namespace f4m_142a5e640

// @f4 0x142a5e660
namespace f4m_142a5e660 {
// One definition, two functions: its dynamic initializer 0x142a5e660 and its atexit destructor 0x142bbb500.
BSFixedString DAT_1458cd160;
}   // namespace f4m_142a5e660

// @f4 0x142a5e680
namespace f4m_142a5e680 {
// One definition, two functions: its dynamic initializer 0x142a5e680 and its atexit destructor 0x142bbb510.
BSFixedString DAT_1458cd148;
}   // namespace f4m_142a5e680

// @f4 0x142a5e6a0
namespace f4m_142a5e6a0 {
// One definition, two functions: its dynamic initializer 0x142a5e6a0 and its atexit destructor 0x142bbb520.
BSFixedString DAT_1458cd150;
}   // namespace f4m_142a5e6a0

// @f4 0x142a5ea30
namespace f4m_142a5ea30 {
// One definition, two functions: its dynamic initializer 0x142a5ea30 and its atexit destructor 0x142bbb600.
BSFixedString DAT_1458cd128;
}   // namespace f4m_142a5ea30

// @f4 0x142a5ea50
namespace f4m_142a5ea50 {
// One definition, two functions: its dynamic initializer 0x142a5ea50 and its atexit destructor 0x142bbb610.
BSFixedString DAT_145a030e0;
}   // namespace f4m_142a5ea50

// @f4 0x142a5ea70
namespace f4m_142a5ea70 {
// One definition, two functions: its dynamic initializer 0x142a5ea70 and its atexit destructor 0x142bbb620.
BSFixedString DAT_1459da1c0;
}   // namespace f4m_142a5ea70

// @f4 0x142a5ea90
namespace f4m_142a5ea90 {
// One definition, two functions: its dynamic initializer 0x142a5ea90 and its atexit destructor 0x142bbb630.
BSFixedString DAT_145a031e8;
}   // namespace f4m_142a5ea90

// @f4 0x142a5eab0
namespace f4m_142a5eab0 {
// One definition, two functions: its dynamic initializer 0x142a5eab0 and its atexit destructor 0x142bbb640.
BSFixedString DAT_145a031f0;
}   // namespace f4m_142a5eab0

// @f4 0x142a5ead0
namespace f4m_142a5ead0 {
// One definition, two functions: its dynamic initializer 0x142a5ead0 and its atexit destructor 0x142bbb650.
BSFixedString DAT_145a03200;
}   // namespace f4m_142a5ead0

// @f4 0x142a5eaf0
namespace f4m_142a5eaf0 {
// One definition, two functions: its dynamic initializer 0x142a5eaf0 and its atexit destructor 0x142bbb660.
BSFixedString DAT_145a03240;
}   // namespace f4m_142a5eaf0

// @f4 0x142a5eb10
namespace f4m_142a5eb10 {
// One definition, two functions: its dynamic initializer 0x142a5eb10 and its atexit destructor 0x142bbb670.
BSFixedString DAT_1458cd030;
}   // namespace f4m_142a5eb10

// @f4 0x142a5eb30
namespace f4m_142a5eb30 {
// One definition, two functions: its dynamic initializer 0x142a5eb30 and its atexit destructor 0x142bbb680.
BSFixedString DAT_1458cd050;
}   // namespace f4m_142a5eb30

// @f4 0x142a5eb50
namespace f4m_142a5eb50 {
// One definition, two functions: its dynamic initializer 0x142a5eb50 and its atexit destructor 0x142bbb690.
BSFixedString DAT_1458cd120;
}   // namespace f4m_142a5eb50

// @f4 0x142a5eb70
namespace f4m_142a5eb70 {
// One definition, two functions: its dynamic initializer 0x142a5eb70 and its atexit destructor 0x142bbb6a0.
BSFixedString DAT_145a030e8;
}   // namespace f4m_142a5eb70

// @f4 0x142a5eb90
namespace f4m_142a5eb90 {
// One definition, two functions: its dynamic initializer 0x142a5eb90 and its atexit destructor 0x142bbb6b0.
BSFixedString DAT_1459da1c8;
}   // namespace f4m_142a5eb90

// @f4 0x142a5ebb0
namespace f4m_142a5ebb0 {
// One definition, two functions: its dynamic initializer 0x142a5ebb0 and its atexit destructor 0x142bbb6c0.
BSFixedString DAT_145a031f8;
}   // namespace f4m_142a5ebb0

// @f4 0x142a5ebd0
namespace f4m_142a5ebd0 {
// One definition, two functions: its dynamic initializer 0x142a5ebd0 and its atexit destructor 0x142bbb6d0.
BSFixedString DAT_1458cd130;
}   // namespace f4m_142a5ebd0

// @f4 0x142a5ebf0
namespace f4m_142a5ebf0 {
// One definition, two functions: its dynamic initializer 0x142a5ebf0 and its atexit destructor 0x142bbb6e0.
BSFixedString DAT_1458cd168;
}   // namespace f4m_142a5ebf0

// @f4 0x142a5ec10
namespace f4m_142a5ec10 {
// One definition, two functions: its dynamic initializer 0x142a5ec10 and its atexit destructor 0x142bbb6f0.
BSFixedString DAT_1458cd170;
}   // namespace f4m_142a5ec10

// @f4 0x142a5ec30
namespace f4m_142a5ec30 {
// One definition, two functions: its dynamic initializer 0x142a5ec30 and its atexit destructor 0x142bbb700.
BSFixedString DAT_1458cd138;
}   // namespace f4m_142a5ec30

// @f4 0x142a5ec50
namespace f4m_142a5ec50 {
// One definition, two functions: its dynamic initializer 0x142a5ec50 and its atexit destructor 0x142bbb710.
BSFixedString DAT_1458cd140;
}   // namespace f4m_142a5ec50

// @f4 0x142a5ec70
namespace f4m_142a5ec70 {
// One definition, two functions: its dynamic initializer 0x142a5ec70 and its atexit destructor 0x142bbb720.
BSFixedString DAT_1458cd158;
}   // namespace f4m_142a5ec70

// @f4 0x142a5ec90
namespace f4m_142a5ec90 {
// One definition, two functions: its dynamic initializer 0x142a5ec90 and its atexit destructor 0x142bbb730.
BSFixedString DAT_1458cd160;
}   // namespace f4m_142a5ec90

// @f4 0x142a5ecb0
namespace f4m_142a5ecb0 {
// One definition, two functions: its dynamic initializer 0x142a5ecb0 and its atexit destructor 0x142bbb740.
BSFixedString DAT_1458cd148;
}   // namespace f4m_142a5ecb0

// @f4 0x142a5ecd0
namespace f4m_142a5ecd0 {
// One definition, two functions: its dynamic initializer 0x142a5ecd0 and its atexit destructor 0x142bbb750.
BSFixedString DAT_1458cd150;
}   // namespace f4m_142a5ecd0

// @f4 0x142a5e5a0
namespace f4m_142a5e5a0 {
// One definition, two functions: its dynamic initializer 0x142a5e5a0 and its atexit destructor 0x142bbb4a0.
BSFixedString DAT_1458cd130;
}   // namespace f4m_142a5e5a0

// @f4 0x142a5ed30
namespace f4m_142a5ed30 {
extern float DAT_145a05784;
extern float DAT_142c494e8;
extern float DAT_145a05780;

void FUN_142a5ed30()
{
	DAT_145a05780 = DAT_142c494e8 * DAT_145a05784;
}
}   // namespace f4m_142a5ed30

// @f4 0x142a5ed50
namespace f4m_142a5ed50 {
extern float DAT_14374055c;
extern float DAT_145a05784;

void FUN_142a5ed50()
{
    DAT_145a05784 = DAT_14374055c;
}
}   // namespace f4m_142a5ed50

// @f4 0x142a5ed70
namespace f4m_142a5ed70 {
extern unsigned char DAT_145a05790[];
void FUN_1414a5bf0(void* apData, int aiValue);

void FUN_142a5ed70()
{
	FUN_1414a5bf0(DAT_145a05790, 0);
}
}   // namespace f4m_142a5ed70

// @f4 0x142a5eea0
namespace f4m_142a5eea0 {
extern float DAT_143740718;
extern float DAT_145a057a0;

float FUN_142a5eea0()
{
    DAT_145a057a0 = 1.0f / DAT_143740718;
    return 1.0f / DAT_143740718;
}
}   // namespace f4m_142a5eea0

// @f4 0x142a5eec0
namespace f4m_142a5eec0 {
extern float DAT_145a05780;
extern float DAT_145a0579c;

void FUN_142a5eec0()
{
    DAT_145a0579c = DAT_145a05780;
}
}   // namespace f4m_142a5eec0

// @f4 0x142a5eee0
namespace f4m_142a5eee0 {
extern float DAT_145a05780;
extern float DAT_145a05788;

void FUN_142a5eee0()
{
    DAT_145a05788 = DAT_145a05780;
}
}   // namespace f4m_142a5eee0

// @f4 0x142a5ef00
namespace f4m_142a5ef00 {
extern float DAT_145a05784;
extern float DAT_145a0578c;

void FUN_142a5ef00()
{
    DAT_145a0578c = DAT_145a05784;
}
}   // namespace f4m_142a5ef00

// @f4 0x142a5ef20
namespace f4m_142a5ef20 {
extern float DAT_145a05784;
extern float DAT_145a05798;

void FUN_142a5ef20()
{
    DAT_145a05798 = DAT_145a05784;
}
}   // namespace f4m_142a5ef20

// @f4 0x142a5efb0
namespace f4m_142a5efb0 {
struct PackageDataTypeCheck {
    const void* dispatch;
};

struct PackageParameter {
    const char* name;
    const PackageDataTypeCheck* type;
    bool required;
};

extern PackageParameter DAT_143740560[];
int FUN_142936bcc(void (*cleanup)());

extern unsigned DAT_145a05138;
extern PackageDataTypeCheck DAT_145a05130;
extern const void* const DAT_142cf2de8[];
void FUN_142bb9860();

static inline const PackageDataTypeCheck* GetLocationType()
{
    if (!(DAT_145a05138 & 1)) {
        DAT_145a05138 |= 1;
        DAT_145a05130.dispatch = DAT_142cf2de8;
        FUN_142936bcc(FUN_142bb9860);
    }
    return &DAT_145a05130;
}

extern unsigned DAT_1458cd1c0;
extern PackageDataTypeCheck DAT_1458cd1b8;
extern const void* const DAT_142c49cc8[];
void FUN_142b519d0();

static inline const PackageDataTypeCheck* GetBoolType()
{
    if (!(DAT_1458cd1c0 & 1)) {
        DAT_1458cd1c0 |= 1;
        DAT_1458cd1b8.dispatch = DAT_142c49cc8;
        FUN_142936bcc(FUN_142b519d0);
    }
    return &DAT_1458cd1b8;
}

extern unsigned DAT_1458cd1d0;
extern PackageDataTypeCheck DAT_1458cd1c8;
extern const void* const DAT_142c49cf0[];
void FUN_142b519e0();

static inline const PackageDataTypeCheck* GetFloatType()
{
    if (!(DAT_1458cd1d0 & 1)) {
        DAT_1458cd1d0 |= 1;
        DAT_1458cd1c8.dispatch = DAT_142c49cf0;
        FUN_142936bcc(FUN_142b519e0);
    }
    return &DAT_1458cd1c8;
}

extern unsigned DAT_1458cea88;
extern PackageDataTypeCheck DAT_1458cea80;
extern const void* const DAT_142c4a2e0[];
void FUN_142b51ba0();

static inline const PackageDataTypeCheck* GetTargetSelectorType()
{
    if (!(DAT_1458cea88 & 1)) {
        DAT_1458cea88 |= 1;
        DAT_1458cea80.dispatch = DAT_142c4a2e0;
        FUN_142936bcc(FUN_142b51ba0);
    }
    return &DAT_1458cea80;
}

void FUN_142a5efb0()
{
    DAT_143740560[0].type = GetLocationType();
    DAT_143740560[0].required = true;

    DAT_143740560[1].name = "AllowEating";
    DAT_143740560[1].type = GetBoolType();
    DAT_143740560[1].required = true;

    DAT_143740560[2].name = "AllowSleeping";
    DAT_143740560[2].type = GetBoolType();
    DAT_143740560[2].required = true;

    DAT_143740560[3].name = "AllowConversation";
    DAT_143740560[3].type = GetBoolType();
    DAT_143740560[3].required = true;

    DAT_143740560[4].name = "AllowIdleMarkers";
    DAT_143740560[4].type = GetBoolType();
    DAT_143740560[4].required = true;

    DAT_143740560[5].name = "AllowSitting";
    DAT_143740560[5].type = GetBoolType();
    DAT_143740560[5].required = true;

    DAT_143740560[6].name = "AllowWandering";
    DAT_143740560[6].type = GetBoolType();
    DAT_143740560[6].required = true;

    DAT_143740560[7].name = "WanderPreferredPath";
    DAT_143740560[7].type = GetBoolType();
    DAT_143740560[7].required = false;

    DAT_143740560[8].name = "Energy";
    DAT_143740560[8].type = GetFloatType();
    DAT_143740560[8].required = false;

    DAT_143740560[9].name = "AllowSpecialFurniture";
    DAT_143740560[9].type = GetBoolType();
    DAT_143740560[9].required = false;

    DAT_143740560[10].name = "MinWanderDistance";
    DAT_143740560[10].type = GetFloatType();
    DAT_143740560[10].required = false;

    DAT_143740560[11].name = "BeSceneFiller";
    DAT_143740560[11].type = GetBoolType();
    DAT_143740560[11].required = false;

    DAT_143740560[12].name = "UseOwnedOnly";
    DAT_143740560[12].type = GetBoolType();
    DAT_143740560[12].required = false;

    DAT_143740560[13].name = "AllowedTargets";
    DAT_143740560[13].type = GetTargetSelectorType();
    DAT_143740560[13].required = false;

    DAT_143740560[14].name = "HeightUp";
    DAT_143740560[14].type = GetFloatType();
    DAT_143740560[14].required = false;

    DAT_143740560[15].name = "HeightDown";
    DAT_143740560[15].type = GetFloatType();
    DAT_143740560[15].required = false;
}
}   // namespace f4m_142a5efb0

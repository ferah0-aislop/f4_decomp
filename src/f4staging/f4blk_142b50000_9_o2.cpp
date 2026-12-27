// src/f4staging/f4blk_142b50000_9_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include <intrin.h>
#include <stdint.h>
#include "BSTArray.h"

// @f4 0x142b59110
namespace f4m_142b59110 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142b59110()
{
}
}   // namespace f4m_142b59110

// @f4 0x142b59220
namespace f4m_142b59220 {
extern "C" void FUN_14010a0a0();
extern "C" void FUN_141c91ef0(void *setting);
extern "C" char DAT_142c556f0;

struct SettingCollection
{
    virtual void v0();
    virtual void v1();
    virtual void Remove(void *setting);
};
extern "C" SettingCollection *DAT_145b5be58;

// src: STRING "fGrassStartFadeDistance:Grass" - the setting object's key; resets its vptr, removes it from its collection
// and tail-calls the setting destructor.
extern "C" void *DAT_1436d8b60;

void SettingDestructor_fGrassStartFadeDistance_Grass()
{
    DAT_1436d8b60 = &DAT_142c556f0;

    FUN_14010a0a0();
    DAT_145b5be58->Remove(&DAT_1436d8b60);

    FUN_141c91ef0(&DAT_1436d8b60);
}
}   // namespace f4m_142b59220

// @f4 0x142b59360
namespace f4m_142b59360 {
class BSHandleRefObject142b59360 {
public:
    virtual ~BSHandleRefObject142b59360();
    virtual void DeleteThis();

    volatile long referenceCountAndFlags;
};

struct ObjectHandleSlot142b59360 {
    BSHandleRefObject142b59360* object;
    uint64_t handleState;
};

const int objectHandleSlotCount = 1 << 21;
extern ObjectHandleSlot142b59360 DAT_1438cd038[objectHandleSlotCount];

// src: reasoned name from releasing every object reference in the global handle table.
void ReleaseObjectHandleTable_142b59360()
{
    const long referenceCountMask = 0x3ff;
    int remaining = objectHandleSlotCount - 1;
    ObjectHandleSlot142b59360* slot = DAT_1438cd038 + objectHandleSlotCount;
    do {
        BSHandleRefObject142b59360* object = (--slot)->object;
        if (object && (_InterlockedDecrement(&object->referenceCountAndFlags) & referenceCountMask) == 0) {
            object->DeleteThis();
        }
    } while (--remaining >= 0);
}
}   // namespace f4m_142b59360

// @f4 0x142b59420
namespace f4m_142b59420 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_1458d48b8;
void FUN_1402d1cf0(void *object);

void FUN_142b59420() { FUN_1402d1cf0(&DAT_1458d48b8); }
}   // namespace f4m_142b59420

// @f4 0x142b59430
namespace f4m_142b59430 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_1458d4880;
void FUN_1402d1cf0(void *object);

void FUN_142b59430() { FUN_1402d1cf0(&DAT_1458d4880); }
}   // namespace f4m_142b59430

// @f4 0x142b59440
namespace f4m_142b59440 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_1458d4848;
void FUN_1402d1cf0(void *object);

void FUN_142b59440() { FUN_1402d1cf0(&DAT_1458d4848); }
}   // namespace f4m_142b59440

// @f4 0x142b59450
namespace f4m_142b59450 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_1458d47a0;
void FUN_1402d1cf0(void *object);

void FUN_142b59450() { FUN_1402d1cf0(&DAT_1458d47a0); }
}   // namespace f4m_142b59450

// @f4 0x142b59460
namespace f4m_142b59460 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_1458d4768;
void FUN_1402d1cf0(void *object);

void FUN_142b59460() { FUN_1402d1cf0(&DAT_1458d4768); }
}   // namespace f4m_142b59460

// @f4 0x142b59470
namespace f4m_142b59470 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_1458d47d8;
void FUN_1402d1cf0(void *object);

void FUN_142b59470() { FUN_1402d1cf0(&DAT_1458d47d8); }
}   // namespace f4m_142b59470

// @f4 0x142b59480
namespace f4m_142b59480 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_1458d48f0;
void FUN_1402d1cf0(void *object);

void FUN_142b59480() { FUN_1402d1cf0(&DAT_1458d48f0); }
}   // namespace f4m_142b59480

// @f4 0x142b59490
namespace f4m_142b59490 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_1458d4810;
void FUN_1402d1cf0(void *object);

void FUN_142b59490() { FUN_1402d1cf0(&DAT_1458d4810); }
}   // namespace f4m_142b59490

// @f4 0x142b59520
namespace f4m_142b59520 {
class BSHandleRefObject142b59520 {
public:
    virtual ~BSHandleRefObject142b59520();
    virtual void DeleteThis();

    volatile long referenceCountAndFlags;
};

struct ObjectHandleSlot142b59520 {
    BSHandleRefObject142b59520* object;
    uint64_t handleState;
};

const int objectHandleSlotCount = 1 << 21;
extern ObjectHandleSlot142b59520 DAT_1438cd038[objectHandleSlotCount];

// src: reasoned name from releasing every object reference in the global handle table.
void ReleaseObjectHandleTable_142b59520()
{
    const long referenceCountMask = 0x3ff;
    int remaining = objectHandleSlotCount - 1;
    ObjectHandleSlot142b59520* slot = DAT_1438cd038 + objectHandleSlotCount;
    do {
        BSHandleRefObject142b59520* object = (--slot)->object;
        if (object && (_InterlockedDecrement(&object->referenceCountAndFlags) & referenceCountMask) == 0) {
            object->DeleteThis();
        }
    } while (--remaining >= 0);
}
}   // namespace f4m_142b59520

// @f4 0x142b59580
namespace f4m_142b59580 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142b59580()
{
}
}   // namespace f4m_142b59580

// @f4 0x142b59590
namespace f4m_142b59590 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142b59590()
{
}
}   // namespace f4m_142b59590

// @f4 0x142b595a0
namespace f4m_142b595a0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142b595a0()
{
}
}   // namespace f4m_142b595a0

// @f4 0x142b595b0
namespace f4m_142b595b0 {
struct _RTL_CRITICAL_SECTION;
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(_RTL_CRITICAL_SECTION*);
extern _RTL_CRITICAL_SECTION DAT_1458d4958;

void FUN_142b595b0()
{
    DeleteCriticalSection(&DAT_1458d4958);
}
}   // namespace f4m_142b595b0

// @f4 0x142b595c0
namespace f4m_142b595c0 {
class BSHandleRefObject142b595c0 {
public:
    virtual ~BSHandleRefObject142b595c0();
    virtual void DeleteThis();

    volatile long referenceCountAndFlags;
};

struct ObjectHandleSlot142b595c0 {
    BSHandleRefObject142b595c0* object;
    uint64_t handleState;
};

const int objectHandleSlotCount = 1 << 21;
extern ObjectHandleSlot142b595c0 DAT_1438cd038[objectHandleSlotCount];

// src: reasoned name from releasing every object reference in the global handle table.
void ReleaseObjectHandleTable_142b595c0()
{
    const long referenceCountMask = 0x3ff;
    int remaining = objectHandleSlotCount - 1;
    ObjectHandleSlot142b595c0* slot = DAT_1438cd038 + objectHandleSlotCount;
    do {
        BSHandleRefObject142b595c0* object = (--slot)->object;
        if (object && (_InterlockedDecrement(&object->referenceCountAndFlags) & referenceCountMask) == 0) {
            object->DeleteThis();
        }
    } while (--remaining >= 0);
}
}   // namespace f4m_142b595c0

// @f4 0x142b59620
namespace f4m_142b59620 {
struct _RTL_CRITICAL_SECTION;
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(_RTL_CRITICAL_SECTION*);
extern _RTL_CRITICAL_SECTION DAT_1458d49b0;

void FUN_142b59620()
{
    DeleteCriticalSection(&DAT_1458d49b0);
}
}   // namespace f4m_142b59620

// @f4 0x142b59670
namespace f4m_142b59670 {
struct ElementArray {
    BSTArrayHeapAllocator allocator;
    BSTArrayBase base;
};

void FUN_1401aa4c0(BSTArrayHeapAllocator* allocator, uint32_t first, uint32_t count);
void FUN_141b10fc0(BSTArrayBase* base);
void FUN_141b11250(BSTArrayHeapAllocator* allocator);

extern ElementArray DAT_1458d4a38;
extern ElementArray DAT_1458d4a20;
extern ElementArray DAT_1458d4a08;

// Releases the elements and storage of an array, then runs its member destructors.
inline void DestroyArray(ElementArray* array) {
    if (array->allocator.data) {
        FUN_1401aa4c0(&array->allocator, 0, array->base.size);
        array->allocator.Deallocate();
        array->base.size = 0;
    }
    FUN_141b10fc0(&array->base);
    FUN_141b11250(&array->allocator);
}

// Exit-time teardown of three static arrays.
void FUN_142b59670() {
    DestroyArray(&DAT_1458d4a38);
    DestroyArray(&DAT_1458d4a20);
    DestroyArray(&DAT_1458d4a08);
}
}   // namespace f4m_142b59670

// @f4 0x142b59760
namespace f4m_142b59760 {
class BSHandleRefObject142b59760 {
public:
    virtual ~BSHandleRefObject142b59760();
    virtual void DeleteThis();

    volatile long referenceCountAndFlags;
};

struct ObjectHandleSlot142b59760 {
    BSHandleRefObject142b59760* object;
    uint64_t handleState;
};

const int objectHandleSlotCount = 1 << 21;
extern ObjectHandleSlot142b59760 DAT_1438cd038[objectHandleSlotCount];

// src: reasoned name from releasing every object reference in the global handle table.
void ReleaseObjectHandleTable_142b59760()
{
    const long referenceCountMask = 0x3ff;
    int remaining = objectHandleSlotCount - 1;
    ObjectHandleSlot142b59760* slot = DAT_1438cd038 + objectHandleSlotCount;
    do {
        BSHandleRefObject142b59760* object = (--slot)->object;
        if (object && (_InterlockedDecrement(&object->referenceCountAndFlags) & referenceCountMask) == 0) {
            object->DeleteThis();
        }
    } while (--remaining >= 0);
}
}   // namespace f4m_142b59760

// @f4 0x142b597c0
namespace f4m_142b597c0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142b597c0()
{
}
}   // namespace f4m_142b597c0

// @f4 0x142b597d0
namespace f4m_142b597d0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142b597d0()
{
}
}   // namespace f4m_142b597d0

// @f4 0x142b597e0
namespace f4m_142b597e0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142b597e0()
{
}
}   // namespace f4m_142b597e0

// @f4 0x142b597f0
namespace f4m_142b597f0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142b597f0()
{
}
}   // namespace f4m_142b597f0

// @f4 0x142b59800
namespace f4m_142b59800 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_1436d94a0;
void FUN_1401b2100(void *object);

void FUN_142b59800() { FUN_1401b2100(&DAT_1436d94a0); }
}   // namespace f4m_142b59800

// @f4 0x142b59810
namespace f4m_142b59810 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_1458d4ab8;
void FUN_141b41e60(void *object);

void FUN_142b59810() { FUN_141b41e60(&DAT_1458d4ab8); }
}   // namespace f4m_142b59810

// @f4 0x142b59820
namespace f4m_142b59820 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_1458d4ac8;
void FUN_141b41e60(void *object);

void FUN_142b59820() { FUN_141b41e60(&DAT_1458d4ac8); }
}   // namespace f4m_142b59820

// @f4 0x142b59830
namespace f4m_142b59830 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_1436d9568;
void FUN_1401b6420(void *object);

void FUN_142b59830() { FUN_1401b6420(&DAT_1436d9568); }
}   // namespace f4m_142b59830

// @f4 0x142b59850
namespace f4m_142b59850 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_1436d9598;
void FUN_1401b6420(void *object);

void FUN_142b59850() { FUN_1401b6420(&DAT_1436d9598); }
}   // namespace f4m_142b59850

// @f4 0x142b59860
namespace f4m_142b59860 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_1436d9538;
void FUN_1401b6350(void *object);

void FUN_142b59860() { FUN_1401b6350(&DAT_1436d9538); }
}   // namespace f4m_142b59860

// @f4 0x142b59870
namespace f4m_142b59870 {
class Setting;

void FUN_140024120();
void FUN_141c91ef0(Setting* setting);

// The base of every game setting.  src: RTTI
class Setting {
public:
    virtual bool IsPrefSetting();

    void* value;
    const char* name;
};

// The collection INI settings register with.  src: RTTI; virtual order: modding community
class INISettingCollection {
public:
    virtual ~INISettingCollection();
    virtual void InsertSetting(Setting* setting);
    virtual void RemoveSetting(Setting* setting);
};

extern INISettingCollection* DAT_145edb528;

// A setting owned by one collection type.  src: RTTI
template <class Collection>
class SettingT : public Setting {
public:
    virtual ~SettingT()
    {
        FUN_140024120();
        DAT_145edb528->RemoveSetting(this);
        FUN_141c91ef0(this);
    }
};

// The INI setting "bKeepDLStringBlocksLoaded:General".
extern SettingT<INISettingCollection> DAT_1436d95c0;

// Exit-time destructor of the INI setting "bKeepDLStringBlocksLoaded:General".  src: STRING "bKeepDLStringBlocksLoaded:General" (the setting's key)
void DestroyINISetting_bKeepDLStringBlocksLoaded_General()
{
    DAT_1436d95c0.~SettingT();
}
}   // namespace f4m_142b59870

// @f4 0x142b598b0
namespace f4m_142b598b0 {
class Setting;

void FUN_140024120();
void FUN_141c91ef0(Setting* setting);

// The base of every game setting.  src: RTTI
class Setting {
public:
    virtual bool IsPrefSetting();

    void* value;
    const char* name;
};

// The collection INI settings register with.  src: RTTI; virtual order: modding community
class INISettingCollection {
public:
    virtual ~INISettingCollection();
    virtual void InsertSetting(Setting* setting);
    virtual void RemoveSetting(Setting* setting);
};

extern INISettingCollection* DAT_145edb528;

// A setting owned by one collection type.  src: RTTI
template <class Collection>
class SettingT : public Setting {
public:
    virtual ~SettingT()
    {
        FUN_140024120();
        DAT_145edb528->RemoveSetting(this);
        FUN_141c91ef0(this);
    }
};

// The INI setting "bKeepILStringBlocksLoaded:General".
extern SettingT<INISettingCollection> DAT_1436d95d8;

// Exit-time destructor of the INI setting "bKeepILStringBlocksLoaded:General".  src: STRING "bKeepILStringBlocksLoaded:General" (the setting's key)
void DestroyINISetting_bKeepILStringBlocksLoaded_General()
{
    DAT_1436d95d8.~SettingT();
}
}   // namespace f4m_142b598b0

// @f4 0x142b598f0
namespace f4m_142b598f0 {
class Setting;

void FUN_140024120();
void FUN_141c91ef0(Setting* setting);

// The base of every game setting.  src: RTTI
class Setting {
public:
    virtual bool IsPrefSetting();

    void* value;
    const char* name;
};

// The collection INI settings register with.  src: RTTI; virtual order: modding community
class INISettingCollection {
public:
    virtual ~INISettingCollection();
    virtual void InsertSetting(Setting* setting);
    virtual void RemoveSetting(Setting* setting);
};

extern INISettingCollection* DAT_145edb528;

// A setting owned by one collection type.  src: RTTI
template <class Collection>
class SettingT : public Setting {
public:
    virtual ~SettingT()
    {
        FUN_140024120();
        DAT_145edb528->RemoveSetting(this);
        FUN_141c91ef0(this);
    }
};

// The INI setting "bReconstructIDTags:General".
extern SettingT<INISettingCollection> DAT_1436d95f0;

// Exit-time destructor of the INI setting "bReconstructIDTags:General".  src: STRING "bReconstructIDTags:General" (the setting's key)
void DestroyINISetting_bReconstructIDTags_General()
{
    DAT_1436d95f0.~SettingT();
}
}   // namespace f4m_142b598f0

// @f4 0x142b59990
namespace f4m_142b59990 {
class BSHandleRefObject142b59990 {
public:
    virtual ~BSHandleRefObject142b59990();
    virtual void DeleteThis();

    volatile long referenceCountAndFlags;
};

struct ObjectHandleSlot142b59990 {
    BSHandleRefObject142b59990* object;
    uint64_t handleState;
};

const int objectHandleSlotCount = 1 << 21;
extern ObjectHandleSlot142b59990 DAT_1438cd038[objectHandleSlotCount];

// src: reasoned name from releasing every object reference in the global handle table.
void ReleaseObjectHandleTable_142b59990()
{
    const long referenceCountMask = 0x3ff;
    int remaining = objectHandleSlotCount - 1;
    ObjectHandleSlot142b59990* slot = DAT_1438cd038 + objectHandleSlotCount;
    do {
        BSHandleRefObject142b59990* object = (--slot)->object;
        if (object && (_InterlockedDecrement(&object->referenceCountAndFlags) & referenceCountMask) == 0) {
            object->DeleteThis();
        }
    } while (--remaining >= 0);
}
}   // namespace f4m_142b59990

// @f4 0x142b59a70
namespace f4m_142b59a70 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_1458d4b38;
void FUN_1402d1cf0(void *object);

void FUN_142b59a70() { FUN_1402d1cf0(&DAT_1458d4b38); }
}   // namespace f4m_142b59a70

// @f4 0x142b59a80
namespace f4m_142b59a80 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_1436d98b0;
void FUN_140173ae0(void *object);

void FUN_142b59a80() { FUN_140173ae0(&DAT_1436d98b0); }
}   // namespace f4m_142b59a80

// @f4 0x142b59a90
namespace f4m_142b59a90 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_1458d4b70;
void FUN_1402d1cf0(void *object);

void FUN_142b59a90() { FUN_1402d1cf0(&DAT_1458d4b70); }
}   // namespace f4m_142b59a90

// @f4 0x142b59aa0
namespace f4m_142b59aa0 {
class Setting;

void FUN_140024120();
void FUN_141c91ef0(Setting* setting);

// The base of every game setting.  src: RTTI
class Setting {
public:
    virtual bool IsPrefSetting();

    void* value;
    const char* name;
};

// The collection INI settings register with.  src: RTTI; virtual order: modding community
class INISettingCollection {
public:
    virtual ~INISettingCollection();
    virtual void InsertSetting(Setting* setting);
    virtual void RemoveSetting(Setting* setting);
};

extern INISettingCollection* DAT_145edb528;

// A setting owned by one collection type.  src: RTTI
template <class Collection>
class SettingT : public Setting {
public:
    virtual ~SettingT()
    {
        FUN_140024120();
        DAT_145edb528->RemoveSetting(this);
        FUN_141c91ef0(this);
    }
};

// The INI setting "bLoadHelmetsInBackground:BackgroundLoad".
extern SettingT<INISettingCollection> DAT_1436d9910;

// Exit-time destructor of the INI setting "bLoadHelmetsInBackground:BackgroundLoad".  src: STRING "bLoadHelmetsInBackground:BackgroundLoad" (the setting's key)
void DestroyINISetting_bLoadHelmetsInBackground_BackgroundLoad()
{
    DAT_1436d9910.~SettingT();
}
}   // namespace f4m_142b59aa0

// @f4 0x142b59b60
namespace f4m_142b59b60 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142b59b60()
{
}
}   // namespace f4m_142b59b60

// @f4 0x142b59b70
namespace f4m_142b59b70 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142b59b70()
{
}
}   // namespace f4m_142b59b70

// @f4 0x142b59c00
namespace f4m_142b59c00 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142b59c00()
{
}
}   // namespace f4m_142b59c00

// @f4 0x142b59c10
namespace f4m_142b59c10 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142b59c10()
{
}
}   // namespace f4m_142b59c10

// @f4 0x142b59c20
namespace f4m_142b59c20 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142b59c20()
{
}
}   // namespace f4m_142b59c20

// @f4 0x142b59c30
namespace f4m_142b59c30 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142b59c30()
{
}
}   // namespace f4m_142b59c30


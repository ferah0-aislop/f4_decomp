// src/f4staging/f4blk_142b50000_a_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include <intrin.h>
#include <stdint.h>

// @f4 0x142b5a490
namespace f4m_142b5a490 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_1458d4f70;
void FUN_141b41e60(void *object);

void FUN_142b5a490() { FUN_141b41e60(&DAT_1458d4f70); }
}   // namespace f4m_142b5a490

// @f4 0x142b5a8f0
namespace f4m_142b5a8f0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142b5a8f0()
{
}
}   // namespace f4m_142b5a8f0

// @f4 0x142b5a900
namespace f4m_142b5a900 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142b5a900()
{
}
}   // namespace f4m_142b5a900

// @f4 0x142b5a910
namespace f4m_142b5a910 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142b5a910()
{
}
}   // namespace f4m_142b5a910

// @f4 0x142b5a920
namespace f4m_142b5a920 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142b5a920()
{
}
}   // namespace f4m_142b5a920

// @f4 0x142b5a9b0
namespace f4m_142b5a9b0 {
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

// The INI setting "bQueueCellAttachDetach:General".
extern SettingT<INISettingCollection> DAT_1436d9b70;

// Exit-time destructor of the INI setting "bQueueCellAttachDetach:General".  src: STRING "bQueueCellAttachDetach:General" (the setting's key)
void DestroyINISetting_bQueueCellAttachDetach_General()
{
    DAT_1436d9b70.~SettingT();
}
}   // namespace f4m_142b5a9b0

// @f4 0x142b5aa30
namespace f4m_142b5aa30 {
class BSHandleRefObject142b5aa30 {
public:
    virtual ~BSHandleRefObject142b5aa30();
    virtual void DeleteThis();

    volatile long referenceCountAndFlags;
};

struct ObjectHandleSlot142b5aa30 {
    BSHandleRefObject142b5aa30* object;
    uint64_t handleState;
};

const int objectHandleSlotCount = 1 << 21;
extern ObjectHandleSlot142b5aa30 DAT_1438cd038[objectHandleSlotCount];

// src: reasoned name from releasing every object reference in the global handle table.
void ReleaseObjectHandleTable_142b5aa30()
{
    const long referenceCountMask = 0x3ff;
    int remaining = objectHandleSlotCount - 1;
    ObjectHandleSlot142b5aa30* slot = DAT_1438cd038 + objectHandleSlotCount;
    do {
        BSHandleRefObject142b5aa30* object = (--slot)->object;
        if (object && (_InterlockedDecrement(&object->referenceCountAndFlags) & referenceCountMask) == 0) {
            object->DeleteThis();
        }
    } while (--remaining >= 0);
}
}   // namespace f4m_142b5aa30

// @f4 0x142b5aa90
namespace f4m_142b5aa90 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142b5aa90()
{
}
}   // namespace f4m_142b5aa90

// @f4 0x142b5aaa0
namespace f4m_142b5aaa0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142b5aaa0()
{
}
}   // namespace f4m_142b5aaa0

// @f4 0x142b5aab0
namespace f4m_142b5aab0 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_1458d55d0;
void FUN_1402d1cf0(void *object);

void FUN_142b5aab0() { FUN_1402d1cf0(&DAT_1458d55d0); }
}   // namespace f4m_142b5aab0

// @f4 0x142b5aac0
namespace f4m_142b5aac0 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_1458d5608;
void FUN_1402d1cf0(void *object);

void FUN_142b5aac0() { FUN_1402d1cf0(&DAT_1458d5608); }
}   // namespace f4m_142b5aac0

// @f4 0x142b5aad0
namespace f4m_142b5aad0 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_1458d5598;
void FUN_1402d1cf0(void *object);

void FUN_142b5aad0() { FUN_1402d1cf0(&DAT_1458d5598); }
}   // namespace f4m_142b5aad0

// @f4 0x142b5acb0
namespace f4m_142b5acb0 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142c5f928;
extern void* DAT_1436da0e8;

void FUN_142b5acb0()
{
    DAT_1436da0e8 = &DAT_142c5f928;
}
}   // namespace f4m_142b5acb0

// @f4 0x142b5acc0
namespace f4m_142b5acc0 {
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

// The INI setting "bEnableLipLookup".
extern SettingT<INISettingCollection> DAT_1436da0d0;

// Exit-time destructor of the INI setting "bEnableLipLookup".  src: STRING "bEnableLipLookup" (the setting's key)
void DestroyINISetting_bEnableLipLookup()
{
    DAT_1436da0d0.~SettingT();
}
}   // namespace f4m_142b5acc0

// @f4 0x142b5ad00
namespace f4m_142b5ad00 {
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

// The INI setting "fDialogueHeadPitchExaggeration:Audio".
extern SettingT<INISettingCollection> DAT_1436da088;

// Exit-time destructor of the INI setting "fDialogueHeadPitchExaggeration:Audio".  src: STRING "fDialogueHeadPitchExaggeration:Audio" (the setting's key)
void DestroyINISetting_fDialogueHeadPitchExaggeration_Audio()
{
    DAT_1436da088.~SettingT();
}
}   // namespace f4m_142b5ad00

// @f4 0x142b5ad40
namespace f4m_142b5ad40 {
class INISettingCollection;

// One setting (value and name).
class Setting
{
public:
    virtual bool IsPrefSetting();

    void* value;       // 0x08
    const char* name;  // 0x10
};

void FUN_141c91ef0(Setting* setting);
void FUN_140024120();

// The collection a setting registers with.
class SettingCollection
{
public:
    virtual ~SettingCollection();
    virtual void AddSetting(Setting* setting);
    virtual void RemoveSetting(Setting* setting);
};

// The INI setting collection singleton.
extern SettingCollection* DAT_145edb528;

// A setting that unregisters itself from its collection when destroyed (SettingT<Collection>).
template <class Collection>
class SettingT : public Setting
{
public:
    virtual ~SettingT();
};

// INI settings unregister from the INI collection.
template <>
inline SettingT<INISettingCollection>::~SettingT()
{
    FUN_140024120();
    DAT_145edb528->RemoveSetting(this);
    FUN_141c91ef0(this);
}

extern SettingT<INISettingCollection> DAT_1436da0a0;

// At-exit destructor of an INI setting.
void FUN_142b5ad40()
{
    DAT_1436da0a0.SettingT<INISettingCollection>::~SettingT();
}
}   // namespace f4m_142b5ad40

// @f4 0x142b5ad80
namespace f4m_142b5ad80 {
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

// The INI setting "fDialogueHeadYawExaggeration:Audio".
extern SettingT<INISettingCollection> DAT_1436da0b8;

// Exit-time destructor of the INI setting "fDialogueHeadYawExaggeration:Audio".  src: STRING "fDialogueHeadYawExaggeration:Audio" (the setting's key)
void DestroyINISetting_fDialogueHeadYawExaggeration_Audio()
{
    DAT_1436da0b8.~SettingT();
}
}   // namespace f4m_142b5ad80

// @f4 0x142b5adc0
namespace f4m_142b5adc0 {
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

// The INI setting "fDialogueLookingExaggeration:Audio".
extern SettingT<INISettingCollection> DAT_1436da070;

// Exit-time destructor of the INI setting "fDialogueLookingExaggeration:Audio".  src: STRING "fDialogueLookingExaggeration:Audio" (the setting's key)
void DestroyINISetting_fDialogueLookingExaggeration_Audio()
{
    DAT_1436da070.~SettingT();
}
}   // namespace f4m_142b5adc0

// @f4 0x142b5ae00
namespace f4m_142b5ae00 {
class BSHandleRefObject142b5ae00 {
public:
    virtual ~BSHandleRefObject142b5ae00();
    virtual void DeleteThis();

    volatile long referenceCountAndFlags;
};

struct ObjectHandleSlot142b5ae00 {
    BSHandleRefObject142b5ae00* object;
    uint64_t handleState;
};

const int objectHandleSlotCount = 1 << 21;
extern ObjectHandleSlot142b5ae00 DAT_1438cd038[objectHandleSlotCount];

// src: reasoned name from releasing every object reference in the global handle table.
void ReleaseObjectHandleTable_142b5ae00()
{
    const long referenceCountMask = 0x3ff;
    int remaining = objectHandleSlotCount - 1;
    ObjectHandleSlot142b5ae00* slot = DAT_1438cd038 + objectHandleSlotCount;
    do {
        BSHandleRefObject142b5ae00* object = (--slot)->object;
        if (object && (_InterlockedDecrement(&object->referenceCountAndFlags) & referenceCountMask) == 0) {
            object->DeleteThis();
        }
    } while (--remaining >= 0);
}
}   // namespace f4m_142b5ae00

// @f4 0x142b5af70
namespace f4m_142b5af70 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142b5af70()
{
}
}   // namespace f4m_142b5af70

// @f4 0x142b5af80
namespace f4m_142b5af80 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142b5af80()
{
}
}   // namespace f4m_142b5af80

// @f4 0x142b5af90
namespace f4m_142b5af90 {
extern int DAT_1458de848;
extern void* DAT_1458de838;
void FUN_141b10fc0(void*);
void FUN_141b111f0(void*);
void FUN_141b11250(void*);
void FUN_141b41e60(void*);

void FUN_142b5af90()
{
    void* value6 = DAT_1458de838;
    if (DAT_1458de838 != 0)
    {
        void* value5 = DAT_1458de838;
        if (DAT_1458de848 != 0)
        {
            void* value = DAT_1458de838;
            int value2 = DAT_1458de848;
            void* cur = value;
            unsigned __int64 cur2 = (unsigned int)value2;
            do
            {
                FUN_141b41e60((uint8_t*)cur + 8);
                FUN_141b41e60(cur);
                cur = (uint8_t*)cur + 0x20;
                cur2 = cur2 - 1;
            } while ((cur2) != 0);
            value5 = cur;
        }
        FUN_141b111f0(&DAT_1458de838);
        DAT_1458de848 = 0;
        value6 = value5;
    }
    FUN_141b10fc0(&DAT_1458de848);
    FUN_141b11250(&DAT_1458de838);
}
}   // namespace f4m_142b5af90

// src/f4staging/f4blk_142c00000_7_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include <intrin.h>
#include "MemoryManager.h"

// @f4 0x142c07210
namespace f4m_142c07210 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_14671e5f8;
void FUN_1426f0960(void *object);

void FUN_142c07210() { FUN_1426f0960(&DAT_14671e5f8); }
}   // namespace f4m_142c07210

// @f4 0x142c07220
namespace f4m_142c07220 {
extern char DAT_1438cc980;
extern int DAT_1438cce00;

void FUN_141b0f450(void* manager, int* state);
void FUN_141b0f2e0(void* manager, void* memory, bool aligned);

class Shared_FUN_142718050
{
public:
    ~Shared_FUN_142718050() throw();

    static void operator delete(void* memory)
    {
        if (DAT_1438cce00 != 2)
            FUN_141b0f450(&DAT_1438cc980, &DAT_1438cce00);
        FUN_141b0f2e0(&DAT_1438cc980, memory, false);
    }

    volatile long refCount;     // 0x00
};

extern Shared_FUN_142718050* DAT_14671e5f0;

void FUN_142c07220()
{
    Shared_FUN_142718050* p = DAT_14671e5f0;
    if (p && _InterlockedDecrement(&p->refCount) == 0)
        delete p;
}
}   // namespace f4m_142c07220

// @f4 0x142c07280
namespace f4m_142c07280 {
struct ScriptObject;
struct MemoryManager;

extern ScriptObject* DAT_14671e5e0;
extern MemoryManager DAT_1438cc980;
extern int32_t DAT_1438cce00;

uint32_t FUN_1426ed210(ScriptObject* object);
void FUN_1426ebfa0(ScriptObject* object);
void FUN_141b0f450(MemoryManager* manager, int32_t* state);
void FUN_141b0f2e0(MemoryManager* manager, void* object, bool aligned);

void FUN_142c07280()
{
    ScriptObject* object = DAT_14671e5e0;
    if (object && FUN_1426ed210(object) == 0)
    {
        FUN_1426ebfa0(object);
        if (DAT_1438cce00 != 2)
            FUN_141b0f450(&DAT_1438cc980, &DAT_1438cce00);
        return FUN_141b0f2e0(&DAT_1438cc980, object, false);
    }
}
}   // namespace f4m_142c07280

// @f4 0x142c072e0
namespace f4m_142c072e0 {
void FUN_141b0f450(MemoryManager* manager, int* initState);  // constructs the singleton once

extern MemoryManager DAT_1438cc980;  // the heap manager singleton
extern int DAT_1438cce00;            // its construction state, 2 once constructed
struct Shared_142c072e0 {
    long references;  // 00
};
extern Shared_142c072e0* DAT_14671e5e8;
void FUN_14271b7e0(Shared_142c072e0* object);

// Drops the reference held at 0x14671e5e8; on the last one destroys the object (FUN_14271b7e0) and frees it on the engine heap.
void FUN_142c072e0()
{
    Shared_142c072e0* object = DAT_14671e5e8;
    if (object && _InterlockedDecrement(&object->references) == 0) {
        FUN_14271b7e0(object);
        if (DAT_1438cce00 != 2) {
            FUN_141b0f450(&DAT_1438cc980, &DAT_1438cce00);
        }
        DAT_1438cc980.Deallocate(object, false);
    }
}
}   // namespace f4m_142c072e0

// @f4 0x142c07360
namespace f4m_142c07360 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_14671e5d8;
void FUN_141b41e60(void *object);

void FUN_142c07360() { FUN_141b41e60(&DAT_14671e5d8); }
}   // namespace f4m_142c07360

// @f4 0x142c074e0
namespace f4m_142c074e0 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_14671e6e8;
void FUN_141b41e60(void *object);

void FUN_142c074e0() { FUN_141b41e60(&DAT_14671e6e8); }
}   // namespace f4m_142c074e0

// @f4 0x142c07e50
namespace f4m_142c07e50 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_1438c4200;
void FUN_1400ab2d0(void *object);

void FUN_142c07e50() { FUN_1400ab2d0(&DAT_1438c4200); }
}   // namespace f4m_142c07e50

// @f4 0x142c07e60
namespace f4m_142c07e60 {
struct Setting
{
    const void* const* vtable;
};

class INISettingCollection
{
public:
    virtual ~INISettingCollection();
    virtual void AddSetting(Setting* setting);
    virtual void RemoveSetting(Setting* setting);
};

extern const void* DAT_142c4a930[];
extern Setting DAT_1438c41c8;
extern INISettingCollection* DAT_145edb528;
void FUN_140024120();
void FUN_141c91ef0(Setting* setting);

// Unregisters the static INI setting from the collection and destroys it.
void FUN_142c07e60()
{
    DAT_1438c41c8.vtable = DAT_142c4a930;
    FUN_140024120();
    DAT_145edb528->RemoveSetting(&DAT_1438c41c8);
    FUN_141c91ef0(&DAT_1438c41c8);
}
}   // namespace f4m_142c07e60

// @f4 0x142c07ea0
namespace f4m_142c07ea0 {
class Setting;

// src: RTTI (INISettingCollection, SettingCollection<Setting>); Add and Remove are slots 1 and 2
class INISettingCollection
{
public:
	virtual ~INISettingCollection();
	virtual void Add(Setting* apSetting);
	virtual void Remove(Setting* apSetting);
};

extern INISettingCollection* DAT_145edb528;
extern void* DAT_1438c4180;
extern unsigned char DAT_142c4a930[];
void FUN_140024120();
void FUN_141c91ef0(void* apSetting);

// src: STRING "bPreCulledObjectsEnabled:General" (the key of the setting at DAT_1438c4180)
void DestroyINISetting_bPreCulledObjectsEnabled_General()
{
	DAT_1438c4180 = DAT_142c4a930;
	FUN_140024120();
	DAT_145edb528->Remove(reinterpret_cast<Setting*>(&DAT_1438c4180));
	FUN_141c91ef0(&DAT_1438c4180);
}
}   // namespace f4m_142c07ea0

// @f4 0x142c07ee0
namespace f4m_142c07ee0 {
class Setting;

// src: RTTI (INISettingCollection, SettingCollection<Setting>); Add and Remove are slots 1 and 2
class INISettingCollection
{
public:
	virtual ~INISettingCollection();
	virtual void Add(Setting* apSetting);
	virtual void Remove(Setting* apSetting);
};

extern INISettingCollection* DAT_145edb528;
extern void* DAT_1438c41e0;
extern unsigned char DAT_142c4a930[];
void FUN_140024120();
void FUN_141c91ef0(void* apSetting);

// src: STRING "fAccurateOcclusionThreshold:General" (the key of the setting at DAT_1438c41e0)
void DestroyINISetting_fAccurateOcclusionThreshold_General()
{
	DAT_1438c41e0 = DAT_142c4a930;
	FUN_140024120();
	DAT_145edb528->Remove(reinterpret_cast<Setting*>(&DAT_1438c41e0));
	FUN_141c91ef0(&DAT_1438c41e0);
}
}   // namespace f4m_142c07ee0

// @f4 0x142c07f20
namespace f4m_142c07f20 {
class Setting;

// src: RTTI (INISettingCollection, SettingCollection<Setting>); Add and Remove are slots 1 and 2
class INISettingCollection
{
public:
	virtual ~INISettingCollection();
	virtual void Add(Setting* apSetting);
	virtual void Remove(Setting* apSetting);
};

extern INISettingCollection* DAT_145edb528;
extern void* DAT_1438c4198;
extern unsigned char DAT_142c4a930[];
void FUN_140024120();
void FUN_141c91ef0(void* apSetting);

// src: STRING "fPreVisCameraBufferNear:General" (the key of the setting at DAT_1438c4198)
void DestroyINISetting_fPreVisCameraBufferNear_General()
{
	DAT_1438c4198 = DAT_142c4a930;
	FUN_140024120();
	DAT_145edb528->Remove(reinterpret_cast<Setting*>(&DAT_1438c4198));
	FUN_141c91ef0(&DAT_1438c4198);
}
}   // namespace f4m_142c07f20

// @f4 0x142c07f60
namespace f4m_142c07f60 {
class Setting;

// src: RTTI (INISettingCollection, SettingCollection<Setting>); Add and Remove are slots 1 and 2
class INISettingCollection
{
public:
	virtual ~INISettingCollection();
	virtual void Add(Setting* apSetting);
	virtual void Remove(Setting* apSetting);
};

extern INISettingCollection* DAT_145edb528;
extern void* DAT_1438c41b0;
extern unsigned char DAT_142c4a930[];
void FUN_140024120();
void FUN_141c91ef0(void* apSetting);

// src: STRING "fPreVisCameraZShift:General" (the key of the setting at DAT_1438c41b0)
void DestroyINISetting_fPreVisCameraZShift_General()
{
	DAT_1438c41b0 = DAT_142c4a930;
	FUN_140024120();
	DAT_145edb528->Remove(reinterpret_cast<Setting*>(&DAT_1438c41b0));
	FUN_141c91ef0(&DAT_1438c41b0);
}
}   // namespace f4m_142c07f60

// @f4 0x142c07fb0
namespace f4m_142c07fb0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142c07fb0()
{
}
}   // namespace f4m_142c07fb0

// @f4 0x142c07fc0
namespace f4m_142c07fc0 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_1467218a0;
void FUN_141b41e60(void *object);

void FUN_142c07fc0() { FUN_141b41e60(&DAT_1467218a0); }
}   // namespace f4m_142c07fc0

// @f4 0x142c07fd0
namespace f4m_142c07fd0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142c07fd0()
{
}
}   // namespace f4m_142c07fd0

// @f4 0x142c07fe0
namespace f4m_142c07fe0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142c07fe0()
{
}
}   // namespace f4m_142c07fe0

// @f4 0x142c07ff0
namespace f4m_142c07ff0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142c07ff0()
{
}
}   // namespace f4m_142c07ff0

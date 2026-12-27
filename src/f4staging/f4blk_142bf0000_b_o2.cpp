// src/f4staging/f4blk_142bf0000_b_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include <intrin.h>
#include "hkPlanarPrelude.h"

// @f4 0x142bfb0c0
namespace f4m_142bfb0c0 {
// Vftable of SettingT<INISettingCollection>.  // src: PDB 1.10.155
extern const unsigned char DAT_142c4a930[];

struct Setting
{
    const unsigned char* vftable; // 0x00
};

// GameScript::anonymous namespace::bScriptSoundsEnabled  // src: PDB 1.10.155
extern Setting DAT_143822a68;

// SettingT<INISettingCollection>::InitCollection  // src: PDB 1.10.155
extern void FUN_140024120(void);
// Setting::~Setting  // src: PDB 1.10.155
extern void FUN_141c91ef0(Setting* setting);

struct Collection
{
    virtual void unk0() = 0;                   // 0x00
    virtual void unk1() = 0;                   // 0x08
    virtual void Remove(Setting* setting) = 0; // 0x10
};

// SettingT<INISettingCollection>::pCollection  // src: PDB 1.10.155
extern Collection* DAT_145edb528;

// GameScript::anonymous namespace::dynamic atexit destructor for
// 'bScriptSoundsEnabled'  // src: PDB 1.10.155
void FUN_142bfb0c0(void)
{
    DAT_143822a68.vftable = DAT_142c4a930;
    FUN_140024120();
    DAT_145edb528->Remove(&DAT_143822a68);
    FUN_141c91ef0(&DAT_143822a68);
}
}   // namespace f4m_142bfb0c0

// @f4 0x142bfb1f0
namespace f4m_142bfb1f0 {
struct NiRefObj {
    virtual ~NiRefObj();
    virtual void DeleteThis();
    long refCount;
};

struct NiPtrElem {
    NiRefObj* ptr;
    uint64_t unk08;
};

extern "C" extern NiPtrElem DAT_1458cd038[];

// src: reasoned name (atexit NiPointer array destructor)
void DestroyNiPtrArray_142bfb1f0() {
    int i = 0x1fffff;
    NiPtrElem* p = DAT_1458cd038;
    for (; i >= 0; --i) {
        --p;
        NiRefObj* obj = p->ptr;
        if (obj && ((_InterlockedExchangeAdd(&obj->refCount, -1) - 1) & 0x3ff) == 0) {
            obj->DeleteThis();
        }
    }
}
}   // namespace f4m_142bfb1f0

// @f4 0x142bfb430
namespace f4m_142bfb430 {
// A handle-referenced object: the low 10 bits of refCount are the reference count; slot 1 deletes it.
struct HandleRefObject {
    virtual void Slot0();
    virtual void DeleteThis();
    long refCount;  // 08
};

// One entry of the global handle table.
struct HandleEntry {
    HandleRefObject* object;  // 00
    uint64_t data;            // 08
};

// The handle table: 0x200000 entries ending at 0x1458cd038.
extern HandleEntry DAT_1438cd038[0x200000];

// At exit: release every entry of the handle table, last to first.
void FUN_142bfb430()
{
    int32_t i = 0x200000 - 1;
    HandleEntry* entry = DAT_1438cd038 + 0x200000;
    for (; i >= 0; --i)
    {
        --entry;
        HandleRefObject* object = entry->object;
        if (object != NULL && (_InterlockedDecrement(&object->refCount) & 0x3ff) == 0)
        {
            object->DeleteThis();
        }
    }
}
}   // namespace f4m_142bfb430

// @f4 0x142bfba60
namespace f4m_142bfba60 {
// A handle-referenced object: the low 10 bits of refCount are the reference count; slot 1 deletes it.
struct HandleRefObject {
    virtual void Slot0();
    virtual void DeleteThis();
    long refCount;  // 08
};

// One entry of the global handle table.
struct HandleEntry {
    HandleRefObject* object;  // 00
    uint64_t data;            // 08
};

// The handle table: 0x200000 entries ending at 0x1458cd038.
extern HandleEntry DAT_1438cd038[0x200000];

// At exit: release every entry of the handle table, last to first.
void FUN_142bfba60()
{
    int32_t i = 0x200000 - 1;
    HandleEntry* entry = DAT_1438cd038 + 0x200000;
    for (; i >= 0; --i)
    {
        --entry;
        HandleRefObject* object = entry->object;
        if (object != NULL && (_InterlockedDecrement(&object->refCount) & 0x3ff) == 0)
        {
            object->DeleteThis();
        }
    }
}
}   // namespace f4m_142bfba60

// @f4 0x142bfbb60
namespace f4m_142bfbb60 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bfbb60()
{
}
}   // namespace f4m_142bfbb60

// @f4 0x142bfbb70
namespace f4m_142bfbb70 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bfbb70()
{
}
}   // namespace f4m_142bfbb70

// @f4 0x142bfbbf0
namespace f4m_142bfbbf0 {
// A handle-referenced object: the low 10 bits of refCount are the reference count; slot 1 deletes it.
struct HandleRefObject {
    virtual void Slot0();
    virtual void DeleteThis();
    long refCount;  // 08
};

// One entry of the global handle table.
struct HandleEntry {
    HandleRefObject* object;  // 00
    uint64_t data;            // 08
};

// The handle table: 0x200000 entries ending at 0x1458cd038.
extern HandleEntry DAT_1438cd038[0x200000];

// At exit: release every entry of the handle table, last to first.
void FUN_142bfbbf0()
{
    int32_t i = 0x200000 - 1;
    HandleEntry* entry = DAT_1438cd038 + 0x200000;
    for (; i >= 0; --i)
    {
        --entry;
        HandleRefObject* object = entry->object;
        if (object != NULL && (_InterlockedDecrement(&object->refCount) & 0x3ff) == 0)
        {
            object->DeleteThis();
        }
    }
}
}   // namespace f4m_142bfbbf0

// @f4 0x142bfbc50
namespace f4m_142bfbc50 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bfbc50()
{
}
}   // namespace f4m_142bfbc50

// @f4 0x142bfbc60
namespace f4m_142bfbc60 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bfbc60()
{
}
}   // namespace f4m_142bfbc60

// @f4 0x142bfbde0
namespace f4m_142bfbde0 {
extern unsigned char DAT_142db6238[];
extern unsigned char DAT_142db6258[];
extern unsigned char DAT_142db6278[];
extern unsigned char DAT_145adf7b0[];
extern unsigned char DAT_145adf8a0;
extern unsigned char DAT_145adf8c0;
extern void* DAT_145adf898;
extern void* DAT_145adf8b8;
extern void* DAT_145adf8e0;
extern void* DAT_145adf8f0;
void FUN_14292c470(void*);
extern "C" __declspec(dllimport) void __stdcall SteamAPI_UnregisterCallResult(void*, void*);
extern "C" __declspec(dllimport) void __stdcall SteamAPI_UnregisterCallback(void*);

void FUN_142bfbde0()
{
    DAT_145adf8e0 = DAT_142db6278;
    if (DAT_145adf8f0 != 0)
    {
        SteamAPI_UnregisterCallResult(&DAT_145adf8e0, DAT_145adf8f0);
        DAT_145adf8f0 = 0;
    }
    DAT_145adf8b8 = DAT_142db6258;
    if ((DAT_145adf8c0 & 1) != 0)
    {
        SteamAPI_UnregisterCallback(&DAT_145adf8b8);
    }
    DAT_145adf898 = DAT_142db6238;
    if ((DAT_145adf8a0 & 1) != 0)
    {
        SteamAPI_UnregisterCallback(&DAT_145adf898);
    }
    FUN_14292c470(DAT_145adf7b0);
}
}   // namespace f4m_142bfbde0

// @f4 0x142bfbe70
namespace f4m_142bfbe70 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_145adf910;
void FUN_14292d1e0(void *object);

void FUN_142bfbe70() { FUN_14292d1e0(&DAT_145adf910); }
}   // namespace f4m_142bfbe70

// @f4 0x142bfbe80
namespace f4m_142bfbe80 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142c67040;
extern void* DAT_14378a2c8;

void FUN_142bfbe80()
{
    DAT_14378a2c8 = &DAT_142c67040;
}
}   // namespace f4m_142bfbe80

// @f4 0x142bfbe90
namespace f4m_142bfbe90 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142c67040;
extern void* DAT_1436dddb8;

void FUN_142bfbe90()
{
    DAT_1436dddb8 = &DAT_142c67040;
}
}   // namespace f4m_142bfbe90

// @f4 0x142bfbea0
namespace f4m_142bfbea0 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142c67040;
extern void* DAT_14378a2d0;

void FUN_142bfbea0()
{
    DAT_14378a2d0 = &DAT_142c67040;
}
}   // namespace f4m_142bfbea0

// @f4 0x142bfbeb0
namespace f4m_142bfbeb0 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142c67040;
extern void* DAT_14378a2c8;

void FUN_142bfbeb0()
{
    DAT_14378a2c8 = &DAT_142c67040;
}
}   // namespace f4m_142bfbeb0

// @f4 0x142bfbec0
namespace f4m_142bfbec0 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142c67040;
extern void* DAT_1436dddb8;

void FUN_142bfbec0()
{
    DAT_1436dddb8 = &DAT_142c67040;
}
}   // namespace f4m_142bfbec0

// @f4 0x142bfbed0
namespace f4m_142bfbed0 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142c67040;
extern void* DAT_14378a2d0;

void FUN_142bfbed0()
{
    DAT_14378a2d0 = &DAT_142c67040;
}
}   // namespace f4m_142bfbed0

// @f4 0x142bfbee0
namespace f4m_142bfbee0 {
// Same code as 0x140043a30 (matched). Original name unknown.

void FUN_142bfbee0()
{
}
}   // namespace f4m_142bfbee0

// @f4 0x142bfbf40
namespace f4m_142bfbf40 {
// Same code as 0x142a62da0 (matched). Original name unknown.

extern char DAT_145adfb38;
void FUN_1414aa130(void *object);

void FUN_142bfbf40() { FUN_1414aa130(&DAT_145adfb38); }
}   // namespace f4m_142bfbf40

// @f4 0x142bfbf50
namespace f4m_142bfbf50 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142db9b48;
extern void* DAT_143827b88;

void FUN_142bfbf50()
{
    DAT_143827b88 = &DAT_142db9b48;
}
}   // namespace f4m_142bfbf50

// @f4 0x142bfbf60
namespace f4m_142bfbf60 {
// Same code as 0x141b0f540 (matched). Original name unknown.

extern char DAT_142db9b48;
extern void* DAT_143827b80;

void FUN_142bfbf60()
{
    DAT_143827b80 = &DAT_142db9b48;
}
}   // namespace f4m_142bfbf60

// @f4 0x142bfbfb0
namespace f4m_142bfbfb0 {
struct RouterCleanup : hkMemoryRouter
{
    static void ReleaseSlot()
    {
        s_memoryRouter.~hkThreadLocalData();
    }
};

void FUN_142bfbfb0()
{
    RouterCleanup::ReleaseSlot();
}
}   // namespace f4m_142bfbfb0

// @f4 0x142bfbfd0
namespace f4m_142bfbfd0 {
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
extern void* DAT_143828f30;
extern unsigned char DAT_142c4a930[];
void FUN_140024120();
void FUN_141c91ef0(void* apSetting);

// src: STRING "sAnimationArchiveName:Archive" (the key of the setting at DAT_143828f30)
void DestroyINISetting_sAnimationArchiveName_Archive()
{
	DAT_143828f30 = DAT_142c4a930;
	FUN_140024120();
	DAT_145edb528->Remove(reinterpret_cast<Setting*>(&DAT_143828f30));
	FUN_141c91ef0(&DAT_143828f30);
}
}   // namespace f4m_142bfbfd0

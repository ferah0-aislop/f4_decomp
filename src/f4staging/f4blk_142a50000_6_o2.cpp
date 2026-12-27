// src/f4staging/f4blk_142a50000_6_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#define BSFIXEDSTRING_ALL_CLASSES
#include "f4_common.h"
#include "BSFixedString.h"


// @f4 0x142a56010
namespace f4m_142a56010 {
extern float DAT_143734d90;
extern float DAT_145a01728;

void FUN_142a56010()
{
    DAT_145a01728 = DAT_143734d90;
}
}   // namespace f4m_142a56010

// @f4 0x142a56030
namespace f4m_142a56030 {
extern unsigned char DAT_145a01720[];
void FUN_1414a5bf0(void* apData, int aiValue);

void FUN_142a56030()
{
	FUN_1414a5bf0(DAT_145a01720, 0);
}
}   // namespace f4m_142a56030

// @f4 0x142a56040
namespace f4m_142a56040 {
extern float DAT_145a01734;
extern float DAT_145a01738;

void FUN_142a56040()
{
    DAT_145a01738 = DAT_145a01734;
}
}   // namespace f4m_142a56040

// @f4 0x142a56060
namespace f4m_142a56060 {
extern float DAT_145a01728;
extern float DAT_145a0172c;

void FUN_142a56060()
{
    DAT_145a0172c = DAT_145a01728;
}
}   // namespace f4m_142a56060

// @f4 0x142a56080
namespace f4m_142a56080 {
extern float DAT_145a01728;
extern float DAT_145a01730;

void FUN_142a56080()
{
    DAT_145a01730 = DAT_145a01728;
}
}   // namespace f4m_142a56080

// @f4 0x142a560a0
namespace f4m_142a560a0 {
extern unsigned char DAT_1438cd038[];
void FUN_142bb8430();
int FUN_142936bcc(void (*callback)());

// src: REASONED; clears the entry pointers and registers the exit callback.
int FUN_142a560a0() {
    struct StaticPointerTableEntry { void* pointer; uint64_t state; };
    const int entryCount = 0x200000;
    int remaining = entryCount - 1;
    auto entry = reinterpret_cast<StaticPointerTableEntry*>(DAT_1438cd038);
    do {
        entry->pointer = nullptr;
        ++entry;
    } while (--remaining >= 0);
    return FUN_142936bcc(FUN_142bb8430);
}
}   // namespace f4m_142a560a0

// @f4 0x142a560d0
namespace f4m_142a560d0 {
extern uint8_t DAT_1438cd028;
void* FUN_141b10910(void*);

void* FUN_142a560d0(void) {
    return FUN_141b10910(&DAT_1438cd028);
}
}   // namespace f4m_142a560d0

// @f4 0x142a560e0
namespace f4m_142a560e0 {
extern uint8_t DAT_142bb8490;
void* FUN_142936bcc(void*);

void* FUN_142a560e0(void) {
    return FUN_142936bcc(&DAT_142bb8490);
}
}   // namespace f4m_142a560e0

// @f4 0x142a560f0
namespace f4m_142a560f0 {
extern uint8_t DAT_142bb84a0;
void* FUN_142936bcc(void*);

void* FUN_142a560f0(void) {
    return FUN_142936bcc(&DAT_142bb84a0);
}
}   // namespace f4m_142a560f0

// @f4 0x142a56100
namespace f4m_142a56100 {
extern uint8_t DAT_142bb84b0;
void* FUN_142936bcc(void*);

void* FUN_142a56100(void) {
    return FUN_142936bcc(&DAT_142bb84b0);
}
}   // namespace f4m_142a56100

// @f4 0x142a56110
namespace f4m_142a56110 {
extern uint8_t DAT_142bb84c0;
void* FUN_142936bcc(void*);

void* FUN_142a56110(void) {
    return FUN_142936bcc(&DAT_142bb84c0);
}
}   // namespace f4m_142a56110

// @f4 0x142a56120
namespace f4m_142a56120 {
extern uint8_t DAT_142bb84d0;
void* FUN_142936bcc(void*);

void* FUN_142a56120(void) {
    return FUN_142936bcc(&DAT_142bb84d0);
}
}   // namespace f4m_142a56120

// @f4 0x142a56130
namespace f4m_142a56130 {
extern uint8_t DAT_142bb84e0;
void* FUN_142936bcc(void*);

void* FUN_142a56130(void) {
    return FUN_142936bcc(&DAT_142bb84e0);
}
}   // namespace f4m_142a56130

// @f4 0x142a56140
namespace f4m_142a56140 {
// One definition, two functions: its dynamic initializer 0x142a56140 and its atexit destructor 0x142bb84f0.
BSFixedString DAT_1458cd050;
}   // namespace f4m_142a56140

// @f4 0x142a56160
namespace f4m_142a56160 {
extern float DAT_145a02f94;
extern float DAT_145a02f90;

// Static initialiser: derives the scaled setting from its base value.
void FUN_142a56160()
{
    DAT_145a02f90 = DAT_145a02f94 * 15.0f;
}
}   // namespace f4m_142a56160

// @f4 0x142a56180
namespace f4m_142a56180 {
extern float DAT_143734e20;
extern float DAT_145a02f94;

void FUN_142a56180()
{
    DAT_145a02f94 = DAT_143734e20;
}
}   // namespace f4m_142a56180

// @f4 0x142a561a0
namespace f4m_142a561a0 {
extern unsigned char DAT_145a02fa0[];
void FUN_1414a5bf0(void* apData, int aiValue);

void FUN_142a561a0()
{
	FUN_1414a5bf0(DAT_145a02fa0, 0);
}
}   // namespace f4m_142a561a0

// @f4 0x142a561b0
namespace f4m_142a561b0 {
struct BSTScatterTable_142a561b0 {
    uint8_t pad[0x1818];
    void* entries;
};

struct BSTFactoryManager_142a561b0 {
    uint64_t pad;
    BSTScatterTable_142a561b0 table;
};

struct NoOpPreviousValueFunctor_142a561b0 {};

extern "C" {
    extern void* DAT_143734e50;
    extern uint64_t DAT_145a02fb8;
    extern const void* DAT_142ceeed0[];
    void FUN_142bb8500();
    int atexit(void (*func)(void));
    BSTFactoryManager_142a561b0& FUN_1406a90b0();
    void FUN_141b10830(uint32_t& outHash, uint64_t key, uint32_t seed);
    bool FUN_1406aa990(BSTScatterTable_142a561b0* tbl, void* entries, uint32_t hash, const uint64_t& key, void* const& val, NoOpPreviousValueFunctor_142a561b0& functor);
    void FUN_1406ae060(BSTScatterTable_142a561b0* tbl);
}

static inline void InsertEntry_142a561b0(BSTScatterTable_142a561b0* table, const uint64_t& key, void* const& value) {
    uint32_t hash;
    FUN_141b10830(hash, key, 0);
    uint32_t hh = hash;
    NoOpPreviousValueFunctor_142a561b0 functor;
    if (!FUN_1406aa990(table, table->entries, hh, key, value, functor)) {
        do {
            FUN_1406ae060(table);
        } while (!FUN_1406aa990(table, table->entries, hh, key, value, functor));
    }
}

// Dynamic initializer registering an AutoRegisterCreator into BSTFactoryManager.
// src: PC_PDB_2019 0x142a561b0
int InitCreator_142a561b0() {
    {
        void* creator = &DAT_143734e50;
        BSTFactoryManager_142a561b0& mgr = FUN_1406a90b0();
        InsertEntry_142a561b0(&mgr.table, DAT_145a02fb8, creator);
        DAT_143734e50 = const_cast<void*>(static_cast<const void*>(DAT_142ceeed0));
    }
    return atexit(FUN_142bb8500);
}
}   // namespace f4m_142a561b0

// @f4 0x142a56280
namespace f4m_142a56280 {
struct BSTScatterTable_142a56280 {
    uint8_t pad[0x1818];
    void* entries;
};

struct BSTFactoryManager_142a56280 {
    uint64_t pad;
    BSTScatterTable_142a56280 table;
};

struct NoOpPreviousValueFunctor_142a56280 {};

extern "C" {
    extern void* DAT_143734e40;
    extern uint64_t DAT_145a02fb0;
    extern const void* DAT_142ceee10[];
    void FUN_142bb8510();
    int atexit(void (*func)(void));
    BSTFactoryManager_142a56280& FUN_1406a90b0();
    void FUN_141b10830(uint32_t& outHash, uint64_t key, uint32_t seed);
    bool FUN_1406aa990(BSTScatterTable_142a56280* tbl, void* entries, uint32_t hash, const uint64_t& key, void* const& val, NoOpPreviousValueFunctor_142a56280& functor);
    void FUN_1406ae060(BSTScatterTable_142a56280* tbl);
}

static inline void InsertEntry_142a56280(BSTScatterTable_142a56280* table, const uint64_t& key, void* const& value) {
    uint32_t hash;
    FUN_141b10830(hash, key, 0);
    uint32_t hh = hash;
    NoOpPreviousValueFunctor_142a56280 functor;
    if (!FUN_1406aa990(table, table->entries, hh, key, value, functor)) {
        do {
            FUN_1406ae060(table);
        } while (!FUN_1406aa990(table, table->entries, hh, key, value, functor));
    }
}

// Dynamic initializer registering an AutoRegisterCreator into BSTFactoryManager.
// src: PC_PDB_2019 0x142a56280
int InitCreator_142a56280() {
    {
        void* creator = &DAT_143734e40;
        BSTFactoryManager_142a56280& mgr = FUN_1406a90b0();
        InsertEntry_142a56280(&mgr.table, DAT_145a02fb0, creator);
        DAT_143734e40 = const_cast<void*>(static_cast<const void*>(DAT_142ceee10));
    }
    return atexit(FUN_142bb8510);
}
}   // namespace f4m_142a56280

// @f4 0x142a56350
namespace f4m_142a56350 {
struct BSTScatterTable_142a56350 {
    uint8_t pad[0x1818];
    void* entries;
};

struct BSTFactoryManager_142a56350 {
    uint64_t pad;
    BSTScatterTable_142a56350 table;
};

struct NoOpPreviousValueFunctor_142a56350 {};

extern "C" {
    extern void* DAT_143734e48;
    extern uint64_t DAT_145a02fc0;
    extern const void* DAT_142ceee70[];
    void FUN_142bb8520();
    int atexit(void (*func)(void));
    BSTFactoryManager_142a56350& FUN_1406a90b0();
    void FUN_141b10830(uint32_t& outHash, uint64_t key, uint32_t seed);
    bool FUN_1406aa990(BSTScatterTable_142a56350* tbl, void* entries, uint32_t hash, const uint64_t& key, void* const& val, NoOpPreviousValueFunctor_142a56350& functor);
    void FUN_1406ae060(BSTScatterTable_142a56350* tbl);
}

static inline void InsertEntry_142a56350(BSTScatterTable_142a56350* table, const uint64_t& key, void* const& value) {
    uint32_t hash;
    FUN_141b10830(hash, key, 0);
    uint32_t hh = hash;
    NoOpPreviousValueFunctor_142a56350 functor;
    if (!FUN_1406aa990(table, table->entries, hh, key, value, functor)) {
        do {
            FUN_1406ae060(table);
        } while (!FUN_1406aa990(table, table->entries, hh, key, value, functor));
    }
}

// Dynamic initializer registering an AutoRegisterCreator into BSTFactoryManager.
// src: PC_PDB_2019 0x142a56350
int InitCreator_142a56350() {
    {
        void* creator = &DAT_143734e48;
        BSTFactoryManager_142a56350& mgr = FUN_1406a90b0();
        InsertEntry_142a56350(&mgr.table, DAT_145a02fc0, creator);
        DAT_143734e48 = const_cast<void*>(static_cast<const void*>(DAT_142ceee70));
    }
    return atexit(FUN_142bb8520);
}
}   // namespace f4m_142a56350

// @f4 0x142a56420
namespace f4m_142a56420 {
struct BSTScatterTable_142a56420 {
    uint8_t pad[0x1818];
    void* entries;
};

struct BSTFactoryManager_142a56420 {
    uint64_t pad;
    BSTScatterTable_142a56420 table;
};

struct NoOpPreviousValueFunctor_142a56420 {};

extern "C" {
    extern void* DAT_143734e28;
    extern uint64_t DAT_145a02fc8;
    extern const void* DAT_142ceecf0[];
    void FUN_142bb8530();
    int atexit(void (*func)(void));
    BSTFactoryManager_142a56420& FUN_1406a90b0();
    void FUN_141b10830(uint32_t& outHash, uint64_t key, uint32_t seed);
    bool FUN_1406aa990(BSTScatterTable_142a56420* tbl, void* entries, uint32_t hash, const uint64_t& key, void* const& val, NoOpPreviousValueFunctor_142a56420& functor);
    void FUN_1406ae060(BSTScatterTable_142a56420* tbl);
}

static inline void InsertEntry_142a56420(BSTScatterTable_142a56420* table, const uint64_t& key, void* const& value) {
    uint32_t hash;
    FUN_141b10830(hash, key, 0);
    uint32_t hh = hash;
    NoOpPreviousValueFunctor_142a56420 functor;
    if (!FUN_1406aa990(table, table->entries, hh, key, value, functor)) {
        do {
            FUN_1406ae060(table);
        } while (!FUN_1406aa990(table, table->entries, hh, key, value, functor));
    }
}

// Dynamic initializer registering an AutoRegisterCreator into BSTFactoryManager.
// src: PC_PDB_2019 0x142a56420
int InitCreator_142a56420() {
    {
        void* creator = &DAT_143734e28;
        BSTFactoryManager_142a56420& mgr = FUN_1406a90b0();
        InsertEntry_142a56420(&mgr.table, DAT_145a02fc8, creator);
        DAT_143734e28 = const_cast<void*>(static_cast<const void*>(DAT_142ceecf0));
    }
    return atexit(FUN_142bb8530);
}
}   // namespace f4m_142a56420

// @f4 0x142a564f0
namespace f4m_142a564f0 {
struct Object;

struct Object
{
    uint8_t pad0[0x8];
    unsigned char m8; // +0x8
};

extern unsigned char DAT_142ceecd0[];
extern unsigned char DAT_142ceecf0[];
extern void* DAT_145a02fe0;
Object* FUN_1406a90b0();
void* FUN_1406ae290(void*, void*, void*);
void* FUN_141b41d40(void*, const char*);
void* FUN_141b41e60(void*);
void FUN_142936bcc(void (*)());
void FUN_142bb8540();

void FUN_142a564f0()
{
    {
        __int64 tmp;
        void* tmp2;
        void* result = FUN_141b41d40(&tmp, "LocationSelector");
        DAT_145a02fe0 = DAT_142ceecd0;
        tmp2 = &DAT_145a02fe0;
        Object* result2 = (Object*)FUN_1406a90b0();
        FUN_1406ae290(&result2->m8, result, &tmp2);
        DAT_145a02fe0 = DAT_142ceecf0;
        FUN_141b41e60(&tmp);
    }
    FUN_142936bcc(FUN_142bb8540);
}
}   // namespace f4m_142a564f0

// @f4 0x142a56570
namespace f4m_142a56570 {
struct BSTScatterTable_142a56570 {
    uint8_t pad[0x1818];
    void* entries;
};

struct BSTFactoryManager_142a56570 {
    uint64_t pad;
    BSTScatterTable_142a56570 table;
};

struct NoOpPreviousValueFunctor_142a56570 {};

extern "C" {
    extern void* DAT_143734e58;
    extern uint64_t DAT_145a02fd8;
    extern const void* DAT_142ceef30[];
    void FUN_142bb8550();
    int atexit(void (*func)(void));
    BSTFactoryManager_142a56570& FUN_1406a90b0();
    void FUN_141b10830(uint32_t& outHash, uint64_t key, uint32_t seed);
    bool FUN_1406aa990(BSTScatterTable_142a56570* tbl, void* entries, uint32_t hash, const uint64_t& key, void* const& val, NoOpPreviousValueFunctor_142a56570& functor);
    void FUN_1406ae060(BSTScatterTable_142a56570* tbl);
}

static inline void InsertEntry_142a56570(BSTScatterTable_142a56570* table, const uint64_t& key, void* const& value) {
    uint32_t hash;
    FUN_141b10830(hash, key, 0);
    uint32_t hh = hash;
    NoOpPreviousValueFunctor_142a56570 functor;
    if (!FUN_1406aa990(table, table->entries, hh, key, value, functor)) {
        do {
            FUN_1406ae060(table);
        } while (!FUN_1406aa990(table, table->entries, hh, key, value, functor));
    }
}

// Dynamic initializer registering an AutoRegisterCreator into BSTFactoryManager.
// src: PC_PDB_2019 0x142a56570
int InitCreator_142a56570() {
    {
        void* creator = &DAT_143734e58;
        BSTFactoryManager_142a56570& mgr = FUN_1406a90b0();
        InsertEntry_142a56570(&mgr.table, DAT_145a02fd8, creator);
        DAT_143734e58 = const_cast<void*>(static_cast<const void*>(DAT_142ceef30));
    }
    return atexit(FUN_142bb8550);
}
}   // namespace f4m_142a56570

// @f4 0x142a56640
namespace f4m_142a56640 {
struct BSTScatterTable_142a56640 {
    uint8_t pad[0x1818];
    void* entries;
};

struct BSTFactoryManager_142a56640 {
    uint64_t pad;
    BSTScatterTable_142a56640 table;
};

struct NoOpPreviousValueFunctor_142a56640 {};

extern "C" {
    extern void* DAT_143734e38;
    extern uint64_t DAT_145a02fa8;
    extern const void* DAT_142ceedb0[];
    void FUN_142bb8560();
    int atexit(void (*func)(void));
    BSTFactoryManager_142a56640& FUN_1406a90b0();
    void FUN_141b10830(uint32_t& outHash, uint64_t key, uint32_t seed);
    bool FUN_1406aa990(BSTScatterTable_142a56640* tbl, void* entries, uint32_t hash, const uint64_t& key, void* const& val, NoOpPreviousValueFunctor_142a56640& functor);
    void FUN_1406ae060(BSTScatterTable_142a56640* tbl);
}

static inline void InsertEntry_142a56640(BSTScatterTable_142a56640* table, const uint64_t& key, void* const& value) {
    uint32_t hash;
    FUN_141b10830(hash, key, 0);
    uint32_t hh = hash;
    NoOpPreviousValueFunctor_142a56640 functor;
    if (!FUN_1406aa990(table, table->entries, hh, key, value, functor)) {
        do {
            FUN_1406ae060(table);
        } while (!FUN_1406aa990(table, table->entries, hh, key, value, functor));
    }
}

// Dynamic initializer registering an AutoRegisterCreator into BSTFactoryManager.
// src: PC_PDB_2019 0x142a56640
int InitCreator_142a56640() {
    {
        void* creator = &DAT_143734e38;
        BSTFactoryManager_142a56640& mgr = FUN_1406a90b0();
        InsertEntry_142a56640(&mgr.table, DAT_145a02fa8, creator);
        DAT_143734e38 = const_cast<void*>(static_cast<const void*>(DAT_142ceedb0));
    }
    return atexit(FUN_142bb8560);
}
}   // namespace f4m_142a56640

// @f4 0x142a56710
namespace f4m_142a56710 {
struct BSTScatterTable_142a56710 {
    uint8_t pad[0x1818];
    void* entries;
};

struct BSTFactoryManager_142a56710 {
    uint64_t pad;
    BSTScatterTable_142a56710 table;
};

struct NoOpPreviousValueFunctor_142a56710 {};

extern "C" {
    extern void* DAT_143734e30;
    extern uint64_t DAT_145a02fd0;
    extern const void* DAT_142ceed50[];
    void FUN_142bb8570();
    int atexit(void (*func)(void));
    BSTFactoryManager_142a56710& FUN_1406a90b0();
    void FUN_141b10830(uint32_t& outHash, uint64_t key, uint32_t seed);
    bool FUN_1406aa990(BSTScatterTable_142a56710* tbl, void* entries, uint32_t hash, const uint64_t& key, void* const& val, NoOpPreviousValueFunctor_142a56710& functor);
    void FUN_1406ae060(BSTScatterTable_142a56710* tbl);
}

static inline void InsertEntry_142a56710(BSTScatterTable_142a56710* table, const uint64_t& key, void* const& value) {
    uint32_t hash;
    FUN_141b10830(hash, key, 0);
    uint32_t hh = hash;
    NoOpPreviousValueFunctor_142a56710 functor;
    if (!FUN_1406aa990(table, table->entries, hh, key, value, functor)) {
        do {
            FUN_1406ae060(table);
        } while (!FUN_1406aa990(table, table->entries, hh, key, value, functor));
    }
}

// Dynamic initializer registering an AutoRegisterCreator into BSTFactoryManager.
// src: PC_PDB_2019 0x142a56710
int InitCreator_142a56710() {
    {
        void* creator = &DAT_143734e30;
        BSTFactoryManager_142a56710& mgr = FUN_1406a90b0();
        InsertEntry_142a56710(&mgr.table, DAT_145a02fd0, creator);
        DAT_143734e30 = const_cast<void*>(static_cast<const void*>(DAT_142ceed50));
    }
    return atexit(FUN_142bb8570);
}
}   // namespace f4m_142a56710

// @f4 0x142a567e0
namespace f4m_142a567e0 {
extern float DAT_145a02f90;
extern float DAT_145a02f98;

void FUN_142a567e0()
{
    DAT_145a02f98 = DAT_145a02f90;
}
}   // namespace f4m_142a567e0

// @f4 0x142a569d0
namespace f4m_142a569d0 {
// One definition, two functions: its dynamic initializer 0x142a569d0 and its atexit destructor 0x142bb8690.
BSFixedString DAT_1458cd030;
}   // namespace f4m_142a569d0

// @f4 0x142a569f0
namespace f4m_142a569f0 {
// One definition, two functions: its dynamic initializer 0x142a569f0 and its atexit destructor 0x142bb86a0.
BSFixedString DAT_1458cd050;
}   // namespace f4m_142a569f0

// @f4 0x142a56a10
namespace f4m_142a56a10 {
extern float DAT_145a02fec;
extern float DAT_142c494e8;
extern float DAT_145a02fe8;

void FUN_142a56a10()
{
	DAT_145a02fe8 = DAT_142c494e8 * DAT_145a02fec;
}
}   // namespace f4m_142a56a10

// @f4 0x142a56a30
namespace f4m_142a56a30 {
extern float DAT_143736140;
extern float DAT_145a02fec;

void FUN_142a56a30()
{
    DAT_145a02fec = DAT_143736140;
}
}   // namespace f4m_142a56a30

// @f4 0x142a56a50
namespace f4m_142a56a50 {
extern unsigned char DAT_145a02ff8[];
void FUN_1414a5bf0(void* apData, int aiValue);

void FUN_142a56a50()
{
	FUN_1414a5bf0(DAT_145a02ff8, 0);
}
}   // namespace f4m_142a56a50

// @f4 0x142a56a60
namespace f4m_142a56a60 {
struct BSTScatterTable_142a56a60 {
    uint8_t pad[0x1818];
    void* entries;
};

struct BSTFactoryManager_142a56a60 {
    uint64_t pad;
    BSTScatterTable_142a56a60 table;
};

struct NoOpPreviousValueFunctor_142a56a60 {};

extern "C" {
    extern void* DAT_143736148;
    extern uint64_t DAT_145a03000;
    extern const void* DAT_142cef1a8[];
    void FUN_142bb86b0();
    int atexit(void (*func)(void));
    BSTFactoryManager_142a56a60& FUN_1406a90b0();
    void FUN_141b10830(uint32_t& outHash, uint64_t key, uint32_t seed);
    bool FUN_1406aa990(BSTScatterTable_142a56a60* tbl, void* entries, uint32_t hash, const uint64_t& key, void* const& val, NoOpPreviousValueFunctor_142a56a60& functor);
    void FUN_1406ae060(BSTScatterTable_142a56a60* tbl);
}

static inline void InsertEntry_142a56a60(BSTScatterTable_142a56a60* table, const uint64_t& key, void* const& value) {
    uint32_t hash;
    FUN_141b10830(hash, key, 0);
    uint32_t hh = hash;
    NoOpPreviousValueFunctor_142a56a60 functor;
    if (!FUN_1406aa990(table, table->entries, hh, key, value, functor)) {
        do {
            FUN_1406ae060(table);
        } while (!FUN_1406aa990(table, table->entries, hh, key, value, functor));
    }
}

// Dynamic initializer registering an AutoRegisterCreator into BSTFactoryManager.
// src: PC_PDB_2019 0x142a56a60
int InitCreator_142a56a60() {
    {
        void* creator = &DAT_143736148;
        BSTFactoryManager_142a56a60& mgr = FUN_1406a90b0();
        InsertEntry_142a56a60(&mgr.table, DAT_145a03000, creator);
        DAT_143736148 = const_cast<void*>(static_cast<const void*>(DAT_142cef1a8));
    }
    return atexit(FUN_142bb86b0);
}
}   // namespace f4m_142a56a60

// @f4 0x142a56b30
namespace f4m_142a56b30 {
extern float DAT_145a02fe8;
extern float DAT_145a02ff0;

void FUN_142a56b30()
{
    DAT_145a02ff0 = DAT_145a02fe8;
}
}   // namespace f4m_142a56b30

// @f4 0x142a56bf0
namespace f4m_142a56bf0 {
// One definition, two functions: its dynamic initializer 0x142a56bf0 and its atexit destructor 0x142bb8770.
BSFixedString DAT_1458cd030;
}   // namespace f4m_142a56bf0

// @f4 0x142a56c10
namespace f4m_142a56c10 {
// One definition, two functions: its dynamic initializer 0x142a56c10 and its atexit destructor 0x142bb8780.
BSFixedString DAT_1458cd050;
}   // namespace f4m_142a56c10

// @f4 0x142a56c30
namespace f4m_142a56c30 {
extern float DAT_145a0300c;
extern float DAT_142c494e8;
extern float DAT_145a03008;

void FUN_142a56c30()
{
	DAT_145a03008 = DAT_142c494e8 * DAT_145a0300c;
}
}   // namespace f4m_142a56c30

// @f4 0x142a56c50
namespace f4m_142a56c50 {
extern float DAT_143736348;
extern float DAT_145a0300c;

void FUN_142a56c50()
{
    DAT_145a0300c = DAT_143736348;
}
}   // namespace f4m_142a56c50

// @f4 0x142a56c70
namespace f4m_142a56c70 {
extern unsigned char DAT_145a03018[];
void FUN_1414a5bf0(void* apData, int aiValue);

void FUN_142a56c70()
{
	FUN_1414a5bf0(DAT_145a03018, 0);
}
}   // namespace f4m_142a56c70

// @f4 0x142a56c80
namespace f4m_142a56c80 {
struct BSTScatterTable_142a56c80 {
    uint8_t pad[0x1818];
    void* entries;
};

struct BSTFactoryManager_142a56c80 {
    uint64_t pad;
    BSTScatterTable_142a56c80 table;
};

struct NoOpPreviousValueFunctor_142a56c80 {};

extern "C" {
    extern void* DAT_143736350;
    extern uint64_t DAT_145a03020;
    extern const void* DAT_142cef408[];
    void FUN_142bb8790();
    int atexit(void (*func)(void));
    BSTFactoryManager_142a56c80& FUN_1406a90b0();
    void FUN_141b10830(uint32_t& outHash, uint64_t key, uint32_t seed);
    bool FUN_1406aa990(BSTScatterTable_142a56c80* tbl, void* entries, uint32_t hash, const uint64_t& key, void* const& val, NoOpPreviousValueFunctor_142a56c80& functor);
    void FUN_1406ae060(BSTScatterTable_142a56c80* tbl);
}

static inline void InsertEntry_142a56c80(BSTScatterTable_142a56c80* table, const uint64_t& key, void* const& value) {
    uint32_t hash;
    FUN_141b10830(hash, key, 0);
    uint32_t hh = hash;
    NoOpPreviousValueFunctor_142a56c80 functor;
    if (!FUN_1406aa990(table, table->entries, hh, key, value, functor)) {
        do {
            FUN_1406ae060(table);
        } while (!FUN_1406aa990(table, table->entries, hh, key, value, functor));
    }
}

// Dynamic initializer registering an AutoRegisterCreator into BSTFactoryManager.
// src: PC_PDB_2019 0x142a56c80
int InitCreator_142a56c80() {
    {
        void* creator = &DAT_143736350;
        BSTFactoryManager_142a56c80& mgr = FUN_1406a90b0();
        InsertEntry_142a56c80(&mgr.table, DAT_145a03020, creator);
        DAT_143736350 = const_cast<void*>(static_cast<const void*>(DAT_142cef408));
    }
    return atexit(FUN_142bb8790);
}
}   // namespace f4m_142a56c80

// @f4 0x142a56d50
namespace f4m_142a56d50 {
extern float DAT_145a03008;
extern float DAT_145a03010;

void FUN_142a56d50()
{
    DAT_145a03010 = DAT_145a03008;
}
}   // namespace f4m_142a56d50

// @f4 0x142a56dc0
namespace f4m_142a56dc0 {
// One definition, two functions: its dynamic initializer 0x142a56dc0 and its atexit destructor 0x142bb87d0.
BSFixedString DAT_145a03030;
}   // namespace f4m_142a56dc0

// @f4 0x142a56de0
namespace f4m_142a56de0 {
extern unsigned char DAT_145a03028[];
void FUN_1414a5bf0(void* apData, int aiValue);

void FUN_142a56de0()
{
	FUN_1414a5bf0(DAT_145a03028, 0);
}
}   // namespace f4m_142a56de0

// @f4 0x142a56df0
namespace f4m_142a56df0 {
extern unsigned char DAT_1438cd038[];
void FUN_142bb87f0();
int FUN_142936bcc(void (*callback)());

// src: REASONED; clears the entry pointers and registers the exit callback.
int FUN_142a56df0() {
    struct StaticPointerTableEntry { void* pointer; uint64_t state; };
    const int entryCount = 0x200000;
    int remaining = entryCount - 1;
    auto entry = reinterpret_cast<StaticPointerTableEntry*>(DAT_1438cd038);
    do {
        entry->pointer = nullptr;
        ++entry;
    } while (--remaining >= 0);
    return FUN_142936bcc(FUN_142bb87f0);
}
}   // namespace f4m_142a56df0

// @f4 0x142a56e20
namespace f4m_142a56e20 {
extern uint8_t DAT_1438cd028;
void* FUN_141b10910(void*);

void* FUN_142a56e20(void) {
    return FUN_141b10910(&DAT_1438cd028);
}
}   // namespace f4m_142a56e20

// @f4 0x142a56e30
namespace f4m_142a56e30 {
extern uint8_t DAT_142bb8850;
void* FUN_142936bcc(void*);

void* FUN_142a56e30(void) {
    return FUN_142936bcc(&DAT_142bb8850);
}
}   // namespace f4m_142a56e30

// @f4 0x142a56e40
namespace f4m_142a56e40 {
extern uint8_t DAT_142bb8860;
void* FUN_142936bcc(void*);

void* FUN_142a56e40(void) {
    return FUN_142936bcc(&DAT_142bb8860);
}
}   // namespace f4m_142a56e40

// @f4 0x142a56e50
namespace f4m_142a56e50 {
extern uint8_t DAT_142bb8870;
void* FUN_142936bcc(void*);

void* FUN_142a56e50(void) {
    return FUN_142936bcc(&DAT_142bb8870);
}
}   // namespace f4m_142a56e50

// @f4 0x142a56e60
namespace f4m_142a56e60 {
extern uint8_t DAT_142bb8880;
void* FUN_142936bcc(void*);

void* FUN_142a56e60(void) {
    return FUN_142936bcc(&DAT_142bb8880);
}
}   // namespace f4m_142a56e60

// @f4 0x142a56e70
namespace f4m_142a56e70 {
// One definition, two functions: its dynamic initializer 0x142a56e70 and its atexit destructor 0x142bb8890.
BSFixedString DAT_145a030a0;
}   // namespace f4m_142a56e70

// @f4 0x142a56e90
namespace f4m_142a56e90 {
// One definition, two functions: its dynamic initializer 0x142a56e90 and its atexit destructor 0x142bb88a0.
BSFixedString DAT_145a030b0;
}   // namespace f4m_142a56e90

// @f4 0x142a56eb0
namespace f4m_142a56eb0 {
// One definition, two functions: its dynamic initializer 0x142a56eb0 and its atexit destructor 0x142bb88b0.
BSFixedString DAT_145a030d0;
}   // namespace f4m_142a56eb0

// @f4 0x142a56ed0
namespace f4m_142a56ed0 {
// One definition, two functions: its dynamic initializer 0x142a56ed0 and its atexit destructor 0x142bb88c0.
BSFixedString DAT_145a030c0;
}   // namespace f4m_142a56ed0

// @f4 0x142a56ef0
namespace f4m_142a56ef0 {
// One definition, two functions: its dynamic initializer 0x142a56ef0 and its atexit destructor 0x142bb88d0.
BSFixedString DAT_1458cd128;
}   // namespace f4m_142a56ef0

// @f4 0x142a56f10
namespace f4m_142a56f10 {
// One definition, two functions: its dynamic initializer 0x142a56f10 and its atexit destructor 0x142bb88e0.
BSFixedString DAT_145a030e0;
}   // namespace f4m_142a56f10

// @f4 0x142a56f30
namespace f4m_142a56f30 {
// One definition, two functions: its dynamic initializer 0x142a56f30 and its atexit destructor 0x142bb88f0.
BSFixedString DAT_145a030f0;
}   // namespace f4m_142a56f30

// @f4 0x142a56f50
namespace f4m_142a56f50 {
// One definition, two functions: its dynamic initializer 0x142a56f50 and its atexit destructor 0x142bb8900.
BSFixedString DAT_145a03100;
}   // namespace f4m_142a56f50

// @f4 0x142a56f70
namespace f4m_142a56f70 {
// One definition, two functions: its dynamic initializer 0x142a56f70 and its atexit destructor 0x142bb8910.
BSFixedString DAT_145a03110;
}   // namespace f4m_142a56f70

// @f4 0x142a56f90
namespace f4m_142a56f90 {
// One definition, two functions: its dynamic initializer 0x142a56f90 and its atexit destructor 0x142bb8920.
BSFixedString DAT_145a03120;
}   // namespace f4m_142a56f90

// @f4 0x142a56fb0
namespace f4m_142a56fb0 {
// One definition, two functions: its dynamic initializer 0x142a56fb0 and its atexit destructor 0x142bb8930.
BSFixedString DAT_145a03130;
}   // namespace f4m_142a56fb0

// @f4 0x142a56fd0
namespace f4m_142a56fd0 {
// One definition, two functions: its dynamic initializer 0x142a56fd0 and its atexit destructor 0x142bb8940.
BSFixedString DAT_145a03138;
}   // namespace f4m_142a56fd0

// @f4 0x142a56ff0
namespace f4m_142a56ff0 {
// One definition, two functions: its dynamic initializer 0x142a56ff0 and its atexit destructor 0x142bb8950.
BSFixedString DAT_145a03148;
}   // namespace f4m_142a56ff0

// @f4 0x142a56800
namespace f4m_142a56800 {
// One definition, two functions: its dynamic initializer 0x142a56800 and its atexit destructor 0x142bb8580.
BSFixedString DAT_145a02fb8("Bool");
}   // namespace f4m_142a56800

// @f4 0x142a56890
namespace f4m_142a56890 {
// One definition, two functions: its dynamic initializer 0x142a56890 and its atexit destructor 0x142bb85b0.
BSFixedString DAT_145a02fc8("Location");
}   // namespace f4m_142a56890

// @f4 0x142a56830
namespace f4m_142a56830 {
// One definition, two functions: its dynamic initializer 0x142a56830 and its atexit destructor 0x142bb8590.
BSFixedString DAT_145a02fb0("Float");
}   // namespace f4m_142a56830

// @f4 0x142a56920
namespace f4m_142a56920 {
// One definition, two functions: its dynamic initializer 0x142a56920 and its atexit destructor 0x142bb85e0.
BSFixedString DAT_145a02fd0("TargetSelector");
}   // namespace f4m_142a56920

// @f4 0x142a56b50
namespace f4m_142a56b50 {
// One definition, two functions: its dynamic initializer 0x142a56b50 and its atexit destructor 0x142bb86c0.
BSFixedString DAT_145a03000("ObjectList");
}   // namespace f4m_142a56b50

// @f4 0x142a568c0
namespace f4m_142a568c0 {
// One definition, two functions: its dynamic initializer 0x142a568c0 and its atexit destructor 0x142bb85c0.
BSFixedString DAT_145a02fd8("LocWrapper");
}   // namespace f4m_142a568c0

// @f4 0x142a56d70
namespace f4m_142a56d70 {
// One definition, two functions: its dynamic initializer 0x142a56d70 and its atexit destructor 0x142bb87a0.
BSFixedString DAT_145a03020("SingleRef");
}   // namespace f4m_142a56d70

// @f4 0x142a56860
namespace f4m_142a56860 {
// One definition, two functions: its dynamic initializer 0x142a56860 and its atexit destructor 0x142bb85a0.
BSFixedString DAT_145a02fc0("Int");
}   // namespace f4m_142a56860

// @f4 0x142a568f0
namespace f4m_142a568f0 {
// One definition, two functions: its dynamic initializer 0x142a568f0 and its atexit destructor 0x142bb85d0.
BSFixedString DAT_145a02fa8("Ref");
}   // namespace f4m_142a568f0

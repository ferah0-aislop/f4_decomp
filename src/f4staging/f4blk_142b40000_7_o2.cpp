// src/f4staging/f4blk_142b40000_7_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#define BSFIXEDSTRING_ALL_CLASSES
#include "f4_common.h"
#include <new>
#include <stdlib.h>
#include "BSFixedString.h"

// @f4 0x142b47000
namespace f4m_142b47000 {
void FUN_142936bcc(void (*)());
void FUN_142c06ef0();

void FUN_142b47000()
{
    FUN_142936bcc(FUN_142c06ef0);
}
}   // namespace f4m_142b47000

// @f4 0x142b47010
namespace f4m_142b47010 {
void FUN_142936bcc(void (*)());
void FUN_142c06f00();

void FUN_142b47010()
{
    FUN_142936bcc(FUN_142c06f00);
}
}   // namespace f4m_142b47010

// @f4 0x142b47020
namespace f4m_142b47020 {
void FUN_142936bcc(void (*)());
void FUN_142c06f10();

void FUN_142b47020()
{
    FUN_142936bcc(FUN_142c06f10);
}
}   // namespace f4m_142b47020

// @f4 0x142b47030
namespace f4m_142b47030 {
extern void* DAT_145a73890;

void FUN_142b47030()
{
    DAT_145a73890 = 0;
}
}   // namespace f4m_142b47030

// @f4 0x142b47040
namespace f4m_142b47040 {
extern void* DAT_145a73898;

void FUN_142b47040()
{
    DAT_145a73898 = 0;
}
}   // namespace f4m_142b47040

// @f4 0x142b47050
namespace f4m_142b47050 {
void FUN_142936bcc(void (*)());
void FUN_142c06f20();

void FUN_142b47050()
{
    FUN_142936bcc(FUN_142c06f20);
}
}   // namespace f4m_142b47050

// @f4 0x142b47060
namespace f4m_142b47060 {
void FUN_142936bcc(void (*)());
void FUN_142c06f30();

void FUN_142b47060()
{
    FUN_142936bcc(FUN_142c06f30);
}
}   // namespace f4m_142b47060

// @f4 0x142b47070
namespace f4m_142b47070 {
void FUN_142936bcc(void (*)());
void FUN_142c06f40();

void FUN_142b47070()
{
    FUN_142936bcc(FUN_142c06f40);
}
}   // namespace f4m_142b47070

// @f4 0x142b47080
namespace f4m_142b47080 {
extern void* DAT_145a73890;

void FUN_142b47080()
{
    DAT_145a73890 = 0;
}
}   // namespace f4m_142b47080

// @f4 0x142b47090
namespace f4m_142b47090 {
extern void* DAT_145a73898;

void FUN_142b47090()
{
    DAT_145a73898 = 0;
}
}   // namespace f4m_142b47090

// @f4 0x142b470a0
namespace f4m_142b470a0 {
void FUN_142936bcc(void (*)());
void FUN_142c06f50();

void FUN_142b470a0()
{
    FUN_142936bcc(FUN_142c06f50);
}
}   // namespace f4m_142b470a0

// @f4 0x142b470b0
namespace f4m_142b470b0 {
void FUN_142936bcc(void (*)());
void FUN_142c06f60();

void FUN_142b470b0()
{
    FUN_142936bcc(FUN_142c06f60);
}
}   // namespace f4m_142b470b0

// @f4 0x142b470c0
namespace f4m_142b470c0 {
void FUN_142936bcc(void (*)());
void FUN_142c06f70();

void FUN_142b470c0()
{
    FUN_142936bcc(FUN_142c06f70);
}
}   // namespace f4m_142b470c0

// @f4 0x142b470d0
namespace f4m_142b470d0 {
extern void* DAT_145a73890;

void FUN_142b470d0()
{
    DAT_145a73890 = 0;
}
}   // namespace f4m_142b470d0

// @f4 0x142b470e0
namespace f4m_142b470e0 {
extern void* DAT_145a73898;

void FUN_142b470e0()
{
    DAT_145a73898 = 0;
}
}   // namespace f4m_142b470e0

// @f4 0x142b470f0
namespace f4m_142b470f0 {
void FUN_142936bcc(void (*)());
void FUN_142c06f80();

void FUN_142b470f0()
{
    FUN_142936bcc(FUN_142c06f80);
}
}   // namespace f4m_142b470f0

// @f4 0x142b47100
namespace f4m_142b47100 {
void FUN_142936bcc(void (*)());
void FUN_142c06f90();

void FUN_142b47100()
{
    FUN_142936bcc(FUN_142c06f90);
}
}   // namespace f4m_142b47100

// @f4 0x142b47110
namespace f4m_142b47110 {
void FUN_142936bcc(void (*)());
void FUN_142c06fa0();

void FUN_142b47110()
{
    FUN_142936bcc(FUN_142c06fa0);
}
}   // namespace f4m_142b47110

// @f4 0x142b47120
namespace f4m_142b47120 {
extern void* DAT_145a73890;

void FUN_142b47120()
{
    DAT_145a73890 = 0;
}
}   // namespace f4m_142b47120

// @f4 0x142b47130
namespace f4m_142b47130 {
extern void* DAT_145a73898;

void FUN_142b47130()
{
    DAT_145a73898 = 0;
}
}   // namespace f4m_142b47130

// @f4 0x142b47140
namespace f4m_142b47140 {
// The pool's allocator: a pair of callbacks, built and copied by out-of-line helpers.
namespace FUN_1425a7e60
{
    struct PoolCallbacks
    {
        PoolCallbacks(void* allocateFn, void* releaseFn);
        PoolCallbacks() {}
        ~PoolCallbacks() {}

        void* allocate;
        void* release;
    };
}
using FUN_1425a7e60::PoolCallbacks;

PoolCallbacks* FUN_1425a7e40(PoolCallbacks* dest, const PoolCallbacks& src);  // copies the pair

extern char DAT_14257a1b0;
extern char DAT_14257ab30;

namespace bnet
{
    namespace _impl
    {
        // src: RTTI (vtable ??_7IPool@_impl@bnet@@6B@): the pool interface.
        class IPool
        {
        public:
            virtual ~IPool();
        };

        // src: RTTI (vtable ??_7?$FixedPool@$0CIAAA@$02@_impl@bnet@@6B@): COUNT blocks of SIZE bytes.
        template <unsigned int SIZE, unsigned int COUNT>
        class FixedPool : public IPool
        {
        public:
            FixedPool(const PoolCallbacks& callbacks)
            {
                FUN_1425a7e40(&m_callbacks, callbacks);
                memset(&m_used, 0, sizeof(m_used));
                for (unsigned int i = 0; i < COUNT; ++i)
                    m_free[i] = m_blocks[i];
            }

            virtual void* Allocate();

            PoolCallbacks m_callbacks;          // +0x08
            unsigned char m_blocks[COUNT][SIZE]; // +0x18
            unsigned char* m_free[COUNT];       // +0x78018
            unsigned __int64 m_used;            // +0x78030
        };
    }
}

extern bnet::_impl::FixedPool<0x28000, 3> DAT_1466a4cf0;

void FUN_142c06fb0();  // atexit destructor of the pool

// src: reasoned. Static initializer of bnet's fixed 3 x 160 KB block pool.
void FUN_142b47140()
{
    DAT_1466a4cf0.FixedPool<0x28000, 3>::FixedPool(PoolCallbacks(&DAT_14257a1b0, &DAT_14257ab30));
    atexit(FUN_142c06fb0);
}
}   // namespace f4m_142b47140

// @f4 0x142b47680
namespace f4m_142b47680 {
void FUN_142936bcc(void (*)());
void FUN_142c07210();

void FUN_142b47680()
{
    FUN_142936bcc(FUN_142c07210);
}
}   // namespace f4m_142b47680

// @f4 0x142b47690
namespace f4m_142b47690 {
void FUN_142936bcc(void (*)());
void FUN_142c07220();

void FUN_142b47690()
{
    FUN_142936bcc(FUN_142c07220);
}
}   // namespace f4m_142b47690

// @f4 0x142b476a0
namespace f4m_142b476a0 {
void FUN_142936bcc(void (*)());
void FUN_142c07280();

void FUN_142b476a0()
{
    FUN_142936bcc(FUN_142c07280);
}
}   // namespace f4m_142b476a0

// @f4 0x142b476b0
namespace f4m_142b476b0 {
void FUN_142936bcc(void (*)());
void FUN_142c072e0();

void FUN_142b476b0()
{
    FUN_142936bcc(FUN_142c072e0);
}
}   // namespace f4m_142b476b0

// @f4 0x142b47720
namespace f4m_142b47720 {
extern int DAT_1458d4178;
extern unsigned char DAT_142c4bb83[];
extern unsigned char DAT_1458d4170[];
extern unsigned char DAT_14671e5d8[];
void FUN_141b41d40(void*, void*);
void FUN_141b41d70(void*, void*);
void FUN_142936bcc(void (*)());
void FUN_142b57d10();
void FUN_142c07360();

void FUN_142b47720()
{
    if ((DAT_1458d4178 & 1) == 0)
    {
        DAT_1458d4178 = DAT_1458d4178 | 1;
        FUN_141b41d40(DAT_1458d4170, DAT_142c4bb83);
        FUN_142936bcc(FUN_142b57d10);
    }
    FUN_141b41d70(DAT_14671e5d8, DAT_1458d4170);
    FUN_142936bcc(FUN_142c07360);
}
}   // namespace f4m_142b47720

// @f4 0x142b47d50
namespace f4m_142b47d50 {
// One definition, two functions: its dynamic initializer 0x142b47d50 and its atexit destructor 0x142c07570.
BSFixedString DAT_14671e728("<empty stack>");
}   // namespace f4m_142b47d50

// @f4 0x142b47db0
namespace f4m_142b47db0 {
// One definition, two functions: its dynamic initializer 0x142b47db0 and its atexit destructor 0x142c07590.
BSFixedString DAT_14671e738("error");
}   // namespace f4m_142b47db0

// @f4 0x142b474a0
namespace f4m_142b474a0 {
// One definition, two functions: its dynamic initializer 0x142b474a0 and its atexit destructor 0x142c07170.
BSFixedString DAT_14671e570("ScriptObject");
}   // namespace f4m_142b474a0

// @f4 0x142b47de0
namespace f4m_142b47de0 {
// One definition, two functions: its dynamic initializer 0x142b47de0 and its atexit destructor 0x142c075a0.
BSFixedString DAT_14671e748("fatal");
}   // namespace f4m_142b47de0

// @f4 0x142b47500
namespace f4m_142b47500 {
// One definition, two functions: its dynamic initializer 0x142b47500 and its atexit destructor 0x142c07190.
BSFixedString DAT_14671e568("self");
}   // namespace f4m_142b47500

// @f4 0x142b47e10
namespace f4m_142b47e10 {
// One definition, two functions: its dynamic initializer 0x142b47e10 and its atexit destructor 0x142c075b0.
BSFixedString DAT_14671e730("info");
}   // namespace f4m_142b47e10

// @f4 0x142b47530
namespace f4m_142b47530 {
// One definition, two functions: its dynamic initializer 0x142b47530 and its atexit destructor 0x142c071a0.
BSFixedString DAT_14671e560("::State");
}   // namespace f4m_142b47530

// @f4 0x142b47f00
namespace f4m_142b47f00 {
// One definition, two functions: its dynamic initializer 0x142b47f00 and its atexit destructor 0x142c07600.
BSFixedString DAT_14671e740("warning");
}   // namespace f4m_142b47f00

// @f4 0x142b47fc0
namespace f4m_142b47fc0 {
// One definition, two functions: its dynamic initializer 0x142b47fc0 and its atexit destructor 0x142c07640.
BSFixedString DAT_14671e7e8("param10");
}   // namespace f4m_142b47fc0

// @f4 0x142b47590
namespace f4m_142b47590 {
// One definition, two functions: its dynamic initializer 0x142b47590 and its atexit destructor 0x142c071c0.
BSFixedString DAT_14671e5a0("ScriptObject");
}   // namespace f4m_142b47590

// @f4 0x142b475f0
namespace f4m_142b475f0 {
// One definition, two functions: its dynamic initializer 0x142b475f0 and its atexit destructor 0x142c071e0.
BSFixedString DAT_14671e598("self");
}   // namespace f4m_142b475f0

// @f4 0x142b47ff0
namespace f4m_142b47ff0 {
// One definition, two functions: its dynamic initializer 0x142b47ff0 and its atexit destructor 0x142c07650.
BSFixedString DAT_14671e7f0("param11");
}   // namespace f4m_142b47ff0

// @f4 0x142b47620
namespace f4m_142b47620 {
// One definition, two functions: its dynamic initializer 0x142b47620 and its atexit destructor 0x142c071f0.
BSFixedString DAT_14671e590("::State");
}   // namespace f4m_142b47620

// @f4 0x142b476c0
namespace f4m_142b476c0 {
// One definition, two functions: its dynamic initializer 0x142b476c0 and its atexit destructor 0x142c07340.
BSFixedString DAT_14671e5d0("ScriptObject");
}   // namespace f4m_142b476c0

// @f4 0x142b47780
namespace f4m_142b47780 {
// One definition, two functions: its dynamic initializer 0x142b47780 and its atexit destructor 0x142c07370.
BSFixedString DAT_14671e5c8("self");
}   // namespace f4m_142b47780

// @f4 0x142b47840
namespace f4m_142b47840 {
// One definition, two functions: its dynamic initializer 0x142b47840 and its atexit destructor 0x142c073b0.
BSFixedString DAT_14671e608("");
}   // namespace f4m_142b47840

// @f4 0x142b47e70
namespace f4m_142b47e70 {
// One definition, two functions: its dynamic initializer 0x142b47e70 and its atexit destructor 0x142c075d0.
BSFixedString DAT_14671e718("self");
}   // namespace f4m_142b47e70

// @f4 0x142b47f90
namespace f4m_142b47f90 {
// One definition, two functions: its dynamic initializer 0x142b47f90 and its atexit destructor 0x142c07630.
BSFixedString DAT_14671e7f8("<native>");
}   // namespace f4m_142b47f90

// @f4 0x142b47900
namespace f4m_142b47900 {
// One definition, two functions: its dynamic initializer 0x142b47900 and its atexit destructor 0x142c073f0.
BSFixedString DAT_14671e650("ScriptObject");
}   // namespace f4m_142b47900

// @f4 0x142b47990
namespace f4m_142b47990 {
// One definition, two functions: its dynamic initializer 0x142b47990 and its atexit destructor 0x142c07420.
BSFixedString DAT_14671e640("::State");
}   // namespace f4m_142b47990

// @f4 0x142b477b0
namespace f4m_142b477b0 {
// One definition, two functions: its dynamic initializer 0x142b477b0 and its atexit destructor 0x142c07380.
BSFixedString DAT_14671e5c0("::State");
}   // namespace f4m_142b477b0

// @f4 0x142b47c90
namespace f4m_142b47c90 {
// One definition, two functions: its dynamic initializer 0x142b47c90 and its atexit destructor 0x142c07530.
BSFixedString DAT_14671e6c0("self");
}   // namespace f4m_142b47c90

// @f4 0x142b47810
namespace f4m_142b47810 {
// One definition, two functions: its dynamic initializer 0x142b47810 and its atexit destructor 0x142c073a0.
BSFixedString DAT_14671e628("ScriptObject");
}   // namespace f4m_142b47810

// @f4 0x142b47a50
namespace f4m_142b47a50 {
// One definition, two functions: its dynamic initializer 0x142b47a50 and its atexit destructor 0x142c07460.
BSFixedString DAT_14671e670("self");
}   // namespace f4m_142b47a50

// @f4 0x142b47c00
namespace f4m_142b47c00 {
// One definition, two functions: its dynamic initializer 0x142b47c00 and its atexit destructor 0x142c07500.
BSFixedString DAT_14671e6d0("<empty stack>");
}   // namespace f4m_142b47c00

// @f4 0x142b479f0
namespace f4m_142b479f0 {
// One definition, two functions: its dynamic initializer 0x142b479f0 and its atexit destructor 0x142c07440.
BSFixedString DAT_14671e678("ScriptObject");
}   // namespace f4m_142b479f0

// @f4 0x142b47a80
namespace f4m_142b47a80 {
// One definition, two functions: its dynamic initializer 0x142b47a80 and its atexit destructor 0x142c07470.
BSFixedString DAT_14671e668("::State");
}   // namespace f4m_142b47a80

// @f4 0x142b47bd0
namespace f4m_142b47bd0 {
// One definition, two functions: its dynamic initializer 0x142b47bd0 and its atexit destructor 0x142c074f0.
BSFixedString DAT_14671e6c8("ScriptObject");
}   // namespace f4m_142b47bd0

// @f4 0x142b47b40
namespace f4m_142b47b40 {
// One definition, two functions: its dynamic initializer 0x142b47b40 and its atexit destructor 0x142c074b0.
BSFixedString DAT_14671e698("self");
}   // namespace f4m_142b47b40

// @f4 0x142b47d20
namespace f4m_142b47d20 {
// One definition, two functions: its dynamic initializer 0x142b47d20 and its atexit destructor 0x142c07560.
BSFixedString DAT_14671e720("ScriptObject");
}   // namespace f4m_142b47d20

// @f4 0x142b47ea0
namespace f4m_142b47ea0 {
// One definition, two functions: its dynamic initializer 0x142b47ea0 and its atexit destructor 0x142c075e0.
BSFixedString DAT_14671e710("::State");
}   // namespace f4m_142b47ea0

// @f4 0x142b47960
namespace f4m_142b47960 {
// One definition, two functions: its dynamic initializer 0x142b47960 and its atexit destructor 0x142c07410.
BSFixedString DAT_14671e648("self");
}   // namespace f4m_142b47960

// @f4 0x142b47b70
namespace f4m_142b47b70 {
// One definition, two functions: its dynamic initializer 0x142b47b70 and its atexit destructor 0x142c074c0.
BSFixedString DAT_14671e690("::State");
}   // namespace f4m_142b47b70

// @f4 0x142b47870
namespace f4m_142b47870 {
// One definition, two functions: its dynamic initializer 0x142b47870 and its atexit destructor 0x142c073c0.
BSFixedString DAT_14671e620("self");
}   // namespace f4m_142b47870

// @f4 0x142b47c60
namespace f4m_142b47c60 {
// One definition, two functions: its dynamic initializer 0x142b47c60 and its atexit destructor 0x142c07520.
BSFixedString DAT_14671e6d8("<savegame>");
}   // namespace f4m_142b47c60

// @f4 0x142b478a0
namespace f4m_142b478a0 {
// One definition, two functions: its dynamic initializer 0x142b478a0 and its atexit destructor 0x142c073d0.
BSFixedString DAT_14671e618("::State");
}   // namespace f4m_142b478a0

// @f4 0x142b47ae0
namespace f4m_142b47ae0 {
// One definition, two functions: its dynamic initializer 0x142b47ae0 and its atexit destructor 0x142c07490.
BSFixedString DAT_14671e6a0("ScriptObject");
}   // namespace f4m_142b47ae0

// @f4 0x142b47cc0
namespace f4m_142b47cc0 {
// One definition, two functions: its dynamic initializer 0x142b47cc0 and its atexit destructor 0x142c07540.
BSFixedString DAT_14671e6b8("::State");
}   // namespace f4m_142b47cc0

// @f4 0x142b47e40
namespace f4m_142b47e40 {
// One definition, two functions: its dynamic initializer 0x142b47e40 and its atexit destructor 0x142c075c0.
BSFixedString DAT_14671e750("invalid severity");
}   // namespace f4m_142b47e40

// @f4 0x142b47f30
namespace f4m_142b47f30 {
// One definition, two functions: its dynamic initializer 0x142b47f30 and its atexit destructor 0x142c07610.
BSFixedString DAT_14671e798("ScriptObject");
}   // namespace f4m_142b47f30

// @f4 0x142b474d0
namespace f4m_142b474d0 {
// One definition, two functions: its dynamic initializer 0x142b474d0 and its atexit destructor 0x142c07180.
BSFixedString DAT_14671e550("");
}   // namespace f4m_142b474d0

// @f4 0x142b47560
namespace f4m_142b47560 {
// One definition, two functions: its dynamic initializer 0x142b47560 and its atexit destructor 0x142c071b0.
BSFixedString DAT_14671e558("");
}   // namespace f4m_142b47560

// @f4 0x142b475c0
namespace f4m_142b475c0 {
// One definition, two functions: its dynamic initializer 0x142b475c0 and its atexit destructor 0x142c071d0.
BSFixedString DAT_14671e580("");
}   // namespace f4m_142b475c0

// @f4 0x142b47650
namespace f4m_142b47650 {
// One definition, two functions: its dynamic initializer 0x142b47650 and its atexit destructor 0x142c07200.
BSFixedString DAT_14671e588("");
}   // namespace f4m_142b47650

// @f4 0x142b476f0
namespace f4m_142b476f0 {
// One definition, two functions: its dynamic initializer 0x142b476f0 and its atexit destructor 0x142c07350.
BSFixedString DAT_14671e5b0("");
}   // namespace f4m_142b476f0

// @f4 0x142b477e0
namespace f4m_142b477e0 {
// One definition, two functions: its dynamic initializer 0x142b477e0 and its atexit destructor 0x142c07390.
BSFixedString DAT_14671e5b8("");
}   // namespace f4m_142b477e0

// @f4 0x142b478d0
namespace f4m_142b478d0 {
// One definition, two functions: its dynamic initializer 0x142b478d0 and its atexit destructor 0x142c073e0.
BSFixedString DAT_14671e610("");
}   // namespace f4m_142b478d0

// @f4 0x142b47930
namespace f4m_142b47930 {
// One definition, two functions: its dynamic initializer 0x142b47930 and its atexit destructor 0x142c07400.
BSFixedString DAT_14671e630("");
}   // namespace f4m_142b47930

// @f4 0x142b479c0
namespace f4m_142b479c0 {
// One definition, two functions: its dynamic initializer 0x142b479c0 and its atexit destructor 0x142c07430.
BSFixedString DAT_14671e638("");
}   // namespace f4m_142b479c0

// @f4 0x142b47a20
namespace f4m_142b47a20 {
// One definition, two functions: its dynamic initializer 0x142b47a20 and its atexit destructor 0x142c07450.
BSFixedString DAT_14671e658("");
}   // namespace f4m_142b47a20

// @f4 0x142b47ab0
namespace f4m_142b47ab0 {
// One definition, two functions: its dynamic initializer 0x142b47ab0 and its atexit destructor 0x142c07480.
BSFixedString DAT_14671e660("");
}   // namespace f4m_142b47ab0

// @f4 0x142b47b10
namespace f4m_142b47b10 {
// One definition, two functions: its dynamic initializer 0x142b47b10 and its atexit destructor 0x142c074a0.
BSFixedString DAT_14671e680("");
}   // namespace f4m_142b47b10

// @f4 0x142b47ba0
namespace f4m_142b47ba0 {
// One definition, two functions: its dynamic initializer 0x142b47ba0 and its atexit destructor 0x142c074d0.
BSFixedString DAT_14671e688("");
}   // namespace f4m_142b47ba0

// @f4 0x142b47c30
namespace f4m_142b47c30 {
// One definition, two functions: its dynamic initializer 0x142b47c30 and its atexit destructor 0x142c07510.
BSFixedString DAT_14671e6a8("");
}   // namespace f4m_142b47c30

// @f4 0x142b47cf0
namespace f4m_142b47cf0 {
// One definition, two functions: its dynamic initializer 0x142b47cf0 and its atexit destructor 0x142c07550.
BSFixedString DAT_14671e6b0("");
}   // namespace f4m_142b47cf0

// @f4 0x142b47d80
namespace f4m_142b47d80 {
// One definition, two functions: its dynamic initializer 0x142b47d80 and its atexit destructor 0x142c07580.
BSFixedString DAT_14671e700("");
}   // namespace f4m_142b47d80

// @f4 0x142b47ed0
namespace f4m_142b47ed0 {
// One definition, two functions: its dynamic initializer 0x142b47ed0 and its atexit destructor 0x142c075f0.
BSFixedString DAT_14671e708("");
}   // namespace f4m_142b47ed0

// @f4 0x142b47f60
namespace f4m_142b47f60 {
// One definition, two functions: its dynamic initializer 0x142b47f60 and its atexit destructor 0x142c07620.
BSFixedString DAT_14671e778("");
}   // namespace f4m_142b47f60

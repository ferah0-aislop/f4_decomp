// src/f4staging/f4blk_142a50000_7_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#define BSFIXEDSTRING_ALL_CLASSES
#include "f4_common.h"
#include "BSTArray.h"
#include "BSSpinLock.h"
#include "BSFixedString.h"

// @f4 0x142a57090
namespace f4m_142a57090 {
// One definition, two functions: its dynamic initializer 0x142a57090 and its atexit destructor 0x142bb89a0.
BSFixedString DAT_145a03178;
}   // namespace f4m_142a57090

// @f4 0x142a57770
namespace f4m_142a57770 {
// One definition, two functions: its dynamic initializer 0x142a57770 and its atexit destructor 0x142bb8d10.
BSFixedString DAT_1458cd158;
}   // namespace f4m_142a57770

// @f4 0x142a57070
namespace f4m_142a57070 {
// One definition, two functions: its dynamic initializer 0x142a57070 and its atexit destructor 0x142bb8990.
BSFixedString DAT_145a03168;
}   // namespace f4m_142a57070

// @f4 0x142a57890
namespace f4m_142a57890 {
extern float DAT_145a03058;
extern float DAT_142c494e8;
extern float DAT_145a03054;

void FUN_142a57890()
{
	DAT_145a03054 = DAT_142c494e8 * DAT_145a03058;
}
}   // namespace f4m_142a57890

// @f4 0x142a578b0
namespace f4m_142a578b0 {
extern float DAT_143736760;
extern float DAT_145a03058;

void FUN_142a578b0()
{
    DAT_145a03058 = DAT_143736760;
}
}   // namespace f4m_142a578b0

// @f4 0x142a578d0
namespace f4m_142a578d0 {
extern unsigned char DAT_145a03070[];
void FUN_1414a5bf0(void* apData, int aiValue);

void FUN_142a578d0()
{
	FUN_1414a5bf0(DAT_145a03070, 0);
}
}   // namespace f4m_142a578d0

// @f4 0x142a578e0
namespace f4m_142a578e0 {
extern float DAT_143736794;
extern float DAT_145a0306c;

float FUN_142a578e0()
{
    DAT_145a0306c = 1.0f / DAT_143736794;
    return 1.0f / DAT_143736794;
}
}   // namespace f4m_142a578e0

// @f4 0x142a57900
namespace f4m_142a57900 {
extern float DAT_145a03054;
extern float DAT_145a03068;

void FUN_142a57900()
{
    DAT_145a03068 = DAT_145a03054;
}
}   // namespace f4m_142a57900

// @f4 0x142a57920
namespace f4m_142a57920 {
extern float DAT_145a03054;
extern float DAT_145a0305c;

void FUN_142a57920()
{
    DAT_145a0305c = DAT_145a03054;
}
}   // namespace f4m_142a57920

// @f4 0x142a57940
namespace f4m_142a57940 {
extern float DAT_145a03058;
extern float DAT_145a03060;

void FUN_142a57940()
{
    DAT_145a03060 = DAT_145a03058;
}
}   // namespace f4m_142a57940

// @f4 0x142a57960
namespace f4m_142a57960 {
extern float DAT_145a03058;
extern float DAT_145a03064;

void FUN_142a57960()
{
    DAT_145a03064 = DAT_145a03058;
}
}   // namespace f4m_142a57960

// @f4 0x142a57980
namespace f4m_142a57980 {
extern float DAT_145a0306c;
extern float DAT_145a03090;
extern float DAT_145a03094;
extern float DAT_145a03098;

void FUN_142a57980()
{
	DAT_145a03090 = DAT_145a0306c;
	DAT_145a03094 = DAT_145a0306c;
	DAT_145a03098 = DAT_145a0306c;
}
}   // namespace f4m_142a57980

// @f4 0x142a579b0
namespace f4m_142a579b0 {
extern float DAT_143736794;
extern float DAT_145a03080;
extern float DAT_145a03084;
extern float DAT_145a03088;

void FUN_142a579b0()
{
	DAT_145a03080 = DAT_143736794;
	DAT_145a03084 = DAT_143736794;
	DAT_145a03088 = DAT_143736794;
}
}   // namespace f4m_142a579b0

// @f4 0x142a579e0
namespace f4m_142a579e0 {
extern unsigned char DAT_1438cd038[];
void FUN_142bb9080();
int FUN_142936bcc(void (*callback)());

// src: REASONED; clears the entry pointers and registers the exit callback.
int FUN_142a579e0() {
    struct StaticPointerTableEntry { void* pointer; uint64_t state; };
    const int entryCount = 0x200000;
    int remaining = entryCount - 1;
    auto entry = reinterpret_cast<StaticPointerTableEntry*>(DAT_1438cd038);
    do {
        entry->pointer = nullptr;
        ++entry;
    } while (--remaining >= 0);
    return FUN_142936bcc(FUN_142bb9080);
}
}   // namespace f4m_142a579e0

// @f4 0x142a57a10
namespace f4m_142a57a10 {
extern uint8_t DAT_1438cd028;
void* FUN_141b10910(void*);

void* FUN_142a57a10(void) {
    return FUN_141b10910(&DAT_1438cd028);
}
}   // namespace f4m_142a57a10

// @f4 0x142a57a20
namespace f4m_142a57a20 {
extern uint8_t DAT_142bb90e0;
void* FUN_142936bcc(void*);

void* FUN_142a57a20(void) {
    return FUN_142936bcc(&DAT_142bb90e0);
}
}   // namespace f4m_142a57a20

// @f4 0x142a57a30
namespace f4m_142a57a30 {
extern uint8_t DAT_142bb90f0;
void* FUN_142936bcc(void*);

void* FUN_142a57a30(void) {
    return FUN_142936bcc(&DAT_142bb90f0);
}
}   // namespace f4m_142a57a30

// @f4 0x142a57a40
namespace f4m_142a57a40 {
extern uint8_t DAT_142bb9100;
void* FUN_142936bcc(void*);

void* FUN_142a57a40(void) {
    return FUN_142936bcc(&DAT_142bb9100);
}
}   // namespace f4m_142a57a40

// @f4 0x142a57a50
namespace f4m_142a57a50 {
extern uint8_t DAT_142bb9110;
void* FUN_142936bcc(void*);

void* FUN_142a57a50(void) {
    return FUN_142936bcc(&DAT_142bb9110);
}
}   // namespace f4m_142a57a50

// @f4 0x142a57bc0
namespace f4m_142a57bc0 {
extern float DAT_145a04f34;
extern float DAT_142c494e8;
extern float DAT_145a04f30;

void FUN_142a57bc0()
{
	DAT_145a04f30 = DAT_142c494e8 * DAT_145a04f34;
}
}   // namespace f4m_142a57bc0

// @f4 0x142a57be0
namespace f4m_142a57be0 {
extern float DAT_14373b768;
extern float DAT_145a04f34;

void FUN_142a57be0()
{
    DAT_145a04f34 = DAT_14373b768;
}
}   // namespace f4m_142a57be0

// @f4 0x142a57c00
namespace f4m_142a57c00 {
extern unsigned char DAT_145a04f40[];
void FUN_1414a5bf0(void* apData, int aiValue);

void FUN_142a57c00()
{
	FUN_1414a5bf0(DAT_145a04f40, 0);
}
}   // namespace f4m_142a57c00

// @f4 0x142a57c10
namespace f4m_142a57c10 {
extern float DAT_14373b79c;
extern float DAT_145a04f50;

float FUN_142a57c10()
{
    DAT_145a04f50 = 1.0f / DAT_14373b79c;
    return 1.0f / DAT_14373b79c;
}
}   // namespace f4m_142a57c10

// @f4 0x142a57c30
namespace f4m_142a57c30 {
extern float DAT_145a04f30;
extern float DAT_145a04f4c;

void FUN_142a57c30()
{
    DAT_145a04f4c = DAT_145a04f30;
}
}   // namespace f4m_142a57c30

// @f4 0x142a57c50
namespace f4m_142a57c50 {
extern float DAT_145a04f30;
extern float DAT_145a04f38;

void FUN_142a57c50()
{
    DAT_145a04f38 = DAT_145a04f30;
}
}   // namespace f4m_142a57c50

// @f4 0x142a57c70
namespace f4m_142a57c70 {
extern float DAT_145a04f34;
extern float DAT_145a04f3c;

void FUN_142a57c70()
{
    DAT_145a04f3c = DAT_145a04f34;
}
}   // namespace f4m_142a57c70

// @f4 0x142a57c90
namespace f4m_142a57c90 {
extern float DAT_145a04f34;
extern float DAT_145a04f48;

void FUN_142a57c90()
{
    DAT_145a04f48 = DAT_145a04f34;
}
}   // namespace f4m_142a57c90

// @f4 0x142a57cb0
namespace f4m_142a57cb0 {
extern float DAT_145a04f50;
extern float DAT_145a04f70;
extern float DAT_145a04f74;
extern float DAT_145a04f78;

void FUN_142a57cb0()
{
	DAT_145a04f70 = DAT_145a04f50;
	DAT_145a04f74 = DAT_145a04f50;
	DAT_145a04f78 = DAT_145a04f50;
}
}   // namespace f4m_142a57cb0

// @f4 0x142a57ce0
namespace f4m_142a57ce0 {
extern float DAT_14373b79c;
extern float DAT_145a04f60;
extern float DAT_145a04f64;
extern float DAT_145a04f68;

void FUN_142a57ce0()
{
	DAT_145a04f60 = DAT_14373b79c;
	DAT_145a04f64 = DAT_14373b79c;
	DAT_145a04f68 = DAT_14373b79c;
}
}   // namespace f4m_142a57ce0

// @f4 0x142a57d10
namespace f4m_142a57d10 {
extern unsigned char DAT_1438cd038[];
void FUN_142bb91e0();
int FUN_142936bcc(void (*callback)());

// src: REASONED; clears the entry pointers and registers the exit callback.
int FUN_142a57d10() {
    struct StaticPointerTableEntry { void* pointer; uint64_t state; };
    const int entryCount = 0x200000;
    int remaining = entryCount - 1;
    auto entry = reinterpret_cast<StaticPointerTableEntry*>(DAT_1438cd038);
    do {
        entry->pointer = nullptr;
        ++entry;
    } while (--remaining >= 0);
    return FUN_142936bcc(FUN_142bb91e0);
}
}   // namespace f4m_142a57d10

// @f4 0x142a57d40
namespace f4m_142a57d40 {
extern uint8_t DAT_1438cd028;
void* FUN_141b10910(void*);

void* FUN_142a57d40(void) {
    return FUN_141b10910(&DAT_1438cd028);
}
}   // namespace f4m_142a57d40

// @f4 0x142a57d50
namespace f4m_142a57d50 {
extern uint8_t DAT_142bb9240;
void* FUN_142936bcc(void*);

void* FUN_142a57d50(void) {
    return FUN_142936bcc(&DAT_142bb9240);
}
}   // namespace f4m_142a57d50

// @f4 0x142a57d60
namespace f4m_142a57d60 {
extern uint8_t DAT_142bb9250;
void* FUN_142936bcc(void*);

void* FUN_142a57d60(void) {
    return FUN_142936bcc(&DAT_142bb9250);
}
}   // namespace f4m_142a57d60

// @f4 0x142a57d70
namespace f4m_142a57d70 {
extern uint8_t DAT_142bb9260;
void* FUN_142936bcc(void*);

void* FUN_142a57d70(void) {
    return FUN_142936bcc(&DAT_142bb9260);
}
}   // namespace f4m_142a57d70

// @f4 0x142a57d80
namespace f4m_142a57d80 {
extern uint8_t DAT_142bb9270;
void* FUN_142936bcc(void*);

void* FUN_142a57d80(void) {
    return FUN_142936bcc(&DAT_142bb9270);
}
}   // namespace f4m_142a57d80

// @f4 0x142a57f50
namespace f4m_142a57f50 {
// One definition, two functions: its dynamic initializer 0x142a57f50 and its atexit destructor 0x142bb9360.
BSFixedString DAT_1458cd148;
}   // namespace f4m_142a57f50

// @f4 0x142a57570
namespace f4m_142a57570 {
// One definition, two functions: its dynamic initializer 0x142a57570 and its atexit destructor 0x142bb8c10.
BSFixedString DAT_145a03190;
}   // namespace f4m_142a57570

// @f4 0x142a574b0
namespace f4m_142a574b0 {
// One definition, two functions: its dynamic initializer 0x142a574b0 and its atexit destructor 0x142bb8bb0.
BSFixedString DAT_145a03128;
}   // namespace f4m_142a574b0

// @f4 0x142a57830
namespace f4m_142a57830 {
// One definition, two functions: its dynamic initializer 0x142a57830 and its atexit destructor 0x142bb8d70.
BSFixedString DAT_145a03228;
}   // namespace f4m_142a57830

// @f4 0x142a57010
namespace f4m_142a57010 {
// One definition, two functions: its dynamic initializer 0x142a57010 and its atexit destructor 0x142bb8960.
BSFixedString DAT_145a03158;
}   // namespace f4m_142a57010

// @f4 0x142a57030
namespace f4m_142a57030 {
// One definition, two functions: its dynamic initializer 0x142a57030 and its atexit destructor 0x142bb8970.
BSFixedString DAT_145a03150;
}   // namespace f4m_142a57030

// @f4 0x142a57050
namespace f4m_142a57050 {
// One definition, two functions: its dynamic initializer 0x142a57050 and its atexit destructor 0x142bb8980.
BSFixedString DAT_1458cd178;
}   // namespace f4m_142a57050

// @f4 0x142a570b0
namespace f4m_142a570b0 {
// One definition, two functions: its dynamic initializer 0x142a570b0 and its atexit destructor 0x142bb89b0.
BSFixedString DAT_145a03188;
}   // namespace f4m_142a570b0

// @f4 0x142a570d0
namespace f4m_142a570d0 {
// One definition, two functions: its dynamic initializer 0x142a570d0 and its atexit destructor 0x142bb89c0.
BSFixedString DAT_145a03198;
}   // namespace f4m_142a570d0

// @f4 0x142a570f0
namespace f4m_142a570f0 {
// One definition, two functions: its dynamic initializer 0x142a570f0 and its atexit destructor 0x142bb89d0.
BSFixedString DAT_145a031b0;
}   // namespace f4m_142a570f0

// @f4 0x142a57110
namespace f4m_142a57110 {
// One definition, two functions: its dynamic initializer 0x142a57110 and its atexit destructor 0x142bb89e0.
BSFixedString DAT_145a031c0;
}   // namespace f4m_142a57110

// @f4 0x142a57130
namespace f4m_142a57130 {
// One definition, two functions: its dynamic initializer 0x142a57130 and its atexit destructor 0x142bb89f0.
BSFixedString DAT_1458cea60;
}   // namespace f4m_142a57130

// @f4 0x142a57150
namespace f4m_142a57150 {
// One definition, two functions: its dynamic initializer 0x142a57150 and its atexit destructor 0x142bb8a00.
BSFixedString DAT_145a031d0;
}   // namespace f4m_142a57150

// @f4 0x142a57170
namespace f4m_142a57170 {
// One definition, two functions: its dynamic initializer 0x142a57170 and its atexit destructor 0x142bb8a10.
BSFixedString DAT_1458ceae0;
}   // namespace f4m_142a57170

// @f4 0x142a57190
namespace f4m_142a57190 {
// One definition, two functions: its dynamic initializer 0x142a57190 and its atexit destructor 0x142bb8a20.
BSFixedString DAT_1459da1c0;
}   // namespace f4m_142a57190

// @f4 0x142a571b0
namespace f4m_142a571b0 {
// One definition, two functions: its dynamic initializer 0x142a571b0 and its atexit destructor 0x142bb8a30.
BSFixedString DAT_145a031d8;
}   // namespace f4m_142a571b0

// @f4 0x142a571d0
namespace f4m_142a571d0 {
// One definition, two functions: its dynamic initializer 0x142a571d0 and its atexit destructor 0x142bb8a40.
BSFixedString DAT_145a031e8;
}   // namespace f4m_142a571d0

// @f4 0x142a571f0
namespace f4m_142a571f0 {
// One definition, two functions: its dynamic initializer 0x142a571f0 and its atexit destructor 0x142bb8a50.
BSFixedString DAT_145a031f0;
}   // namespace f4m_142a571f0

// @f4 0x142a57210
namespace f4m_142a57210 {
// One definition, two functions: its dynamic initializer 0x142a57210 and its atexit destructor 0x142bb8a60.
BSFixedString DAT_1458ceb90;
}   // namespace f4m_142a57210

// @f4 0x142a57230
namespace f4m_142a57230 {
// One definition, two functions: its dynamic initializer 0x142a57230 and its atexit destructor 0x142bb8a70.
BSFixedString DAT_1458ceba0;
}   // namespace f4m_142a57230

// @f4 0x142a57250
namespace f4m_142a57250 {
// One definition, two functions: its dynamic initializer 0x142a57250 and its atexit destructor 0x142bb8a80.
BSFixedString DAT_145a031a0;
}   // namespace f4m_142a57250

// @f4 0x142a57270
namespace f4m_142a57270 {
// One definition, two functions: its dynamic initializer 0x142a57270 and its atexit destructor 0x142bb8a90.
BSFixedString DAT_145a03200;
}   // namespace f4m_142a57270

// @f4 0x142a57290
namespace f4m_142a57290 {
// One definition, two functions: its dynamic initializer 0x142a57290 and its atexit destructor 0x142bb8aa0.
BSFixedString DAT_145a03210;
}   // namespace f4m_142a57290

// @f4 0x142a572b0
namespace f4m_142a572b0 {
// One definition, two functions: its dynamic initializer 0x142a572b0 and its atexit destructor 0x142bb8ab0.
BSFixedString DAT_145a03220;
}   // namespace f4m_142a572b0

// @f4 0x142a572d0
namespace f4m_142a572d0 {
// One definition, two functions: its dynamic initializer 0x142a572d0 and its atexit destructor 0x142bb8ac0.
BSFixedString DAT_145a03230;
}   // namespace f4m_142a572d0

// @f4 0x142a572f0
namespace f4m_142a572f0 {
// One definition, two functions: its dynamic initializer 0x142a572f0 and its atexit destructor 0x142bb8ad0.
BSFixedString DAT_145a03240;
}   // namespace f4m_142a572f0

// @f4 0x142a57310
namespace f4m_142a57310 {
// One definition, two functions: its dynamic initializer 0x142a57310 and its atexit destructor 0x142bb8ae0.
BSFixedString DAT_1438ccff0;
}   // namespace f4m_142a57310

// @f4 0x142a57330
namespace f4m_142a57330 {
// One definition, two functions: its dynamic initializer 0x142a57330 and its atexit destructor 0x142bb8af0.
BSFixedString DAT_1438cd008;
}   // namespace f4m_142a57330

// @f4 0x142a57350
namespace f4m_142a57350 {
// One definition, two functions: its dynamic initializer 0x142a57350 and its atexit destructor 0x142bb8b00.
BSFixedString DAT_1458cd030;
}   // namespace f4m_142a57350

// @f4 0x142a57370
namespace f4m_142a57370 {
// One definition, two functions: its dynamic initializer 0x142a57370 and its atexit destructor 0x142bb8b10.
BSFixedString DAT_1458cd050;
}   // namespace f4m_142a57370

// @f4 0x142a57390
namespace f4m_142a57390 {
// One definition, two functions: its dynamic initializer 0x142a57390 and its atexit destructor 0x142bb8b20.
BSFixedString DAT_145a030a8;
}   // namespace f4m_142a57390

// @f4 0x142a573b0
namespace f4m_142a573b0 {
// One definition, two functions: its dynamic initializer 0x142a573b0 and its atexit destructor 0x142bb8b30.
BSFixedString DAT_145a030b8;
}   // namespace f4m_142a573b0

// @f4 0x142a573d0
namespace f4m_142a573d0 {
// One definition, two functions: its dynamic initializer 0x142a573d0 and its atexit destructor 0x142bb8b40.
BSFixedString DAT_145a030d8;
}   // namespace f4m_142a573d0

// @f4 0x142a573f0
namespace f4m_142a573f0 {
// One definition, two functions: its dynamic initializer 0x142a573f0 and its atexit destructor 0x142bb8b50.
BSFixedString DAT_145a030c8;
}   // namespace f4m_142a573f0

// @f4 0x142a57410
namespace f4m_142a57410 {
// One definition, two functions: its dynamic initializer 0x142a57410 and its atexit destructor 0x142bb8b60.
BSFixedString DAT_1458cd120;
}   // namespace f4m_142a57410

// @f4 0x142a57430
namespace f4m_142a57430 {
// One definition, two functions: its dynamic initializer 0x142a57430 and its atexit destructor 0x142bb8b70.
BSFixedString DAT_145a030e8;
}   // namespace f4m_142a57430

// @f4 0x142a57450
namespace f4m_142a57450 {
// One definition, two functions: its dynamic initializer 0x142a57450 and its atexit destructor 0x142bb8b80.
BSFixedString DAT_145a030f8;
}   // namespace f4m_142a57450

// @f4 0x142a57470
namespace f4m_142a57470 {
// One definition, two functions: its dynamic initializer 0x142a57470 and its atexit destructor 0x142bb8b90.
BSFixedString DAT_145a03108;
}   // namespace f4m_142a57470

// @f4 0x142a57490
namespace f4m_142a57490 {
// One definition, two functions: its dynamic initializer 0x142a57490 and its atexit destructor 0x142bb8ba0.
BSFixedString DAT_145a03118;
}   // namespace f4m_142a57490

// @f4 0x142a574d0
namespace f4m_142a574d0 {
// One definition, two functions: its dynamic initializer 0x142a574d0 and its atexit destructor 0x142bb8bc0.
BSFixedString DAT_145a03140;
}   // namespace f4m_142a574d0

// @f4 0x142a574f0
namespace f4m_142a574f0 {
// One definition, two functions: its dynamic initializer 0x142a574f0 and its atexit destructor 0x142bb8bd0.
BSFixedString DAT_145a03160;
}   // namespace f4m_142a574f0

// @f4 0x142a57510
namespace f4m_142a57510 {
// One definition, two functions: its dynamic initializer 0x142a57510 and its atexit destructor 0x142bb8be0.
BSFixedString DAT_1458cd180;
}   // namespace f4m_142a57510

// @f4 0x142a57530
namespace f4m_142a57530 {
// One definition, two functions: its dynamic initializer 0x142a57530 and its atexit destructor 0x142bb8bf0.
BSFixedString DAT_145a03170;
}   // namespace f4m_142a57530

// @f4 0x142a57550
namespace f4m_142a57550 {
// One definition, two functions: its dynamic initializer 0x142a57550 and its atexit destructor 0x142bb8c00.
BSFixedString DAT_145a03180;
}   // namespace f4m_142a57550

// @f4 0x142a57590
namespace f4m_142a57590 {
// One definition, two functions: its dynamic initializer 0x142a57590 and its atexit destructor 0x142bb8c20.
BSFixedString DAT_145a031a8;
}   // namespace f4m_142a57590

// @f4 0x142a575b0
namespace f4m_142a575b0 {
// One definition, two functions: its dynamic initializer 0x142a575b0 and its atexit destructor 0x142bb8c30.
BSFixedString DAT_145a031b8;
}   // namespace f4m_142a575b0

// @f4 0x142a575d0
namespace f4m_142a575d0 {
// One definition, two functions: its dynamic initializer 0x142a575d0 and its atexit destructor 0x142bb8c40.
BSFixedString DAT_145a031c8;
}   // namespace f4m_142a575d0

// @f4 0x142a575f0
namespace f4m_142a575f0 {
// One definition, two functions: its dynamic initializer 0x142a575f0 and its atexit destructor 0x142bb8c50.
BSFixedString DAT_1458cea68;
}   // namespace f4m_142a575f0

// @f4 0x142a57610
namespace f4m_142a57610 {
// One definition, two functions: its dynamic initializer 0x142a57610 and its atexit destructor 0x142bb8c60.
BSFixedString DAT_1458ceae8;
}   // namespace f4m_142a57610

// @f4 0x142a57630
namespace f4m_142a57630 {
// One definition, two functions: its dynamic initializer 0x142a57630 and its atexit destructor 0x142bb8c70.
BSFixedString DAT_1459da1c8;
}   // namespace f4m_142a57630

// @f4 0x142a57650
namespace f4m_142a57650 {
// One definition, two functions: its dynamic initializer 0x142a57650 and its atexit destructor 0x142bb8c80.
BSFixedString DAT_145a031e0;
}   // namespace f4m_142a57650

// @f4 0x142a57670
namespace f4m_142a57670 {
// One definition, two functions: its dynamic initializer 0x142a57670 and its atexit destructor 0x142bb8c90.
BSFixedString DAT_145a031f8;
}   // namespace f4m_142a57670

// @f4 0x142a57690
namespace f4m_142a57690 {
// One definition, two functions: its dynamic initializer 0x142a57690 and its atexit destructor 0x142bb8ca0.
BSFixedString DAT_1458ceb98;
}   // namespace f4m_142a57690

// @f4 0x142a576b0
namespace f4m_142a576b0 {
// One definition, two functions: its dynamic initializer 0x142a576b0 and its atexit destructor 0x142bb8cb0.
BSFixedString DAT_1458ceba8;
}   // namespace f4m_142a576b0

// @f4 0x142a576d0
namespace f4m_142a576d0 {
// One definition, two functions: its dynamic initializer 0x142a576d0 and its atexit destructor 0x142bb8cc0.
BSFixedString DAT_1458cd130;
}   // namespace f4m_142a576d0

// @f4 0x142a576f0
namespace f4m_142a576f0 {
// One definition, two functions: its dynamic initializer 0x142a576f0 and its atexit destructor 0x142bb8cd0.
BSFixedString DAT_1458cd168;
}   // namespace f4m_142a576f0

// @f4 0x142a57710
namespace f4m_142a57710 {
// One definition, two functions: its dynamic initializer 0x142a57710 and its atexit destructor 0x142bb8ce0.
BSFixedString DAT_1458cd170;
}   // namespace f4m_142a57710

// @f4 0x142a57730
namespace f4m_142a57730 {
// One definition, two functions: its dynamic initializer 0x142a57730 and its atexit destructor 0x142bb8cf0.
BSFixedString DAT_1458cd138;
}   // namespace f4m_142a57730

// @f4 0x142a57750
namespace f4m_142a57750 {
// One definition, two functions: its dynamic initializer 0x142a57750 and its atexit destructor 0x142bb8d00.
BSFixedString DAT_1458cd140;
}   // namespace f4m_142a57750

// @f4 0x142a57790
namespace f4m_142a57790 {
// One definition, two functions: its dynamic initializer 0x142a57790 and its atexit destructor 0x142bb8d20.
BSFixedString DAT_1458cd160;
}   // namespace f4m_142a57790

// @f4 0x142a577b0
namespace f4m_142a577b0 {
// One definition, two functions: its dynamic initializer 0x142a577b0 and its atexit destructor 0x142bb8d30.
BSFixedString DAT_1458cd148;
}   // namespace f4m_142a577b0

// @f4 0x142a577d0
namespace f4m_142a577d0 {
// One definition, two functions: its dynamic initializer 0x142a577d0 and its atexit destructor 0x142bb8d40.
BSFixedString DAT_1458cd150;
}   // namespace f4m_142a577d0

// @f4 0x142a577f0
namespace f4m_142a577f0 {
// One definition, two functions: its dynamic initializer 0x142a577f0 and its atexit destructor 0x142bb8d50.
BSFixedString DAT_145a03208;
}   // namespace f4m_142a577f0

// @f4 0x142a57810
namespace f4m_142a57810 {
// One definition, two functions: its dynamic initializer 0x142a57810 and its atexit destructor 0x142bb8d60.
BSFixedString DAT_145a03218;
}   // namespace f4m_142a57810

// @f4 0x142a57850
namespace f4m_142a57850 {
// One definition, two functions: its dynamic initializer 0x142a57850 and its atexit destructor 0x142bb8d80.
BSFixedString DAT_145a03238;
}   // namespace f4m_142a57850

// @f4 0x142a57870
namespace f4m_142a57870 {
// One definition, two functions: its dynamic initializer 0x142a57870 and its atexit destructor 0x142bb8d90.
BSFixedString DAT_145a03248;
}   // namespace f4m_142a57870

// @f4 0x142a57a60
namespace f4m_142a57a60 {
// One definition, two functions: its dynamic initializer 0x142a57a60 and its atexit destructor 0x142bb9120.
BSFixedString DAT_1458cd128;
}   // namespace f4m_142a57a60

// @f4 0x142a57a80
namespace f4m_142a57a80 {
// One definition, two functions: its dynamic initializer 0x142a57a80 and its atexit destructor 0x142bb9130.
BSFixedString DAT_1458cd120;
}   // namespace f4m_142a57a80

// @f4 0x142a57aa0
namespace f4m_142a57aa0 {
// One definition, two functions: its dynamic initializer 0x142a57aa0 and its atexit destructor 0x142bb9140.
BSFixedString DAT_1458cd130;
}   // namespace f4m_142a57aa0

// @f4 0x142a57ac0
namespace f4m_142a57ac0 {
// One definition, two functions: its dynamic initializer 0x142a57ac0 and its atexit destructor 0x142bb9150.
BSFixedString DAT_1458cd168;
}   // namespace f4m_142a57ac0

// @f4 0x142a57ae0
namespace f4m_142a57ae0 {
// One definition, two functions: its dynamic initializer 0x142a57ae0 and its atexit destructor 0x142bb9160.
BSFixedString DAT_1458cd170;
}   // namespace f4m_142a57ae0

// @f4 0x142a57b00
namespace f4m_142a57b00 {
// One definition, two functions: its dynamic initializer 0x142a57b00 and its atexit destructor 0x142bb9170.
BSFixedString DAT_1458cd138;
}   // namespace f4m_142a57b00

// @f4 0x142a57b20
namespace f4m_142a57b20 {
// One definition, two functions: its dynamic initializer 0x142a57b20 and its atexit destructor 0x142bb9180.
BSFixedString DAT_1458cd140;
}   // namespace f4m_142a57b20

// @f4 0x142a57b40
namespace f4m_142a57b40 {
// One definition, two functions: its dynamic initializer 0x142a57b40 and its atexit destructor 0x142bb9190.
BSFixedString DAT_1458cd158;
}   // namespace f4m_142a57b40

// @f4 0x142a57b60
namespace f4m_142a57b60 {
// One definition, two functions: its dynamic initializer 0x142a57b60 and its atexit destructor 0x142bb91a0.
BSFixedString DAT_1458cd160;
}   // namespace f4m_142a57b60

// @f4 0x142a57b80
namespace f4m_142a57b80 {
// One definition, two functions: its dynamic initializer 0x142a57b80 and its atexit destructor 0x142bb91b0.
BSFixedString DAT_1458cd148;
}   // namespace f4m_142a57b80

// @f4 0x142a57ba0
namespace f4m_142a57ba0 {
// One definition, two functions: its dynamic initializer 0x142a57ba0 and its atexit destructor 0x142bb91c0.
BSFixedString DAT_1458cd150;
}   // namespace f4m_142a57ba0

// @f4 0x142a57d90
namespace f4m_142a57d90 {
// One definition, two functions: its dynamic initializer 0x142a57d90 and its atexit destructor 0x142bb9280.
BSFixedString DAT_145a030a0;
}   // namespace f4m_142a57d90

// @f4 0x142a57db0
namespace f4m_142a57db0 {
// One definition, two functions: its dynamic initializer 0x142a57db0 and its atexit destructor 0x142bb9290.
BSFixedString DAT_145a030b0;
}   // namespace f4m_142a57db0

// @f4 0x142a57dd0
namespace f4m_142a57dd0 {
// One definition, two functions: its dynamic initializer 0x142a57dd0 and its atexit destructor 0x142bb92a0.
BSFixedString DAT_1458cd128;
}   // namespace f4m_142a57dd0

// @f4 0x142a57df0
namespace f4m_142a57df0 {
// One definition, two functions: its dynamic initializer 0x142a57df0 and its atexit destructor 0x142bb92b0.
BSFixedString DAT_1458cd050;
}   // namespace f4m_142a57df0

// @f4 0x142a57e10
namespace f4m_142a57e10 {
// One definition, two functions: its dynamic initializer 0x142a57e10 and its atexit destructor 0x142bb92c0.
BSFixedString DAT_145a030a8;
}   // namespace f4m_142a57e10

// @f4 0x142a57e30
namespace f4m_142a57e30 {
// One definition, two functions: its dynamic initializer 0x142a57e30 and its atexit destructor 0x142bb92d0.
BSFixedString DAT_145a030b8;
}   // namespace f4m_142a57e30

// @f4 0x142a57e50
namespace f4m_142a57e50 {
// One definition, two functions: its dynamic initializer 0x142a57e50 and its atexit destructor 0x142bb92e0.
BSFixedString DAT_1458cd120;
}   // namespace f4m_142a57e50

// @f4 0x142a57e70
namespace f4m_142a57e70 {
// One definition, two functions: its dynamic initializer 0x142a57e70 and its atexit destructor 0x142bb92f0.
BSFixedString DAT_1458cd130;
}   // namespace f4m_142a57e70

// @f4 0x142a57e90
namespace f4m_142a57e90 {
// One definition, two functions: its dynamic initializer 0x142a57e90 and its atexit destructor 0x142bb9300.
BSFixedString DAT_1458cd168;
}   // namespace f4m_142a57e90

// @f4 0x142a57eb0
namespace f4m_142a57eb0 {
// One definition, two functions: its dynamic initializer 0x142a57eb0 and its atexit destructor 0x142bb9310.
BSFixedString DAT_1458cd170;
}   // namespace f4m_142a57eb0

// @f4 0x142a57ed0
namespace f4m_142a57ed0 {
// One definition, two functions: its dynamic initializer 0x142a57ed0 and its atexit destructor 0x142bb9320.
BSFixedString DAT_1458cd138;
}   // namespace f4m_142a57ed0

// @f4 0x142a57ef0
namespace f4m_142a57ef0 {
// One definition, two functions: its dynamic initializer 0x142a57ef0 and its atexit destructor 0x142bb9330.
BSFixedString DAT_1458cd140;
}   // namespace f4m_142a57ef0

// @f4 0x142a57f10
namespace f4m_142a57f10 {
// One definition, two functions: its dynamic initializer 0x142a57f10 and its atexit destructor 0x142bb9340.
BSFixedString DAT_1458cd158;
}   // namespace f4m_142a57f10

// @f4 0x142a57f30
namespace f4m_142a57f30 {
// One definition, two functions: its dynamic initializer 0x142a57f30 and its atexit destructor 0x142bb9350.
BSFixedString DAT_1458cd160;
}   // namespace f4m_142a57f30

// @f4 0x142a57f70
namespace f4m_142a57f70 {
// One definition, two functions: its dynamic initializer 0x142a57f70 and its atexit destructor 0x142bb9370.
BSFixedString DAT_1458cd150;
}   // namespace f4m_142a57f70

// @f4 0x142a57f90
namespace f4m_142a57f90 {
extern float DAT_145a04f94;
extern float DAT_142c494e8;
extern float DAT_145a04f90;

void FUN_142a57f90()
{
	DAT_145a04f90 = DAT_142c494e8 * DAT_145a04f94;
}
}   // namespace f4m_142a57f90

// @f4 0x142a57fb0
namespace f4m_142a57fb0 {
extern float DAT_14373b9d0;
extern float DAT_145a04f94;

void FUN_142a57fb0()
{
    DAT_145a04f94 = DAT_14373b9d0;
}
}   // namespace f4m_142a57fb0

// @f4 0x142a57fd0
namespace f4m_142a57fd0 {
extern unsigned char DAT_145a04fa8[];
void FUN_1414a5bf0(void* apData, int aiValue);

void FUN_142a57fd0()
{
	FUN_1414a5bf0(DAT_145a04fa8, 0);
}
}   // namespace f4m_142a57fd0

// @f4 0x142a57fe0
namespace f4m_142a57fe0 {
extern float DAT_14373ba64;
extern float DAT_145a04fb0;

float FUN_142a57fe0()
{
    DAT_145a04fb0 = 1.0f / DAT_14373ba64;
    return 1.0f / DAT_14373ba64;
}
}   // namespace f4m_142a57fe0

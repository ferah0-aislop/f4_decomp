// src/f4staging/f4blk_142a90000_0_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#define BSFIXEDSTRING_ALL_CLASSES
#include "f4_common.h"
#include "BSFixedString.h"


// @f4 0x142a90e60
namespace f4m_142a90e60 {
extern float DAT_145a6956c;
extern float DAT_145a69574;

void FUN_142a90e60()
{
    DAT_145a69574 = DAT_145a6956c;
}
}   // namespace f4m_142a90e60

// @f4 0x142a90e80
namespace f4m_142a90e80 {
extern float DAT_145a6956c;
extern float DAT_145a69578;

void FUN_142a90e80()
{
    DAT_145a69578 = DAT_145a6956c;
}
}   // namespace f4m_142a90e80

// @f4 0x142a90f30
namespace f4m_142a90f30 {
// One definition, two functions: its dynamic initializer 0x142a90f30 and its atexit destructor 0x142bd3550.
BSFixedString DAT_145a695e0("ForceClose");
}   // namespace f4m_142a90f30

// @f4 0x142a90f60
namespace f4m_142a90f60 {
// One definition, two functions: its dynamic initializer 0x142a90f60 and its atexit destructor 0x142bd3570.
BSFixedString DAT_145a695a0("PipboyArm");
}   // namespace f4m_142a90f60

// @f4 0x142a90f90
namespace f4m_142a90f90 {
// One definition, two functions: its dynamic initializer 0x142a90f90 and its atexit destructor 0x142bd3580.
BSFixedString DAT_145a695d8("PipboyMenuImod");
}   // namespace f4m_142a90f90

// @f4 0x142a90fc0
namespace f4m_142a90fc0 {
// One definition, two functions: its dynamic initializer 0x142a90fc0 and its atexit destructor 0x142bd3590.
BSFixedString DAT_145a695a8("fPipboyInputMagnitude");
}   // namespace f4m_142a90fc0

// @f4 0x142a90ff0
namespace f4m_142a90ff0 {
// One definition, two functions: its dynamic initializer 0x142a90ff0 and its atexit destructor 0x142bd35a0.
BSFixedString DAT_145a695b0("fPipboyInputX");
}   // namespace f4m_142a90ff0

// @f4 0x142a90f00
namespace f4m_142a90f00 {
// One definition, two functions: its dynamic initializer 0x142a90f00 and its atexit destructor 0x142bd3540.
BSFixedString DAT_145a69590("ScreenStealthBoy:0");
}   // namespace f4m_142a90f00

// @f4 0x142a90ea0
namespace f4m_142a90ea0 {
// One definition, two functions: its dynamic initializer 0x142a90ea0 and its atexit destructor 0x142bd3520.
BSFixedString DAT_145a69598("ScreenDust:0");
}   // namespace f4m_142a90ea0

// @f4 0x142a90ed0
namespace f4m_142a90ed0 {
// One definition, two functions: its dynamic initializer 0x142a90ed0 and its atexit destructor 0x142bd3530.
BSFixedString DAT_145a69588("Screen:0");
}   // namespace f4m_142a90ed0

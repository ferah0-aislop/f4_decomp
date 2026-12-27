// src/f4staging/f4blk_1429b0000_7_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#define BSFIXEDSTRING_ALL_CLASSES
#include "f4_common.h"
#include "BSTArray.h"
#include "BSSpinLock.h"
#include <new>
#include "BSFixedString.h"

// @f4 0x1429b7050
namespace f4m_1429b7050 {
class GameSettingCollectionForRegistration {
public:
    virtual void Destroy();
    virtual void Register(void* setting);
};

extern __declspec(thread) uint32_t DAT_146a8c9c0;
extern GameSettingCollectionForRegistration* DAT_1458e1030;
extern unsigned char DAT_1436db5c0[];
void FUN_1400240b0();
void FUN_142b5d6e0();
int FUN_142936bcc(void (*callback)());

// src: string sMiscStatRicochets; registers the game setting and its exit handler.
int RegisterSMiscStatRicochets() {
    const uint32_t previousCategory = DAT_146a8c9c0;
    DAT_146a8c9c0 = 99;
    FUN_1400240b0();
    DAT_1458e1030->Register(DAT_1436db5c0);
    DAT_146a8c9c0 = previousCategory;
    return FUN_142936bcc(FUN_142b5d6e0);
}
}   // namespace f4m_1429b7050

// @f4 0x1429b70b0
namespace f4m_1429b70b0 {
class GameSettingCollectionForRegistration {
public:
    virtual void Destroy();
    virtual void Register(void* setting);
};

extern __declspec(thread) uint32_t DAT_146a8c9c0;
extern GameSettingCollectionForRegistration* DAT_1458e1030;
extern unsigned char DAT_1436db278[];
void FUN_1400240b0();
void FUN_142b5d720();
int FUN_142936bcc(void (*callback)());

// src: string sMiscStatRobotsDisabled; registers the game setting and its exit handler.
int RegisterSMiscStatRobotsDisabled() {
    const uint32_t previousCategory = DAT_146a8c9c0;
    DAT_146a8c9c0 = 99;
    FUN_1400240b0();
    DAT_1458e1030->Register(DAT_1436db278);
    DAT_146a8c9c0 = previousCategory;
    return FUN_142936bcc(FUN_142b5d720);
}
}   // namespace f4m_1429b70b0

// @f4 0x1429b7110
namespace f4m_1429b7110 {
class GameSettingCollectionForRegistration {
public:
    virtual void Destroy();
    virtual void Register(void* setting);
};

extern __declspec(thread) uint32_t DAT_146a8c9c0;
extern GameSettingCollectionForRegistration* DAT_1458e1030;
extern unsigned char DAT_1436db488[];
void FUN_1400240b0();
void FUN_142b5d760();
int FUN_142936bcc(void (*callback)());

// src: string sMiscStatRobotsKilled; registers the game setting and its exit handler.
int RegisterSMiscStatRobotsKilled() {
    const uint32_t previousCategory = DAT_146a8c9c0;
    DAT_146a8c9c0 = 99;
    FUN_1400240b0();
    DAT_1458e1030->Register(DAT_1436db488);
    DAT_146a8c9c0 = previousCategory;
    return FUN_142936bcc(FUN_142b5d760);
}
}   // namespace f4m_1429b7110

// @f4 0x1429b7170
namespace f4m_1429b7170 {
class GameSettingCollectionForRegistration {
public:
    virtual void Destroy();
    virtual void Register(void* setting);
};

extern __declspec(thread) uint32_t DAT_146a8c9c0;
extern GameSettingCollectionForRegistration* DAT_1458e1030;
extern unsigned char DAT_1436db248[];
void FUN_1400240b0();
void FUN_142b5d7a0();
int FUN_142936bcc(void (*callback)());

// src: string sMiscStatSandmanKills; registers the game setting and its exit handler.
int RegisterSMiscStatSandmanKills() {
    const uint32_t previousCategory = DAT_146a8c9c0;
    DAT_146a8c9c0 = 99;
    FUN_1400240b0();
    DAT_1458e1030->Register(DAT_1436db248);
    DAT_146a8c9c0 = previousCategory;
    return FUN_142936bcc(FUN_142b5d7a0);
}
}   // namespace f4m_1429b7170

// @f4 0x1429b71d0
namespace f4m_1429b71d0 {
class GameSettingCollectionForRegistration {
public:
    virtual void Destroy();
    virtual void Register(void* setting);
};

extern __declspec(thread) uint32_t DAT_146a8c9c0;
extern GameSettingCollectionForRegistration* DAT_1458e1030;
extern unsigned char DAT_1436db3b0[];
void FUN_1400240b0();
void FUN_142b5d7e0();
int FUN_142936bcc(void (*callback)());

// src: string sMiscStatSideQuestsCompleted; registers the game setting and its exit handler.
int RegisterSMiscStatSideQuestsCompleted() {
    const uint32_t previousCategory = DAT_146a8c9c0;
    DAT_146a8c9c0 = 99;
    FUN_1400240b0();
    DAT_1458e1030->Register(DAT_1436db3b0);
    DAT_146a8c9c0 = previousCategory;
    return FUN_142936bcc(FUN_142b5d7e0);
}
}   // namespace f4m_1429b71d0

// @f4 0x1429b7230
namespace f4m_1429b7230 {
class GameSettingCollectionForRegistration {
public:
    virtual void Destroy();
    virtual void Register(void* setting);
};

extern __declspec(thread) uint32_t DAT_146a8c9c0;
extern GameSettingCollectionForRegistration* DAT_1458e1030;
extern unsigned char DAT_1436db110[];
void FUN_1400240b0();
void FUN_142b5d820();
int FUN_142936bcc(void (*callback)());

// src: string sMiscStatSkillBooksRead; registers the game setting and its exit handler.
int RegisterSMiscStatSkillBooksRead() {
    const uint32_t previousCategory = DAT_146a8c9c0;
    DAT_146a8c9c0 = 99;
    FUN_1400240b0();
    DAT_1458e1030->Register(DAT_1436db110);
    DAT_146a8c9c0 = previousCategory;
    return FUN_142936bcc(FUN_142b5d820);
}
}   // namespace f4m_1429b7230

// @f4 0x1429b7290
namespace f4m_1429b7290 {
class GameSettingCollectionForRegistration {
public:
    virtual void Destroy();
    virtual void Register(void* setting);
};

extern __declspec(thread) uint32_t DAT_146a8c9c0;
extern GameSettingCollectionForRegistration* DAT_1458e1030;
extern unsigned char DAT_1436db500[];
void FUN_1400240b0();
void FUN_142b5d860();
int FUN_142936bcc(void (*callback)());

// src: string sMiscStatSneakAttacks; registers the game setting and its exit handler.
int RegisterSMiscStatSneakAttacks() {
    const uint32_t previousCategory = DAT_146a8c9c0;
    DAT_146a8c9c0 = 99;
    FUN_1400240b0();
    DAT_1458e1030->Register(DAT_1436db500);
    DAT_146a8c9c0 = previousCategory;
    return FUN_142936bcc(FUN_142b5d860);
}
}   // namespace f4m_1429b7290

// @f4 0x1429b72f0
namespace f4m_1429b72f0 {
class GameSettingCollectionForRegistration {
public:
    virtual void Destroy();
    virtual void Register(void* setting);
};

extern __declspec(thread) uint32_t DAT_146a8c9c0;
extern GameSettingCollectionForRegistration* DAT_1458e1030;
extern unsigned char DAT_1436db218[];
void FUN_1400240b0();
void FUN_142b5d8a0();
int FUN_142936bcc(void (*callback)());

// src: string sMiscStatSpeechSuccesses; registers the game setting and its exit handler.
int RegisterSMiscStatSpeechSuccesses() {
    const uint32_t previousCategory = DAT_146a8c9c0;
    DAT_146a8c9c0 = 99;
    FUN_1400240b0();
    DAT_1458e1030->Register(DAT_1436db218);
    DAT_146a8c9c0 = previousCategory;
    return FUN_142936bcc(FUN_142b5d8a0);
}
}   // namespace f4m_1429b72f0

// @f4 0x1429b7350
namespace f4m_1429b7350 {
class GameSettingCollectionForRegistration {
public:
    virtual void Destroy();
    virtual void Register(void* setting);
};

extern __declspec(thread) uint32_t DAT_146a8c9c0;
extern GameSettingCollectionForRegistration* DAT_1458e1030;
extern unsigned char DAT_1436db140[];
void FUN_1400240b0();
void FUN_142b5d8e0();
int FUN_142936bcc(void (*callback)());

// src: string sMiscStatStimpaksTaken; registers the game setting and its exit handler.
int RegisterSMiscStatStimpaksTaken() {
    const uint32_t previousCategory = DAT_146a8c9c0;
    DAT_146a8c9c0 = 99;
    FUN_1400240b0();
    DAT_1458e1030->Register(DAT_1436db140);
    DAT_146a8c9c0 = previousCategory;
    return FUN_142936bcc(FUN_142b5d8e0);
}
}   // namespace f4m_1429b7350

// @f4 0x1429b73b0
namespace f4m_1429b73b0 {
class GameSettingCollectionForRegistration {
public:
    virtual void Destroy();
    virtual void Register(void* setting);
};

extern __declspec(thread) uint32_t DAT_146a8c9c0;
extern GameSettingCollectionForRegistration* DAT_1458e1030;
extern unsigned char DAT_1436db698[];
void FUN_1400240b0();
void FUN_142b5d920();
int FUN_142936bcc(void (*callback)());

// src: string sMiscStatSuppyLinesCreated; registers the game setting and its exit handler.
int RegisterSMiscStatSuppyLinesCreated() {
    const uint32_t previousCategory = DAT_146a8c9c0;
    DAT_146a8c9c0 = 99;
    FUN_1400240b0();
    DAT_1458e1030->Register(DAT_1436db698);
    DAT_146a8c9c0 = previousCategory;
    return FUN_142936bcc(FUN_142b5d920);
}
}   // namespace f4m_1429b73b0

// @f4 0x1429b7410
namespace f4m_1429b7410 {
class GameSettingCollectionForRegistration {
public:
    virtual void Destroy();
    virtual void Register(void* setting);
};

extern __declspec(thread) uint32_t DAT_146a8c9c0;
extern GameSettingCollectionForRegistration* DAT_1458e1030;
extern unsigned char DAT_1436db338[];
void FUN_1400240b0();
void FUN_142b5d960();
int FUN_142936bcc(void (*callback)());

// src: string sMiscStatSurvivalLevelUps; registers the game setting and its exit handler.
int RegisterSMiscStatSurvivalLevelUps() {
    const uint32_t previousCategory = DAT_146a8c9c0;
    DAT_146a8c9c0 = 99;
    FUN_1400240b0();
    DAT_1458e1030->Register(DAT_1436db338);
    DAT_146a8c9c0 = previousCategory;
    return FUN_142936bcc(FUN_142b5d960);
}
}   // namespace f4m_1429b7410

// @f4 0x1429b7470
namespace f4m_1429b7470 {
class GameSettingCollectionForRegistration {
public:
    virtual void Destroy();
    virtual void Register(void* setting);
};

extern __declspec(thread) uint32_t DAT_146a8c9c0;
extern GameSettingCollectionForRegistration* DAT_1458e1030;
extern unsigned char DAT_1436db4a0[];
void FUN_1400240b0();
void FUN_142b5d9a0();
int FUN_142936bcc(void (*callback)());

// src: string sMiscStatSynthsKilled; registers the game setting and its exit handler.
int RegisterSMiscStatSynthsKilled() {
    const uint32_t previousCategory = DAT_146a8c9c0;
    DAT_146a8c9c0 = 99;
    FUN_1400240b0();
    DAT_1458e1030->Register(DAT_1436db4a0);
    DAT_146a8c9c0 = previousCategory;
    return FUN_142936bcc(FUN_142b5d9a0);
}
}   // namespace f4m_1429b7470

// @f4 0x1429b74d0
namespace f4m_1429b74d0 {
class GameSettingCollectionForRegistration {
public:
    virtual void Destroy();
    virtual void Register(void* setting);
};

extern __declspec(thread) uint32_t DAT_146a8c9c0;
extern GameSettingCollectionForRegistration* DAT_1458e1030;
extern unsigned char DAT_1436db1b8[];
void FUN_1400240b0();
void FUN_142b5d9e0();
int FUN_142936bcc(void (*callback)());

// src: string sMiscStatTimesAddicted; registers the game setting and its exit handler.
int RegisterSMiscStatTimesAddicted() {
    const uint32_t previousCategory = DAT_146a8c9c0;
    DAT_146a8c9c0 = 99;
    FUN_1400240b0();
    DAT_1458e1030->Register(DAT_1436db1b8);
    DAT_146a8c9c0 = previousCategory;
    return FUN_142936bcc(FUN_142b5d9e0);
}
}   // namespace f4m_1429b74d0

// @f4 0x1429b7530
namespace f4m_1429b7530 {
class GameSettingCollectionForRegistration {
public:
    virtual void Destroy();
    virtual void Register(void* setting);
};

extern __declspec(thread) uint32_t DAT_146a8c9c0;
extern GameSettingCollectionForRegistration* DAT_1458e1030;
extern unsigned char DAT_1436db740[];
void FUN_1400240b0();
void FUN_142b5da20();
int FUN_142936bcc(void (*callback)());

// src: string sMiscStatTrespasses; registers the game setting and its exit handler.
int RegisterSMiscStatTrespasses() {
    const uint32_t previousCategory = DAT_146a8c9c0;
    DAT_146a8c9c0 = 99;
    FUN_1400240b0();
    DAT_1458e1030->Register(DAT_1436db740);
    DAT_146a8c9c0 = previousCategory;
    return FUN_142936bcc(FUN_142b5da20);
}
}   // namespace f4m_1429b7530

// @f4 0x1429b7590
namespace f4m_1429b7590 {
class GameSettingCollectionForRegistration {
public:
    virtual void Destroy();
    virtual void Register(void* setting);
};

extern __declspec(thread) uint32_t DAT_146a8c9c0;
extern GameSettingCollectionForRegistration* DAT_1458e1030;
extern unsigned char DAT_1436db4b8[];
void FUN_1400240b0();
void FUN_142b5da60();
int FUN_142936bcc(void (*callback)());

// src: string sMiscStatTurretsKilled; registers the game setting and its exit handler.
int RegisterSMiscStatTurretsKilled() {
    const uint32_t previousCategory = DAT_146a8c9c0;
    DAT_146a8c9c0 = 99;
    FUN_1400240b0();
    DAT_1458e1030->Register(DAT_1436db4b8);
    DAT_146a8c9c0 = previousCategory;
    return FUN_142936bcc(FUN_142b5da60);
}
}   // namespace f4m_1429b7590

// @f4 0x1429b75f0
namespace f4m_1429b75f0 {
class GameSettingCollectionForRegistration {
public:
    virtual void Destroy();
    virtual void Register(void* setting);
};

extern __declspec(thread) uint32_t DAT_146a8c9c0;
extern GameSettingCollectionForRegistration* DAT_1458e1030;
extern unsigned char DAT_1436db2d8[];
void FUN_1400240b0();
void FUN_142b5daa0();
int FUN_142936bcc(void (*callback)());

// src: string sMiscStatWastelandWhispers; registers the game setting and its exit handler.
int RegisterSMiscStatWastelandWhispers() {
    const uint32_t previousCategory = DAT_146a8c9c0;
    DAT_146a8c9c0 = 99;
    FUN_1400240b0();
    DAT_1458e1030->Register(DAT_1436db2d8);
    DAT_146a8c9c0 = previousCategory;
    return FUN_142936bcc(FUN_142b5daa0);
}
}   // namespace f4m_1429b75f0

// @f4 0x1429b7650
namespace f4m_1429b7650 {
class GameSettingCollectionForRegistration {
public:
    virtual void Destroy();
    virtual void Register(void* setting);
};

extern __declspec(thread) uint32_t DAT_146a8c9c0;
extern GameSettingCollectionForRegistration* DAT_1458e1030;
extern unsigned char DAT_1436db7d0[];
void FUN_1400240b0();
void FUN_142b5dae0();
int FUN_142936bcc(void (*callback)());

// src: string sMiscStatWater; registers the game setting and its exit handler.
int RegisterSMiscStatWater() {
    const uint32_t previousCategory = DAT_146a8c9c0;
    DAT_146a8c9c0 = 99;
    FUN_1400240b0();
    DAT_1458e1030->Register(DAT_1436db7d0);
    DAT_146a8c9c0 = previousCategory;
    return FUN_142936bcc(FUN_142b5dae0);
}
}   // namespace f4m_1429b7650

// @f4 0x1429b76b0
namespace f4m_1429b76b0 {
class GameSettingCollectionForRegistration {
public:
    virtual void Destroy();
    virtual void Register(void* setting);
};

extern __declspec(thread) uint32_t DAT_146a8c9c0;
extern GameSettingCollectionForRegistration* DAT_1458e1030;
extern unsigned char DAT_1436db530[];
void FUN_1400240b0();
void FUN_142b5db20();
int FUN_142936bcc(void (*callback)());

// src: string sMiscStatWeaponsDisarmed; registers the game setting and its exit handler.
int RegisterSMiscStatWeaponsDisarmed() {
    const uint32_t previousCategory = DAT_146a8c9c0;
    DAT_146a8c9c0 = 99;
    FUN_1400240b0();
    DAT_1458e1030->Register(DAT_1436db530);
    DAT_146a8c9c0 = previousCategory;
    return FUN_142936bcc(FUN_142b5db20);
}
}   // namespace f4m_1429b76b0

// @f4 0x1429b7710
namespace f4m_1429b7710 {
class GameSettingCollectionForRegistration {
public:
    virtual void Destroy();
    virtual void Register(void* setting);
};

extern __declspec(thread) uint32_t DAT_146a8c9c0;
extern GameSettingCollectionForRegistration* DAT_1458e1030;
extern unsigned char DAT_1436db5d8[];
void FUN_1400240b0();
void FUN_142b5db60();
int FUN_142936bcc(void (*callback)());

// src: string sMiscStatWeaponsImproved; registers the game setting and its exit handler.
int RegisterSMiscStatWeaponsImproved() {
    const uint32_t previousCategory = DAT_146a8c9c0;
    DAT_146a8c9c0 = 99;
    FUN_1400240b0();
    DAT_1458e1030->Register(DAT_1436db5d8);
    DAT_146a8c9c0 = previousCategory;
    return FUN_142936bcc(FUN_142b5db60);
}
}   // namespace f4m_1429b7710

// @f4 0x1429b7770
namespace f4m_1429b7770 {
class GameSettingCollectionForRegistration {
public:
    virtual void Destroy();
    virtual void Register(void* setting);
};

extern __declspec(thread) uint32_t DAT_146a8c9c0;
extern GameSettingCollectionForRegistration* DAT_1458e1030;
extern unsigned char DAT_1436db650[];
void FUN_1400240b0();
void FUN_142b5dba0();
int FUN_142936bcc(void (*callback)());

// src: string sMiscStatWorkshopsUnlocked; registers the game setting and its exit handler.
int RegisterSMiscStatWorkshopsUnlocked() {
    const uint32_t previousCategory = DAT_146a8c9c0;
    DAT_146a8c9c0 = 99;
    FUN_1400240b0();
    DAT_1458e1030->Register(DAT_1436db650);
    DAT_146a8c9c0 = previousCategory;
    return FUN_142936bcc(FUN_142b5dba0);
}
}   // namespace f4m_1429b7770

// @f4 0x1429b77d0
namespace f4m_1429b77d0 {
class GameSettingCollectionForRegistration {
public:
    virtual void Destroy();
    virtual void Register(void* setting);
};

extern __declspec(thread) uint32_t DAT_146a8c9c0;
extern GameSettingCollectionForRegistration* DAT_1458e1030;
extern unsigned char DAT_1436db8a8[];
void FUN_1400240b0();
void FUN_142b5dbe0();
int FUN_142936bcc(void (*callback)());

// src: string sPlayedFutureRetroHolotape; registers the game setting and its exit handler.
int RegisterSPlayedFutureRetroHolotape() {
    const uint32_t previousCategory = DAT_146a8c9c0;
    DAT_146a8c9c0 = 99;
    FUN_1400240b0();
    DAT_1458e1030->Register(DAT_1436db8a8);
    DAT_146a8c9c0 = previousCategory;
    return FUN_142936bcc(FUN_142b5dbe0);
}
}   // namespace f4m_1429b77d0

// @f4 0x1429b7fb0
namespace f4m_1429b7fb0 {
// One definition, two functions: its dynamic initializer 0x1429b7fb0 and its atexit destructor 0x142b5dea0.
BSFixedString DAT_1458df198("Hours Waiting");
}   // namespace f4m_1429b7fb0

// @f4 0x1429b7fe0
namespace f4m_1429b7fe0 {
// One definition, two functions: its dynamic initializer 0x1429b7fe0 and its atexit destructor 0x142b5deb0.
BSFixedString DAT_1458df2b0("Institute Quests Completed");
}   // namespace f4m_1429b7fe0

// @f4 0x1429b7980
namespace f4m_1429b7980 {
// One definition, two functions: its dynamic initializer 0x1429b7980 and its atexit destructor 0x142b5dc90.
BSFixedString DAT_1458df270("Bright Ideas");
}   // namespace f4m_1429b7980

// @f4 0x1429b7cb0
namespace f4m_1429b7cb0 {
// One definition, two functions: its dynamic initializer 0x1429b7cb0 and its atexit destructor 0x142b5dda0.
BSFixedString DAT_1458df188("Days Passed");
}   // namespace f4m_1429b7cb0

// @f4 0x1429b7f20
namespace f4m_1429b7f20 {
// One definition, two functions: its dynamic initializer 0x1429b7f20 and its atexit destructor 0x142b5de70.
BSFixedString DAT_1458df348("Grim Reaper Sprints");
}   // namespace f4m_1429b7f20

// @f4 0x1429b7d40
namespace f4m_1429b7d40 {
// One definition, two functions: its dynamic initializer 0x1429b7d40 and its atexit destructor 0x142b5ddd0.
BSFixedString DAT_1458df400("Fatman Deaths");
}   // namespace f4m_1429b7d40

// @f4 0x1429b78c0
namespace f4m_1429b78c0 {
// One definition, two functions: its dynamic initializer 0x1429b78c0 and its atexit destructor 0x142b5dc50.
BSFixedString DAT_1458df3e8("Assaults");
}   // namespace f4m_1429b78c0

// @f4 0x1429b7d70
namespace f4m_1429b7d70 {
// One definition, two functions: its dynamic initializer 0x1429b7d70 and its atexit destructor 0x142b5dde0.
BSFixedString DAT_1458df338("Fits of Rage");
}   // namespace f4m_1429b7d70

// @f4 0x1429b7f80
namespace f4m_1429b7f80 {
// One definition, two functions: its dynamic initializer 0x1429b7f80 and its atexit destructor 0x142b5de90.
BSFixedString DAT_1458df190("Hours Slept");
}   // namespace f4m_1429b7f80

// @f4 0x1429b7ad0
namespace f4m_1429b7ad0 {
// One definition, two functions: its dynamic initializer 0x1429b7ad0 and its atexit destructor 0x142b5dd00.
BSFixedString DAT_1458df3d8("Computers Hacked");
}   // namespace f4m_1429b7ad0

// @f4 0x1429b7bc0
namespace f4m_1429b7bc0 {
// One definition, two functions: its dynamic initializer 0x1429b7bc0 and its atexit destructor 0x142b5dd50.
BSFixedString DAT_1458df2e8("Creatures Killed DLC03");
}   // namespace f4m_1429b7bc0

// @f4 0x1429b79b0
namespace f4m_1429b79b0 {
// One definition, two functions: its dynamic initializer 0x1429b79b0 and its atexit destructor 0x142b5dca0.
BSFixedString DAT_1458df420("Buildings");
}   // namespace f4m_1429b79b0

// @f4 0x1429b7e60
namespace f4m_1429b7e60 {
// One definition, two functions: its dynamic initializer 0x1429b7e60 and its atexit destructor 0x142b5de30.
BSFixedString DAT_1458df1f0("Fusion Cores Consumed");
}   // namespace f4m_1429b7e60

// @f4 0x1429b7a10
namespace f4m_1429b7a10 {
// One definition, two functions: its dynamic initializer 0x1429b7a10 and its atexit destructor 0x142b5dcc0.
BSFixedString DAT_1458df380("Chems Crafted");
}   // namespace f4m_1429b7a10

// @f4 0x1429b7da0
namespace f4m_1429b7da0 {
// One definition, two functions: its dynamic initializer 0x1429b7da0 and its atexit destructor 0x142b5ddf0.
BSFixedString DAT_1458df430("Food");
}   // namespace f4m_1429b7da0

// @f4 0x1429b7860
namespace f4m_1429b7860 {
// One definition, two functions: its dynamic initializer 0x1429b7860 and its atexit destructor 0x142b5dc30.
BSFixedString DAT_1458df2d8("Animals Killed");
}   // namespace f4m_1429b7860

// @f4 0x1429b79e0
namespace f4m_1429b79e0 {
// One definition, two functions: its dynamic initializer 0x1429b79e0 and its atexit destructor 0x142b5dcb0.
BSFixedString DAT_1458df1a0("Caps Found");
}   // namespace f4m_1429b79e0

// @f4 0x1429b7b60
namespace f4m_1429b7b60 {
// One definition, two functions: its dynamic initializer 0x1429b7b60 and its atexit destructor 0x142b5dd30.
BSFixedStringCS DAT_1458df4a0("$Crafting");
}   // namespace f4m_1429b7b60

// @f4 0x1429b7ce0
namespace f4m_1429b7ce0 {
// One definition, two functions: its dynamic initializer 0x1429b7ce0 and its atexit destructor 0x142b5ddb0.
BSFixedString DAT_1458df280("Days Survived");
}   // namespace f4m_1429b7ce0

// @f4 0x1429b7ec0
namespace f4m_1429b7ec0 {
// One definition, two functions: its dynamic initializer 0x1429b7ec0 and its atexit destructor 0x142b5de50.
BSFixedStringCS DAT_1458df488("$General");
}   // namespace f4m_1429b7ec0

// @f4 0x1429b78f0
namespace f4m_1429b78f0 {
// One definition, two functions: its dynamic initializer 0x1429b78f0 and its atexit destructor 0x142b5dc60.
BSFixedString DAT_1458df320("Backstabs");
}   // namespace f4m_1429b78f0

// @f4 0x1429b7950
namespace f4m_1429b7950 {
// One definition, two functions: its dynamic initializer 0x1429b7950 and its atexit destructor 0x142b5dc80.
BSFixedString DAT_1458df220("Bobbleheads Collected");
}   // namespace f4m_1429b7950

// @f4 0x1429b7aa0
namespace f4m_1429b7aa0 {
// One definition, two functions: its dynamic initializer 0x1429b7aa0 and its atexit destructor 0x142b5dcf0.
BSFixedStringCS DAT_1458df498("$Combat");
}   // namespace f4m_1429b7aa0

// @f4 0x1429b7d10
namespace f4m_1429b7d10 {
// One definition, two functions: its dynamic initializer 0x1429b7d10 and its atexit destructor 0x142b5ddc0.
BSFixedString DAT_1458df180("Dungeons Cleared");
}   // namespace f4m_1429b7d10

// @f4 0x1429b7bf0
namespace f4m_1429b7bf0 {
// One definition, two functions: its dynamic initializer 0x1429b7bf0 and its atexit destructor 0x142b5dd60.
BSFixedString DAT_1458df360("Nuka World Creatures Killed");
}   // namespace f4m_1429b7bf0

// @f4 0x1429b7e00
namespace f4m_1429b7e00 {
// One definition, two functions: its dynamic initializer 0x1429b7e00 and its atexit destructor 0x142b5de10.
BSFixedString DAT_1458df1c8("Food Eaten");
}   // namespace f4m_1429b7e00

// @f4 0x1429b7c50
namespace f4m_1429b7c50 {
// One definition, two functions: its dynamic initializer 0x1429b7c50 and its atexit destructor 0x142b5dd80.
BSFixedString DAT_1458df310("Critical Strikes");
}   // namespace f4m_1429b7c50

// @f4 0x1429b7e30
namespace f4m_1429b7e30 {
// One definition, two functions: its dynamic initializer 0x1429b7e30 and its atexit destructor 0x142b5de20.
BSFixedString DAT_1458df350("Four Leaf Clovers");
}   // namespace f4m_1429b7e30

// @f4 0x1429b7e90
namespace f4m_1429b7e90 {
// One definition, two functions: its dynamic initializer 0x1429b7e90 and its atexit destructor 0x142b5de40.
BSFixedString DAT_1458df408("Game Difficulty");
}   // namespace f4m_1429b7e90

// @f4 0x1429b7a40
namespace f4m_1429b7a40 {
// One definition, two functions: its dynamic initializer 0x1429b7a40 and its atexit destructor 0x142b5dcd0.
BSFixedString DAT_1458df1e8("Chems Taken");
}   // namespace f4m_1429b7a40

// @f4 0x1429b7dd0
namespace f4m_1429b7dd0 {
// One definition, two functions: its dynamic initializer 0x1429b7dd0 and its atexit destructor 0x142b5de00.
BSFixedString DAT_1458df388("Food Cooked");
}   // namespace f4m_1429b7dd0

// @f4 0x1429b7830
namespace f4m_1429b7830 {
// One definition, two functions: its dynamic initializer 0x1429b7830 and its atexit destructor 0x142b5dc20.
BSFixedString DAT_1458df250("Animals Friended");
}   // namespace f4m_1429b7830

// @f4 0x1429b7890
namespace f4m_1429b7890 {
// One definition, two functions: its dynamic initializer 0x1429b7890 and its atexit destructor 0x142b5dc40.
BSFixedString DAT_1458df370("Armor Improved");
}   // namespace f4m_1429b7890

// @f4 0x1429b7920
namespace f4m_1429b7920 {
// One definition, two functions: its dynamic initializer 0x1429b7920 and its atexit destructor 0x142b5dc70.
BSFixedString DAT_1458df2a8("Brotherhood of Steel Quests Completed");
}   // namespace f4m_1429b7920

// @f4 0x1429b7a70
namespace f4m_1429b7a70 {
// One definition, two functions: its dynamic initializer 0x1429b7a70 and its atexit destructor 0x142b5dce0.
BSFixedString DAT_1458df1b8("Chests Looted");
}   // namespace f4m_1429b7a70

// @f4 0x1429b7b30
namespace f4m_1429b7b30 {
// One definition, two functions: its dynamic initializer 0x1429b7b30 and its atexit destructor 0x142b5dd20.
BSFixedString DAT_1458df210("Corpses Eaten");
}   // namespace f4m_1429b7b30

// @f4 0x1429b7b90
namespace f4m_1429b7b90 {
// One definition, two functions: its dynamic initializer 0x1429b7b90 and its atexit destructor 0x142b5dd40.
BSFixedString DAT_1458df2e0("Creatures Killed");
}   // namespace f4m_1429b7b90

// @f4 0x1429b7c20
namespace f4m_1429b7c20 {
// One definition, two functions: its dynamic initializer 0x1429b7c20 and its atexit destructor 0x142b5dd70.
BSFixedStringCS DAT_1458df4a8("$Crime");
}   // namespace f4m_1429b7c20

// @f4 0x1429b7c80
namespace f4m_1429b7c80 {
// One definition, two functions: its dynamic initializer 0x1429b7c80 and its atexit destructor 0x142b5dd90.
BSFixedString DAT_1458df2c8("DLC01 Quests Completed");
}   // namespace f4m_1429b7c80

// @f4 0x1429b7ef0
namespace f4m_1429b7ef0 {
// One definition, two functions: its dynamic initializer 0x1429b7ef0 and its atexit destructor 0x142b5de60.
BSFixedString DAT_1458df330("Grand Slams");
}   // namespace f4m_1429b7ef0

// @f4 0x1429b7b00
namespace f4m_1429b7b00 {
// One definition, two functions: its dynamic initializer 0x1429b7b00 and its atexit destructor 0x142b5dd10.
BSFixedString DAT_1458df268("Cores Ejected");
}   // namespace f4m_1429b7b00

// @f4 0x1429b7f50
namespace f4m_1429b7f50 {
// One definition, two functions: its dynamic initializer 0x1429b7f50 and its atexit destructor 0x142b5de80.
BSFixedString DAT_1458df440("Happiness");
}   // namespace f4m_1429b7f50

// src/f4staging/f4blk_142b50000_d_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"


// @f4 0x142b5d020
namespace f4m_142b5d020 {
extern "C" void FUN_1400240b0();
extern "C" void FUN_141c91ef0(void *setting);
extern "C" char DAT_142c4a918;

struct SettingCollection
{
    virtual void v0();
    virtual void v1();
    virtual void Remove(void *setting);
};
extern "C" SettingCollection *DAT_1458e1030;

// src: STRING "sMiscStatMMQuestsCompleted" - the setting object's key; resets its vptr, removes it from its collection
// and tail-calls the setting destructor.
extern "C" void *DAT_1436db3f8;

void SettingDestructor_sMiscStatMMQuestsCompleted()
{
    DAT_1436db3f8 = &DAT_142c4a918;

    FUN_1400240b0();
    DAT_1458e1030->Remove(&DAT_1436db3f8);

    FUN_141c91ef0(&DAT_1436db3f8);
}
}   // namespace f4m_142b5d020

// @f4 0x142b5d060
namespace f4m_142b5d060 {
extern "C" void FUN_1400240b0();
extern "C" void FUN_141c91ef0(void *setting);
extern "C" char DAT_142c4a918;

struct SettingCollection
{
    virtual void v0();
    virtual void v1();
    virtual void Remove(void *setting);
};
extern "C" SettingCollection *DAT_1458e1030;

// src: STRING "sMiscStatMainQuestsCompleted" - the setting object's key; resets its vptr, removes it from its collection
// and tail-calls the setting destructor.
extern "C" void *DAT_1436db398;

void SettingDestructor_sMiscStatMainQuestsCompleted()
{
    DAT_1436db398 = &DAT_142c4a918;

    FUN_1400240b0();
    DAT_1458e1030->Remove(&DAT_1436db398);

    FUN_141c91ef0(&DAT_1436db398);
}
}   // namespace f4m_142b5d060

// @f4 0x142b5d0a0
namespace f4m_142b5d0a0 {
extern "C" void FUN_1400240b0();
extern "C" void FUN_141c91ef0(void *setting);
extern "C" char DAT_142c4a918;

struct SettingCollection
{
    virtual void v0();
    virtual void v1();
    virtual void Remove(void *setting);
};
extern "C" SettingCollection *DAT_1458e1030;

// src: STRING "sMiscStatMinesDisarmed" - the setting object's key; resets its vptr, removes it from its collection
// and tail-calls the setting destructor.
extern "C" void *DAT_1436db1d0;

void SettingDestructor_sMiscStatMinesDisarmed()
{
    DAT_1436db1d0 = &DAT_142c4a918;

    FUN_1400240b0();
    DAT_1458e1030->Remove(&DAT_1436db1d0);

    FUN_141c91ef0(&DAT_1436db1d0);
}
}   // namespace f4m_142b5d0a0

// @f4 0x142b5d0e0
namespace f4m_142b5d0e0 {
extern "C" void FUN_1400240b0();
extern "C" void FUN_141c91ef0(void *setting);
extern "C" char DAT_142c4a918;

struct SettingCollection
{
    virtual void v0();
    virtual void v1();
    virtual void Remove(void *setting);
};
extern "C" SettingCollection *DAT_1458e1030;

// src: STRING "sMiscStatMinigameAtomicCommand" - the setting object's key; resets its vptr, removes it from its collection
// and tail-calls the setting destructor.
extern "C" void *DAT_1436db818;

void SettingDestructor_sMiscStatMinigameAtomicCommand()
{
    DAT_1436db818 = &DAT_142c4a918;

    FUN_1400240b0();
    DAT_1458e1030->Remove(&DAT_1436db818);

    FUN_141c91ef0(&DAT_1436db818);
}
}   // namespace f4m_142b5d0e0

// @f4 0x142b5d120
namespace f4m_142b5d120 {
extern "C" void FUN_1400240b0();
extern "C" void FUN_141c91ef0(void *setting);
extern "C" char DAT_142c4a918;

struct SettingCollection
{
    virtual void v0();
    virtual void v1();
    virtual void Remove(void *setting);
};
extern "C" SettingCollection *DAT_1458e1030;

// src: STRING "sMiscStatMinigameAutomatron" - the setting object's key; resets its vptr, removes it from its collection
// and tail-calls the setting destructor.
extern "C" void *DAT_1436db890;

void SettingDestructor_sMiscStatMinigameAutomatron()
{
    DAT_1436db890 = &DAT_142c4a918;

    FUN_1400240b0();
    DAT_1458e1030->Remove(&DAT_1436db890);

    FUN_141c91ef0(&DAT_1436db890);
}
}   // namespace f4m_142b5d120

// @f4 0x142b5d160
namespace f4m_142b5d160 {
extern "C" void FUN_1400240b0();
extern "C" void FUN_141c91ef0(void *setting);
extern "C" char DAT_142c4a918;

struct SettingCollection
{
    virtual void v0();
    virtual void v1();
    virtual void Remove(void *setting);
};
extern "C" SettingCollection *DAT_1458e1030;

// src: STRING "sMiscStatMinigameGrognak" - the setting object's key; resets its vptr, removes it from its collection
// and tail-calls the setting destructor.
extern "C" void *DAT_1436db878;

void SettingDestructor_sMiscStatMinigameGrognak()
{
    DAT_1436db878 = &DAT_142c4a918;

    FUN_1400240b0();
    DAT_1458e1030->Remove(&DAT_1436db878);

    FUN_141c91ef0(&DAT_1436db878);
}
}   // namespace f4m_142b5d160

// @f4 0x142b5d1a0
namespace f4m_142b5d1a0 {
extern "C" void FUN_1400240b0();
extern "C" void FUN_141c91ef0(void *setting);
extern "C" char DAT_142c4a918;

struct SettingCollection
{
    virtual void v0();
    virtual void v1();
    virtual void Remove(void *setting);
};
extern "C" SettingCollection *DAT_1458e1030;

// src: STRING "sMiscStatMinigameJangles" - the setting object's key; resets its vptr, removes it from its collection
// and tail-calls the setting destructor.
extern "C" void *DAT_1436db860;

void SettingDestructor_sMiscStatMinigameJangles()
{
    DAT_1436db860 = &DAT_142c4a918;

    FUN_1400240b0();
    DAT_1458e1030->Remove(&DAT_1436db860);

    FUN_141c91ef0(&DAT_1436db860);
}
}   // namespace f4m_142b5d1a0

// @f4 0x142b5d1e0
namespace f4m_142b5d1e0 {
extern "C" void FUN_1400240b0();
extern "C" void FUN_141c91ef0(void *setting);
extern "C" char DAT_142c4a918;

struct SettingCollection
{
    virtual void v0();
    virtual void v1();
    virtual void Remove(void *setting);
};
extern "C" SettingCollection *DAT_1458e1030;

// src: STRING "sMiscStatMinigamePipfall" - the setting object's key; resets its vptr, removes it from its collection
// and tail-calls the setting destructor.
extern "C" void *DAT_1436db848;

void SettingDestructor_sMiscStatMinigamePipfall()
{
    DAT_1436db848 = &DAT_142c4a918;

    FUN_1400240b0();
    DAT_1458e1030->Remove(&DAT_1436db848);

    FUN_141c91ef0(&DAT_1436db848);
}
}   // namespace f4m_142b5d1e0

// @f4 0x142b5d220
namespace f4m_142b5d220 {
extern "C" void FUN_1400240b0();
extern "C" void FUN_141c91ef0(void *setting);
extern "C" char DAT_142c4a918;

struct SettingCollection
{
    virtual void v0();
    virtual void v1();
    virtual void Remove(void *setting);
};
extern "C" SettingCollection *DAT_1458e1030;

// src: STRING "sMiscStatMinigameRedMenace" - the setting object's key; resets its vptr, removes it from its collection
// and tail-calls the setting destructor.
extern "C" void *DAT_1436db800;

void SettingDestructor_sMiscStatMinigameRedMenace()
{
    DAT_1436db800 = &DAT_142c4a918;

    FUN_1400240b0();
    DAT_1458e1030->Remove(&DAT_1436db800);

    FUN_141c91ef0(&DAT_1436db800);
}
}   // namespace f4m_142b5d220

// @f4 0x142b5d260
namespace f4m_142b5d260 {
extern "C" void FUN_1400240b0();
extern "C" void FUN_141c91ef0(void *setting);
extern "C" char DAT_142c4a918;

struct SettingCollection
{
    virtual void v0();
    virtual void v1();
    virtual void Remove(void *setting);
};
extern "C" SettingCollection *DAT_1458e1030;

// src: STRING "sMiscStatMinigameZetaInvaders" - the setting object's key; resets its vptr, removes it from its collection
// and tail-calls the setting destructor.
extern "C" void *DAT_1436db830;

void SettingDestructor_sMiscStatMinigameZetaInvaders()
{
    DAT_1436db830 = &DAT_142c4a918;

    FUN_1400240b0();
    DAT_1458e1030->Remove(&DAT_1436db830);

    FUN_141c91ef0(&DAT_1436db830);
}
}   // namespace f4m_142b5d260

// @f4 0x142b5d2a0
namespace f4m_142b5d2a0 {
extern "C" void FUN_1400240b0();
extern "C" void FUN_141c91ef0(void *setting);
extern "C" char DAT_142c4a918;

struct SettingCollection
{
    virtual void v0();
    virtual void v1();
    virtual void Remove(void *setting);
};
extern "C" SettingCollection *DAT_1458e1030;

// src: STRING "sMiscStatMiscObjectivesCompleted" - the setting object's key; resets its vptr, removes it from its collection
// and tail-calls the setting destructor.
extern "C" void *DAT_1436db380;

void SettingDestructor_sMiscStatMiscObjectivesCompleted()
{
    DAT_1436db380 = &DAT_142c4a918;

    FUN_1400240b0();
    DAT_1458e1030->Remove(&DAT_1436db380);

    FUN_141c91ef0(&DAT_1436db380);
}
}   // namespace f4m_142b5d2a0

// @f4 0x142b5d2e0
namespace f4m_142b5d2e0 {
extern "C" void FUN_1400240b0();
extern "C" void FUN_141c91ef0(void *setting);
extern "C" char DAT_142c4a918;

struct SettingCollection
{
    virtual void v0();
    virtual void v1();
    virtual void Remove(void *setting);
};
extern "C" SettingCollection *DAT_1458e1030;

// src: STRING "sMiscStatMoneyShots" - the setting object's key; resets its vptr, removes it from its collection
// and tail-calls the setting destructor.
extern "C" void *DAT_1436db578;

void SettingDestructor_sMiscStatMoneyShots()
{
    DAT_1436db578 = &DAT_142c4a918;

    FUN_1400240b0();
    DAT_1458e1030->Remove(&DAT_1436db578);

    FUN_141c91ef0(&DAT_1436db578);
}
}   // namespace f4m_142b5d2e0

// @f4 0x142b5d320
namespace f4m_142b5d320 {
extern "C" void FUN_1400240b0();
extern "C" void FUN_141c91ef0(void *setting);
extern "C" char DAT_142c4a918;

struct SettingCollection
{
    virtual void v0();
    virtual void v1();
    virtual void Remove(void *setting);
};
extern "C" SettingCollection *DAT_1458e1030;

// src: STRING "sMiscStatMostCapsCarried" - the setting object's key; resets its vptr, removes it from its collection
// and tail-calls the setting destructor.
extern "C" void *DAT_1436db0c8;

void SettingDestructor_sMiscStatMostCapsCarried()
{
    DAT_1436db0c8 = &DAT_142c4a918;

    FUN_1400240b0();
    DAT_1458e1030->Remove(&DAT_1436db0c8);

    FUN_141c91ef0(&DAT_1436db0c8);
}
}   // namespace f4m_142b5d320

// @f4 0x142b5d360
namespace f4m_142b5d360 {
extern "C" void FUN_1400240b0();
extern "C" void FUN_141c91ef0(void *setting);
extern "C" char DAT_142c4a918;

struct SettingCollection
{
    virtual void v0();
    virtual void v1();
    virtual void Remove(void *setting);
};
extern "C" SettingCollection *DAT_1458e1030;

// src: STRING "sMiscStatMurders" - the setting object's key; resets its vptr, removes it from its collection
// and tail-calls the setting destructor.
extern "C" void *DAT_1436db728;

void SettingDestructor_sMiscStatMurders()
{
    DAT_1436db728 = &DAT_142c4a918;

    FUN_1400240b0();
    DAT_1458e1030->Remove(&DAT_1436db728);

    FUN_141c91ef0(&DAT_1436db728);
}
}   // namespace f4m_142b5d360

// @f4 0x142b5d3a0
namespace f4m_142b5d3a0 {
extern "C" void FUN_1400240b0();
extern "C" void FUN_141c91ef0(void *setting);
extern "C" char DAT_142c4a918;

struct SettingCollection
{
    virtual void v0();
    virtual void v1();
    virtual void Remove(void *setting);
};
extern "C" SettingCollection *DAT_1458e1030;

// src: STRING "sMiscStatMysteriousStrangerVisits" - the setting object's key; resets its vptr, removes it from its collection
// and tail-calls the setting destructor.
extern "C" void *DAT_1436db290;

void SettingDestructor_sMiscStatMysteriousStrangerVisits()
{
    DAT_1436db290 = &DAT_142c4a918;

    FUN_1400240b0();
    DAT_1458e1030->Remove(&DAT_1436db290);

    FUN_141c91ef0(&DAT_1436db290);
}
}   // namespace f4m_142b5d3a0

// @f4 0x142b5d3e0
namespace f4m_142b5d3e0 {
extern "C" void FUN_1400240b0();
extern "C" void FUN_141c91ef0(void *setting);
extern "C" char DAT_142c4a918;

struct SettingCollection
{
    virtual void v0();
    virtual void v1();
    virtual void Remove(void *setting);
};
extern "C" SettingCollection *DAT_1458e1030;

// src: STRING "sMiscStatObjectsBuilt" - the setting object's key; resets its vptr, removes it from its collection
// and tail-calls the setting destructor.
extern "C" void *DAT_1436db680;

void SettingDestructor_sMiscStatObjectsBuilt()
{
    DAT_1436db680 = &DAT_142c4a918;

    FUN_1400240b0();
    DAT_1458e1030->Remove(&DAT_1436db680);

    FUN_141c91ef0(&DAT_1436db680);
}
}   // namespace f4m_142b5d3e0

// @f4 0x142b5d420
namespace f4m_142b5d420 {
extern "C" void FUN_1400240b0();
extern "C" void FUN_141c91ef0(void *setting);
extern "C" char DAT_142c4a918;

struct SettingCollection
{
    virtual void v0();
    virtual void v1();
    virtual void Remove(void *setting);
};
extern "C" SettingCollection *DAT_1458e1030;

// src: STRING "sMiscStatPantsExploded" - the setting object's key; resets its vptr, removes it from its collection
// and tail-calls the setting destructor.
extern "C" void *DAT_1436db1e8;

void SettingDestructor_sMiscStatPantsExploded()
{
    DAT_1436db1e8 = &DAT_142c4a918;

    FUN_1400240b0();
    DAT_1458e1030->Remove(&DAT_1436db1e8);

    FUN_141c91ef0(&DAT_1436db1e8);
}
}   // namespace f4m_142b5d420

// @f4 0x142b5d460
namespace f4m_142b5d460 {
extern "C" void FUN_1400240b0();
extern "C" void FUN_141c91ef0(void *setting);
extern "C" char DAT_142c4a918;

struct SettingCollection
{
    virtual void v0();
    virtual void v1();
    virtual void Remove(void *setting);
};
extern "C" SettingCollection *DAT_1458e1030;

// src: STRING "sMiscStatParalyzingPunches" - the setting object's key; resets its vptr, removes it from its collection
// and tail-calls the setting destructor.
extern "C" void *DAT_1436db260;

void SettingDestructor_sMiscStatParalyzingPunches()
{
    DAT_1436db260 = &DAT_142c4a918;

    FUN_1400240b0();
    DAT_1458e1030->Remove(&DAT_1436db260);

    FUN_141c91ef0(&DAT_1436db260);
}
}   // namespace f4m_142b5d460

// @f4 0x142b5d4a0
namespace f4m_142b5d4a0 {
extern "C" void FUN_1400240b0();
extern "C" void FUN_141c91ef0(void *setting);
extern "C" char DAT_142c4a918;

struct SettingCollection
{
    virtual void v0();
    virtual void v1();
    virtual void Remove(void *setting);
};
extern "C" SettingCollection *DAT_1458e1030;

// src: STRING "sMiscStatPeople" - the setting object's key; resets its vptr, removes it from its collection
// and tail-calls the setting destructor.
extern "C" void *DAT_1436db770;

void SettingDestructor_sMiscStatPeople()
{
    DAT_1436db770 = &DAT_142c4a918;

    FUN_1400240b0();
    DAT_1458e1030->Remove(&DAT_1436db770);

    FUN_141c91ef0(&DAT_1436db770);
}
}   // namespace f4m_142b5d4a0

// @f4 0x142b5d4e0
namespace f4m_142b5d4e0 {
extern "C" void FUN_1400240b0();
extern "C" void FUN_141c91ef0(void *setting);
extern "C" char DAT_142c4a918;

struct SettingCollection
{
    virtual void v0();
    virtual void v1();
    virtual void Remove(void *setting);
};
extern "C" SettingCollection *DAT_1458e1030;

// src: STRING "sMiscStatPeopleKilled" - the setting object's key; resets its vptr, removes it from its collection
// and tail-calls the setting destructor.
extern "C" void *DAT_1436db440;

void SettingDestructor_sMiscStatPeopleKilled()
{
    DAT_1436db440 = &DAT_142c4a918;

    FUN_1400240b0();
    DAT_1458e1030->Remove(&DAT_1436db440);

    FUN_141c91ef0(&DAT_1436db440);
}
}   // namespace f4m_142b5d4e0

// @f4 0x142b5d520
namespace f4m_142b5d520 {
extern "C" void FUN_1400240b0();
extern "C" void FUN_141c91ef0(void *setting);
extern "C" char DAT_142c4a918;

struct SettingCollection
{
    virtual void v0();
    virtual void v1();
    virtual void Remove(void *setting);
};
extern "C" SettingCollection *DAT_1458e1030;

// src: STRING "sMiscStatPlantsHarvested" - the setting object's key; resets its vptr, removes it from its collection
// and tail-calls the setting destructor.
extern "C" void *DAT_1436db608;

void SettingDestructor_sMiscStatPlantsHarvested()
{
    DAT_1436db608 = &DAT_142c4a918;

    FUN_1400240b0();
    DAT_1458e1030->Remove(&DAT_1436db608);

    FUN_141c91ef0(&DAT_1436db608);
}
}   // namespace f4m_142b5d520

// @f4 0x142b5d560
namespace f4m_142b5d560 {
extern "C" void FUN_1400240b0();
extern "C" void FUN_141c91ef0(void *setting);
extern "C" char DAT_142c4a918;

struct SettingCollection
{
    virtual void v0();
    virtual void v1();
    virtual void Remove(void *setting);
};
extern "C" SettingCollection *DAT_1458e1030;

// src: STRING "sMiscStatPocketsPicked" - the setting object's key; resets its vptr, removes it from its collection
// and tail-calls the setting destructor.
extern "C" void *DAT_1436db6c8;

void SettingDestructor_sMiscStatPocketsPicked()
{
    DAT_1436db6c8 = &DAT_142c4a918;

    FUN_1400240b0();
    DAT_1458e1030->Remove(&DAT_1436db6c8);

    FUN_141c91ef0(&DAT_1436db6c8);
}
}   // namespace f4m_142b5d560

// @f4 0x142b5d5a0
namespace f4m_142b5d5a0 {
extern "C" void FUN_1400240b0();
extern "C" void FUN_141c91ef0(void *setting);
extern "C" char DAT_142c4a918;

struct SettingCollection
{
    virtual void v0();
    virtual void v1();
    virtual void Remove(void *setting);
};
extern "C" SettingCollection *DAT_1458e1030;

// src: STRING "sMiscStatPower" - the setting object's key; resets its vptr, removes it from its collection
// and tail-calls the setting destructor.
extern "C" void *DAT_1436db7a0;

void SettingDestructor_sMiscStatPower()
{
    DAT_1436db7a0 = &DAT_142c4a918;

    FUN_1400240b0();
    DAT_1458e1030->Remove(&DAT_1436db7a0);

    FUN_141c91ef0(&DAT_1436db7a0);
}
}   // namespace f4m_142b5d5a0

// @f4 0x142b5d5e0
namespace f4m_142b5d5e0 {
extern "C" void FUN_1400240b0();
extern "C" void FUN_141c91ef0(void *setting);
extern "C" char DAT_142c4a918;

struct SettingCollection
{
    virtual void v0();
    virtual void v1();
    virtual void Remove(void *setting);
};
extern "C" SettingCollection *DAT_1458e1030;

// src: STRING "sMiscStatQuestsCompleted" - the setting object's key; resets its vptr, removes it from its collection
// and tail-calls the setting destructor.
extern "C" void *DAT_1436db368;

void SettingDestructor_sMiscStatQuestsCompleted()
{
    DAT_1436db368 = &DAT_142c4a918;

    FUN_1400240b0();
    DAT_1458e1030->Remove(&DAT_1436db368);

    FUN_141c91ef0(&DAT_1436db368);
}
}   // namespace f4m_142b5d5e0

// @f4 0x142b5d620
namespace f4m_142b5d620 {
extern "C" void FUN_1400240b0();
extern "C" void FUN_141c91ef0(void *setting);
extern "C" char DAT_142c4a918;

struct SettingCollection
{
    virtual void v0();
    virtual void v1();
    virtual void Remove(void *setting);
};
extern "C" SettingCollection *DAT_1458e1030;

// src: STRING "sMiscStatRRQuestsCompleted" - the setting object's key; resets its vptr, removes it from its collection
// and tail-calls the setting destructor.
extern "C" void *DAT_1436db410;

void SettingDestructor_sMiscStatRRQuestsCompleted()
{
    DAT_1436db410 = &DAT_142c4a918;

    FUN_1400240b0();
    DAT_1458e1030->Remove(&DAT_1436db410);

    FUN_141c91ef0(&DAT_1436db410);
}
}   // namespace f4m_142b5d620

// @f4 0x142b5d660
namespace f4m_142b5d660 {
extern "C" void FUN_1400240b0();
extern "C" void FUN_141c91ef0(void *setting);
extern "C" char DAT_142c4a918;

struct SettingCollection
{
    virtual void v0();
    virtual void v1();
    virtual void Remove(void *setting);
};
extern "C" SettingCollection *DAT_1458e1030;

// src: STRING "sMiscStatRadAwayTaken" - the setting object's key; resets its vptr, removes it from its collection
// and tail-calls the setting destructor.
extern "C" void *DAT_1436db170;

void SettingDestructor_sMiscStatRadAwayTaken()
{
    DAT_1436db170 = &DAT_142c4a918;

    FUN_1400240b0();
    DAT_1458e1030->Remove(&DAT_1436db170);

    FUN_141c91ef0(&DAT_1436db170);
}
}   // namespace f4m_142b5d660

// @f4 0x142b5d6a0
namespace f4m_142b5d6a0 {
extern "C" void FUN_1400240b0();
extern "C" void FUN_141c91ef0(void *setting);
extern "C" char DAT_142c4a918;

struct SettingCollection
{
    virtual void v0();
    virtual void v1();
    virtual void Remove(void *setting);
};
extern "C" SettingCollection *DAT_1458e1030;

// src: STRING "sMiscStatRadXTaken" - the setting object's key; resets its vptr, removes it from its collection
// and tail-calls the setting destructor.
extern "C" void *DAT_1436db158;

void SettingDestructor_sMiscStatRadXTaken()
{
    DAT_1436db158 = &DAT_142c4a918;

    FUN_1400240b0();
    DAT_1458e1030->Remove(&DAT_1436db158);

    FUN_141c91ef0(&DAT_1436db158);
}
}   // namespace f4m_142b5d6a0

// @f4 0x142b5d6e0
namespace f4m_142b5d6e0 {
extern "C" void FUN_1400240b0();
extern "C" void FUN_141c91ef0(void *setting);
extern "C" char DAT_142c4a918;

struct SettingCollection
{
    virtual void v0();
    virtual void v1();
    virtual void Remove(void *setting);
};
extern "C" SettingCollection *DAT_1458e1030;

// src: STRING "sMiscStatRicochets" - the setting object's key; resets its vptr, removes it from its collection
// and tail-calls the setting destructor.
extern "C" void *DAT_1436db5c0;

void SettingDestructor_sMiscStatRicochets()
{
    DAT_1436db5c0 = &DAT_142c4a918;

    FUN_1400240b0();
    DAT_1458e1030->Remove(&DAT_1436db5c0);

    FUN_141c91ef0(&DAT_1436db5c0);
}
}   // namespace f4m_142b5d6e0

// @f4 0x142b5d720
namespace f4m_142b5d720 {
extern "C" void FUN_1400240b0();
extern "C" void FUN_141c91ef0(void *setting);
extern "C" char DAT_142c4a918;

struct SettingCollection
{
    virtual void v0();
    virtual void v1();
    virtual void Remove(void *setting);
};
extern "C" SettingCollection *DAT_1458e1030;

// src: STRING "sMiscStatRobotsDisabled" - the setting object's key; resets its vptr, removes it from its collection
// and tail-calls the setting destructor.
extern "C" void *DAT_1436db278;

void SettingDestructor_sMiscStatRobotsDisabled()
{
    DAT_1436db278 = &DAT_142c4a918;

    FUN_1400240b0();
    DAT_1458e1030->Remove(&DAT_1436db278);

    FUN_141c91ef0(&DAT_1436db278);
}
}   // namespace f4m_142b5d720

// @f4 0x142b5d760
namespace f4m_142b5d760 {
struct Setting
{
    const void* vtable;
};

struct SettingCollection
{
    virtual ~SettingCollection();
    virtual void Add(Setting* setting);
    virtual void Remove(Setting* setting);
};

void FUN_1400240b0();
void FUN_141c91ef0(Setting* setting);

extern const unsigned char DAT_142c4a918[];  // the setting type's vtable
extern Setting DAT_1436db488;
extern SettingCollection* DAT_1458e1030;

// The destructor of a static setting object, written out as the function the compiler generates; its first line is
// the vtable reset the compiler performs. It then removes the setting from its collection and runs the base destructor.
void FUN_142b5d760()
{
    DAT_1436db488.vtable = DAT_142c4a918;
    FUN_1400240b0();
    DAT_1458e1030->Remove(&DAT_1436db488);
    FUN_141c91ef0(&DAT_1436db488);
}
}   // namespace f4m_142b5d760

// @f4 0x142b5d7a0
namespace f4m_142b5d7a0 {
extern "C" void FUN_1400240b0();
extern "C" void FUN_141c91ef0(void *setting);
extern "C" char DAT_142c4a918;

struct SettingCollection
{
    virtual void v0();
    virtual void v1();
    virtual void Remove(void *setting);
};
extern "C" SettingCollection *DAT_1458e1030;

// src: STRING "sMiscStatSandmanKills" - the setting object's key; resets its vptr, removes it from its collection
// and tail-calls the setting destructor.
extern "C" void *DAT_1436db248;

void SettingDestructor_sMiscStatSandmanKills()
{
    DAT_1436db248 = &DAT_142c4a918;

    FUN_1400240b0();
    DAT_1458e1030->Remove(&DAT_1436db248);

    FUN_141c91ef0(&DAT_1436db248);
}
}   // namespace f4m_142b5d7a0

// @f4 0x142b5d7e0
namespace f4m_142b5d7e0 {
extern "C" void FUN_1400240b0();
extern "C" void FUN_141c91ef0(void *setting);
extern "C" char DAT_142c4a918;

struct SettingCollection
{
    virtual void v0();
    virtual void v1();
    virtual void Remove(void *setting);
};
extern "C" SettingCollection *DAT_1458e1030;

// src: STRING "sMiscStatSideQuestsCompleted" - the setting object's key; resets its vptr, removes it from its collection
// and tail-calls the setting destructor.
extern "C" void *DAT_1436db3b0;

void SettingDestructor_sMiscStatSideQuestsCompleted()
{
    DAT_1436db3b0 = &DAT_142c4a918;

    FUN_1400240b0();
    DAT_1458e1030->Remove(&DAT_1436db3b0);

    FUN_141c91ef0(&DAT_1436db3b0);
}
}   // namespace f4m_142b5d7e0

// @f4 0x142b5d820
namespace f4m_142b5d820 {
extern "C" void FUN_1400240b0();
extern "C" void FUN_141c91ef0(void *setting);
extern "C" char DAT_142c4a918;

struct SettingCollection
{
    virtual void v0();
    virtual void v1();
    virtual void Remove(void *setting);
};
extern "C" SettingCollection *DAT_1458e1030;

// src: STRING "sMiscStatSkillBooksRead" - the setting object's key; resets its vptr, removes it from its collection
// and tail-calls the setting destructor.
extern "C" void *DAT_1436db110;

void SettingDestructor_sMiscStatSkillBooksRead()
{
    DAT_1436db110 = &DAT_142c4a918;

    FUN_1400240b0();
    DAT_1458e1030->Remove(&DAT_1436db110);

    FUN_141c91ef0(&DAT_1436db110);
}
}   // namespace f4m_142b5d820

// @f4 0x142b5d860
namespace f4m_142b5d860 {
extern "C" void FUN_1400240b0();
extern "C" void FUN_141c91ef0(void *setting);
extern "C" char DAT_142c4a918;

struct SettingCollection
{
    virtual void v0();
    virtual void v1();
    virtual void Remove(void *setting);
};
extern "C" SettingCollection *DAT_1458e1030;

// src: STRING "sMiscStatSneakAttacks" - the setting object's key; resets its vptr, removes it from its collection
// and tail-calls the setting destructor.
extern "C" void *DAT_1436db500;

void SettingDestructor_sMiscStatSneakAttacks()
{
    DAT_1436db500 = &DAT_142c4a918;

    FUN_1400240b0();
    DAT_1458e1030->Remove(&DAT_1436db500);

    FUN_141c91ef0(&DAT_1436db500);
}
}   // namespace f4m_142b5d860

// @f4 0x142b5d8a0
namespace f4m_142b5d8a0 {
extern "C" void FUN_1400240b0();
extern "C" void FUN_141c91ef0(void *setting);
extern "C" char DAT_142c4a918;

struct SettingCollection
{
    virtual void v0();
    virtual void v1();
    virtual void Remove(void *setting);
};
extern "C" SettingCollection *DAT_1458e1030;

// src: STRING "sMiscStatSpeechSuccesses" - the setting object's key; resets its vptr, removes it from its collection
// and tail-calls the setting destructor.
extern "C" void *DAT_1436db218;

void SettingDestructor_sMiscStatSpeechSuccesses()
{
    DAT_1436db218 = &DAT_142c4a918;

    FUN_1400240b0();
    DAT_1458e1030->Remove(&DAT_1436db218);

    FUN_141c91ef0(&DAT_1436db218);
}
}   // namespace f4m_142b5d8a0

// @f4 0x142b5d8e0
namespace f4m_142b5d8e0 {
extern "C" void FUN_1400240b0();
extern "C" void FUN_141c91ef0(void *setting);
extern "C" char DAT_142c4a918;

struct SettingCollection
{
    virtual void v0();
    virtual void v1();
    virtual void Remove(void *setting);
};
extern "C" SettingCollection *DAT_1458e1030;

// src: STRING "sMiscStatStimpaksTaken" - the setting object's key; resets its vptr, removes it from its collection
// and tail-calls the setting destructor.
extern "C" void *DAT_1436db140;

void SettingDestructor_sMiscStatStimpaksTaken()
{
    DAT_1436db140 = &DAT_142c4a918;

    FUN_1400240b0();
    DAT_1458e1030->Remove(&DAT_1436db140);

    FUN_141c91ef0(&DAT_1436db140);
}
}   // namespace f4m_142b5d8e0

// @f4 0x142b5d920
namespace f4m_142b5d920 {
extern "C" void FUN_1400240b0();
extern "C" void FUN_141c91ef0(void *setting);
extern "C" char DAT_142c4a918;

struct SettingCollection
{
    virtual void v0();
    virtual void v1();
    virtual void Remove(void *setting);
};
extern "C" SettingCollection *DAT_1458e1030;

// src: STRING "sMiscStatSuppyLinesCreated" - the setting object's key; resets its vptr, removes it from its collection
// and tail-calls the setting destructor.
extern "C" void *DAT_1436db698;

void SettingDestructor_sMiscStatSuppyLinesCreated()
{
    DAT_1436db698 = &DAT_142c4a918;

    FUN_1400240b0();
    DAT_1458e1030->Remove(&DAT_1436db698);

    FUN_141c91ef0(&DAT_1436db698);
}
}   // namespace f4m_142b5d920

// @f4 0x142b5d960
namespace f4m_142b5d960 {
extern "C" void FUN_1400240b0();
extern "C" void FUN_141c91ef0(void *setting);
extern "C" char DAT_142c4a918;

struct SettingCollection
{
    virtual void v0();
    virtual void v1();
    virtual void Remove(void *setting);
};
extern "C" SettingCollection *DAT_1458e1030;

// src: STRING "sMiscStatSurvivalLevelUps" - the setting object's key; resets its vptr, removes it from its collection
// and tail-calls the setting destructor.
extern "C" void *DAT_1436db338;

void SettingDestructor_sMiscStatSurvivalLevelUps()
{
    DAT_1436db338 = &DAT_142c4a918;

    FUN_1400240b0();
    DAT_1458e1030->Remove(&DAT_1436db338);

    FUN_141c91ef0(&DAT_1436db338);
}
}   // namespace f4m_142b5d960

// @f4 0x142b5d9a0
namespace f4m_142b5d9a0 {
extern "C" void FUN_1400240b0();
extern "C" void FUN_141c91ef0(void *setting);
extern "C" char DAT_142c4a918;

struct SettingCollection
{
    virtual void v0();
    virtual void v1();
    virtual void Remove(void *setting);
};
extern "C" SettingCollection *DAT_1458e1030;

// src: STRING "sMiscStatSynthsKilled" - the setting object's key; resets its vptr, removes it from its collection
// and tail-calls the setting destructor.
extern "C" void *DAT_1436db4a0;

void SettingDestructor_sMiscStatSynthsKilled()
{
    DAT_1436db4a0 = &DAT_142c4a918;

    FUN_1400240b0();
    DAT_1458e1030->Remove(&DAT_1436db4a0);

    FUN_141c91ef0(&DAT_1436db4a0);
}
}   // namespace f4m_142b5d9a0

// @f4 0x142b5d9e0
namespace f4m_142b5d9e0 {
extern "C" void FUN_1400240b0();
extern "C" void FUN_141c91ef0(void *setting);
extern "C" char DAT_142c4a918;

struct SettingCollection
{
    virtual void v0();
    virtual void v1();
    virtual void Remove(void *setting);
};
extern "C" SettingCollection *DAT_1458e1030;

// src: STRING "sMiscStatTimesAddicted" - the setting object's key; resets its vptr, removes it from its collection
// and tail-calls the setting destructor.
extern "C" void *DAT_1436db1b8;

void SettingDestructor_sMiscStatTimesAddicted()
{
    DAT_1436db1b8 = &DAT_142c4a918;

    FUN_1400240b0();
    DAT_1458e1030->Remove(&DAT_1436db1b8);

    FUN_141c91ef0(&DAT_1436db1b8);
}
}   // namespace f4m_142b5d9e0

// @f4 0x142b5da20
namespace f4m_142b5da20 {
extern "C" void FUN_1400240b0();
extern "C" void FUN_141c91ef0(void *setting);
extern "C" char DAT_142c4a918;

struct SettingCollection
{
    virtual void v0();
    virtual void v1();
    virtual void Remove(void *setting);
};
extern "C" SettingCollection *DAT_1458e1030;

// src: STRING "sMiscStatTrespasses" - the setting object's key; resets its vptr, removes it from its collection
// and tail-calls the setting destructor.
extern "C" void *DAT_1436db740;

void SettingDestructor_sMiscStatTrespasses()
{
    DAT_1436db740 = &DAT_142c4a918;

    FUN_1400240b0();
    DAT_1458e1030->Remove(&DAT_1436db740);

    FUN_141c91ef0(&DAT_1436db740);
}
}   // namespace f4m_142b5da20

// @f4 0x142b5da60
namespace f4m_142b5da60 {
extern "C" void FUN_1400240b0();
extern "C" void FUN_141c91ef0(void *setting);
extern "C" char DAT_142c4a918;

struct SettingCollection
{
    virtual void v0();
    virtual void v1();
    virtual void Remove(void *setting);
};
extern "C" SettingCollection *DAT_1458e1030;

// src: STRING "sMiscStatTurretsKilled" - the setting object's key; resets its vptr, removes it from its collection
// and tail-calls the setting destructor.
extern "C" void *DAT_1436db4b8;

void SettingDestructor_sMiscStatTurretsKilled()
{
    DAT_1436db4b8 = &DAT_142c4a918;

    FUN_1400240b0();
    DAT_1458e1030->Remove(&DAT_1436db4b8);

    FUN_141c91ef0(&DAT_1436db4b8);
}
}   // namespace f4m_142b5da60

// @f4 0x142b5daa0
namespace f4m_142b5daa0 {
extern "C" void FUN_1400240b0();
extern "C" void FUN_141c91ef0(void *setting);
extern "C" char DAT_142c4a918;

struct SettingCollection
{
    virtual void v0();
    virtual void v1();
    virtual void Remove(void *setting);
};
extern "C" SettingCollection *DAT_1458e1030;

// src: STRING "sMiscStatWastelandWhispers" - the setting object's key; resets its vptr, removes it from its collection
// and tail-calls the setting destructor.
extern "C" void *DAT_1436db2d8;

void SettingDestructor_sMiscStatWastelandWhispers()
{
    DAT_1436db2d8 = &DAT_142c4a918;

    FUN_1400240b0();
    DAT_1458e1030->Remove(&DAT_1436db2d8);

    FUN_141c91ef0(&DAT_1436db2d8);
}
}   // namespace f4m_142b5daa0

// @f4 0x142b5dae0
namespace f4m_142b5dae0 {
extern "C" void FUN_1400240b0();
extern "C" void FUN_141c91ef0(void *setting);
extern "C" char DAT_142c4a918;

struct SettingCollection
{
    virtual void v0();
    virtual void v1();
    virtual void Remove(void *setting);
};
extern "C" SettingCollection *DAT_1458e1030;

// src: STRING "sMiscStatWater" - the setting object's key; resets its vptr, removes it from its collection
// and tail-calls the setting destructor.
extern "C" void *DAT_1436db7d0;

void SettingDestructor_sMiscStatWater()
{
    DAT_1436db7d0 = &DAT_142c4a918;

    FUN_1400240b0();
    DAT_1458e1030->Remove(&DAT_1436db7d0);

    FUN_141c91ef0(&DAT_1436db7d0);
}
}   // namespace f4m_142b5dae0

// @f4 0x142b5db20
namespace f4m_142b5db20 {
extern "C" void FUN_1400240b0();
extern "C" void FUN_141c91ef0(void *setting);
extern "C" char DAT_142c4a918;

struct SettingCollection
{
    virtual void v0();
    virtual void v1();
    virtual void Remove(void *setting);
};
extern "C" SettingCollection *DAT_1458e1030;

// src: STRING "sMiscStatWeaponsDisarmed" - the setting object's key; resets its vptr, removes it from its collection
// and tail-calls the setting destructor.
extern "C" void *DAT_1436db530;

void SettingDestructor_sMiscStatWeaponsDisarmed()
{
    DAT_1436db530 = &DAT_142c4a918;

    FUN_1400240b0();
    DAT_1458e1030->Remove(&DAT_1436db530);

    FUN_141c91ef0(&DAT_1436db530);
}
}   // namespace f4m_142b5db20

// @f4 0x142b5db60
namespace f4m_142b5db60 {
struct Setting
{
    const void* vtable;
};

struct SettingCollection
{
    virtual ~SettingCollection();
    virtual void Add(Setting* setting);
    virtual void Remove(Setting* setting);
};

void FUN_1400240b0();
void FUN_141c91ef0(Setting* setting);

extern const unsigned char DAT_142c4a918[];  // the setting type's vtable
extern Setting DAT_1436db5d8;
extern SettingCollection* DAT_1458e1030;

// The destructor of a static setting object, written out as the function the compiler generates; its first line is
// the vtable reset the compiler performs. It then removes the setting from its collection and runs the base destructor.
void FUN_142b5db60()
{
    DAT_1436db5d8.vtable = DAT_142c4a918;
    FUN_1400240b0();
    DAT_1458e1030->Remove(&DAT_1436db5d8);
    FUN_141c91ef0(&DAT_1436db5d8);
}
}   // namespace f4m_142b5db60

// @f4 0x142b5dba0
namespace f4m_142b5dba0 {
extern "C" void FUN_1400240b0();
extern "C" void FUN_141c91ef0(void *setting);
extern "C" char DAT_142c4a918;

struct SettingCollection
{
    virtual void v0();
    virtual void v1();
    virtual void Remove(void *setting);
};
extern "C" SettingCollection *DAT_1458e1030;

// src: STRING "sMiscStatWorkshopsUnlocked" - the setting object's key; resets its vptr, removes it from its collection
// and tail-calls the setting destructor.
extern "C" void *DAT_1436db650;

void SettingDestructor_sMiscStatWorkshopsUnlocked()
{
    DAT_1436db650 = &DAT_142c4a918;

    FUN_1400240b0();
    DAT_1458e1030->Remove(&DAT_1436db650);

    FUN_141c91ef0(&DAT_1436db650);
}
}   // namespace f4m_142b5dba0

// @f4 0x142b5dbe0
namespace f4m_142b5dbe0 {
extern "C" void FUN_1400240b0();
extern "C" void FUN_141c91ef0(void *setting);
extern "C" char DAT_142c4a918;

struct SettingCollection
{
    virtual void v0();
    virtual void v1();
    virtual void Remove(void *setting);
};
extern "C" SettingCollection *DAT_1458e1030;

// src: STRING "sPlayedFutureRetroHolotape" - the setting object's key; resets its vptr, removes it from its collection
// and tail-calls the setting destructor.
extern "C" void *DAT_1436db8a8;

void SettingDestructor_sPlayedFutureRetroHolotape()
{
    DAT_1436db8a8 = &DAT_142c4a918;

    FUN_1400240b0();
    DAT_1458e1030->Remove(&DAT_1436db8a8);

    FUN_141c91ef0(&DAT_1436db8a8);
}
}   // namespace f4m_142b5dbe0


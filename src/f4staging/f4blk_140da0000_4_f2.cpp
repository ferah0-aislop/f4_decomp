// src/f4staging/f4blk_140da0000_4_f2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include "TESForm.h"
#include "BSFixedString.h"
#include "BSSimpleList.h"
#include "TESFullName.h"
#include "TESReactionForm.h"
#include "FACTION_CRIME_DATA.h"
#include "TESFaction.h"
#include "PackageNS_CRIME_TYPE.h"

// @f4 0x140da4150
namespace f4m_140da4150 {
struct GROUP_REACTION;

namespace PackageNS {
    using ::PackageNS::CRIME_TYPE;
    using ::PackageNS::CRIME_STEAL;
    using ::PackageNS::CRIME_PICKPOCKET;
    using ::PackageNS::CRIME_TRESPASS;
    using ::PackageNS::CRIME_ATTACK;
    using ::PackageNS::CRIME_MURDER;
    using ::PackageNS::CRIME_ESCAPE;
}



struct FACTION_DATA
{
    unsigned int iFactionFlags;   // 0x0
};




class Actor
{
public:
    TESFaction * GetCrimeTrackingFaction() const;
    unsigned short CalculateCrimeGold(PackageNS::CRIME_TYPE eCrimeType, TESFaction * pFaction, unsigned int uiValue);
};

// src: PC_PDB_2019 0x140da4150
unsigned short Actor::CalculateCrimeGold(PackageNS::CRIME_TYPE eCrimeType, TESFaction * pFaction, unsigned int uiValue)
{
    TESFaction * pCrimeFaction = pFaction;
    if (!pCrimeFaction) {
        pCrimeFaction = GetCrimeTrackingFaction();
    }
    unsigned short usGold = 0;
    if (pCrimeFaction) {
        const FACTION_CRIME_DATA_VALUES & values = pCrimeFaction->CrimeData.Crimevalues;
        switch (eCrimeType) {
        case PackageNS::CRIME_STEAL: {
            float fMult = values.fStealCrimeGoldMult;
            float fGold = (float)uiValue * fMult;
            if (fGold < 1.0f && fMult != 0.0f) {
                usGold = 1;
            } else {
                usGold = (unsigned short)(unsigned int)fGold;
            }
            break;
        }
        case PackageNS::CRIME_PICKPOCKET:
            usGold = values.iPickpocketCrimeGold;
            break;
        case PackageNS::CRIME_ATTACK:
            usGold = values.iAssaultCrimeGold;
            break;
        case PackageNS::CRIME_MURDER:
            usGold = values.iMurderCrimeGold;
            break;
        case PackageNS::CRIME_TRESPASS:
            usGold = values.iTrespassCrimeGold;
            break;
        case PackageNS::CRIME_ESCAPE:
            usGold = values.iEscapeCrimeGold;
            break;
        }
    }
    return usGold;
}
}   // namespace f4m_140da4150

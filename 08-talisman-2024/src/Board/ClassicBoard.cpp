#include "Case/Case.hpp"
#include "Case/Chapel.hpp"
#include "Case/Plains.hpp"
#include "Case/Woods.hpp"
#include "Case/Hills.hpp"
#include "Case/City.hpp"
#include "Case/Fields.hpp"
#include "Case/BlackKnight.hpp"
#include "Case/Castle.hpp"
#include "Case/Chasm.hpp"
#include "Case/Crags.hpp"
#include "Case/CrownOfComandmant.hpp"
#include "Case/Crypt.hpp"
#include "Case/CursedGlade.hpp"
#include "Case/Desert.hpp"
#include "Case/DiceWithDeath.hpp"
#include "Case/Forest.hpp"
#include "Case/Graveyard.hpp"
#include "Case/HiddenValley.hpp"
#include "Case/Mines.hpp"
#include "Case/Oasis.hpp"
#include "Case/Pits.hpp"
#include "Case/PlainOfPeril.hpp"
#include "Case/PortalOfPower.hpp"
#include "Case/Ruins.hpp"
#include "Case/Runes.hpp"
#include "Case/Sentinel.hpp"
#include "Case/Tavern.hpp"
#include "Case/Temple.hpp"
#include "Case/ValleyOfFire.hpp"
#include "Case/VampireTower.hpp"
#include "Case/Village.hpp"
#include "Case/WarlockCave.hpp"
#include "Case/WerewolfDen.hpp"
#include "Case/Woods.hpp"

static std::shared_ptr<Case> thirdRing()
{
    std::shared_ptr<Case> plainOfPerils = std::make_shared<PlainOfPeril>();
    std::shared_ptr<Case> mines = std::make_shared<Mines>();
    std::shared_ptr<Case> vampireTower = std::make_shared<VampireTower>();
    std::shared_ptr<Case> pits = std::make_shared<Pits>();
    std::shared_ptr<Case> valleyOfFire = std::make_shared<ValleyOfFire>();
    std::shared_ptr<Case> werewolfDen = std::make_shared<WerewolfDen>();
    std::shared_ptr<Case> diceWithDeath = std::make_shared<DiceWithDeath>();
    std::shared_ptr<Case> crypt = std::make_shared<Crypt>();
    std::shared_ptr<Case> crownOfComandmant = std::make_shared<CrownOfComandmant>();

    plainOfPerils->connect(EAST, mines);
    mines->connect(EAST, vampireTower);
    vampireTower->connect(SOUTH, pits);
    pits->connect(SOUTH, valleyOfFire);
    valleyOfFire->connect(WEST, werewolfDen);
    werewolfDen->connect(WEST, diceWithDeath);
    diceWithDeath->connect(NORTH, crypt);
    crypt->connect(NORTH, plainOfPerils);
    crypt->connect(NORTH_WEST, crownOfComandmant);
    return plainOfPerils;
}

static std::shared_ptr<Case> secondRing()
{
    std::shared_ptr<Case> hills = std::make_shared<Hills>();
    std::shared_ptr<Case> cursedGlade = std::make_shared<CursedGlade>();
    std::shared_ptr<Case> runes1 = std::make_shared<Runes>();
    std::shared_ptr<Case> runes2 = std::make_shared<Runes>();
    std::shared_ptr<Case> chasm = std::make_shared<Chasm>();
    std::shared_ptr<Case> warlockCave = std::make_shared<WarlockCave>();
    std::shared_ptr<Case> desert1 = std::make_shared<Desert>();
    std::shared_ptr<Case> desert2 = std::make_shared<Desert>();
    std::shared_ptr<Case> oasis = std::make_shared<Oasis>();
    std::shared_ptr<Case> temple = std::make_shared<Temple>();
    std::shared_ptr<Case> woods = std::make_shared<Woods>();
    std::shared_ptr<Case> runes = std::make_shared<Runes>();
    std::shared_ptr<Case> castle = std::make_shared<Castle>();
    std::shared_ptr<Case> portalOfPower = std::make_shared<PortalOfPower>();
    std::shared_ptr<Case> blackKnight = std::make_shared<BlackKnight>();
    std::shared_ptr<Case> hiddenValley = std::make_shared<HiddenValley>();

    hills->connect(EAST, cursedGlade);
    cursedGlade->connect(SOUTH, runes1);
    runes1->connect(SOUTH, chasm);
    chasm->connect(SOUTH, runes2);
    runes2->connect(SOUTH, warlockCave);
    warlockCave->connect(WEST, desert1);
    desert1->connect(WEST, oasis);
    oasis->connect(WEST, desert2);
    desert2->connect(WEST, temple);
    temple->connect(WEST, woods);
    woods->connect(WEST, runes);
    runes->connect(WEST, castle);
    castle->connect(WEST, portalOfPower);
    portalOfPower->connect(WEST, blackKnight);
    portalOfPower->connect(SOUTH_EAST, thirdRing());
    blackKnight->connect(WEST, hiddenValley);
    hiddenValley->connect(WEST, hills);
    return hills;
}

static std::shared_ptr<Case> firstRing()
{
    std::shared_ptr<Case> tavern = std::make_shared<Tavern>();
    std::shared_ptr<Case> plains1 = std::make_shared<Plains>();
    std::shared_ptr<Case> plains2 = std::make_shared<Plains>();
    std::shared_ptr<Case> plains3 = std::make_shared<Plains>();
    std::shared_ptr<Case> plains4 = std::make_shared<Plains>();
    std::shared_ptr<Case> woods1 = std::make_shared<Woods>();
    std::shared_ptr<Case> woods2 = std::make_shared<Woods>();
    std::shared_ptr<Case> woods3 = std::make_shared<Woods>();
    std::shared_ptr<Case> hills1 = std::make_shared<Hills>();
    std::shared_ptr<Case> hills2 = std::make_shared<Hills>();
    std::shared_ptr<Case> fields1 = std::make_shared<Fields>();
    std::shared_ptr<Case> fields2 = std::make_shared<Fields>();
    std::shared_ptr<Case> fields3 = std::make_shared<Fields>();
    std::shared_ptr<Case> fields4 = std::make_shared<Fields>();
    std::shared_ptr<Case> fields5 = std::make_shared<Fields>();
    std::shared_ptr<Case> fields6 = std::make_shared<Fields>();
    std::shared_ptr<Case> city = std::make_shared<City>();
    std::shared_ptr<Case> crags = std::make_shared<Crags>();
    std::shared_ptr<Case> chapel = std::make_shared<Chapel>();
    std::shared_ptr<Case> sentinel = std::make_shared<Sentinel>();
    std::shared_ptr<Case> graveyard = std::make_shared<Graveyard>();
    std::shared_ptr<Case> village = std::make_shared<Village>();
    std::shared_ptr<Case> forest = std::make_shared<Forest>();
    std::shared_ptr<Case> ruins = std::make_shared<Ruins>();

    tavern->connect(EAST, plains1);
    plains1->connect(EAST, woods1);
    woods1->connect(EAST, plains2);
    plains2->connect(EAST, hills1);
    hills1->connect(EAST, fields1);
    fields1->connect(EAST, city);
    city->connect(NORTH, fields2);
    fields2->connect(NORTH, woods2);
    woods2->connect(NORTH, plains3);
    plains3->connect(NORTH, crags);
    crags->connect(NORTH, fields3);
    fields3->connect(NORTH, chapel);
    chapel->connect(WEST, hills2);
    hills2->connect(WEST, sentinel);
    sentinel->connect(WEST, woods3);
    sentinel->connect(SOUTH, secondRing());
    woods3->connect(WEST, graveyard);
    graveyard->connect(WEST, fields4);
    fields4->connect(WEST, village);
    village->connect(SOUTH, fields5);
    fields5->connect(SOUTH, forest);
    forest->connect(SOUTH, plains4);
    plains4->connect(SOUTH, ruins);
    ruins->connect(SOUTH, fields6);
    fields6->connect(SOUTH, tavern);
    return chapel;
}

std::shared_ptr<Case> getClassicBoard()
{
    return firstRing();
}

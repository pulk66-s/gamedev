#include "Case/Case.hpp"
#include "Case/Chapel.hpp"
#include "Case/Plains.hpp"
#include "Case/Woods.hpp"
#include "Case/Hills.hpp"
#include "Case/City.hpp"
#include "Case/Fields.hpp"

std::shared_ptr<Case> getClassicBoard()
{
    std::shared_ptr<Case> chapel = std::make_shared<Chapel>();
    std::shared_ptr<Case> plains1 = std::make_shared<Plains>(), plains2 = std::make_shared<Plains>();
    std::shared_ptr<Case> woods = std::make_shared<Woods>();
    std::shared_ptr<Case> hills = std::make_shared<Hills>();
    std::shared_ptr<Case> fields = std::make_shared<Fields>();
    std::shared_ptr<Case> city = std::make_shared<City>();

    chapel->connect(EAST, plains1);
    plains1->connect(EAST, woods);
    woods->connect(EAST, plains2);
    plains2->connect(EAST, hills);
    hills->connect(EAST, fields);
    fields->connect(EAST, city);
    return chapel;
}

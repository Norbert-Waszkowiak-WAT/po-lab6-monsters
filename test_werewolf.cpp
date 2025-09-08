#include "catch_amalgamated.hpp"
#include "werewolf.h"

TEST_CASE("Werewolf basic test", "[werewolf]") {
    Werewolf w("Jacob");

    REQUIRE(w.getName() == "Jacob");
    REQUIRE(w.getSpecies() == "Werewolf");

    REQUIRE(w.getAttack() == 3);  // day
    REQUIRE(w.getDefense() == 2);

    w.transform();  // switch to night
    REQUIRE(w.getAttack() == 8);
    REQUIRE(w.getDefense() == 6);
}

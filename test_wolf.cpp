#include "catch_amalgamated.hpp"
#include "wolf.h"
#include "creature.h"
#include <string>

// Prosty przeciwnik do testu ataku
class Dummy : public Creature {
public:
    explicit Dummy(const std::string& name, int hp = 100)
        : Creature(name, hp) {}

    int getAttack()  const override { return 0; }
    int getDefense() const override { return 0; }
    std::string getSpecies() const override { return "Dummy"; }

    void introduce() override {}
    std::string toString() override { return "Dummy(" + Creature::toString() + ")"; }
    void attack(Creature* ) override {}
};

TEST_CASE("Wolf basic test", "[wolf]") {
    Wolf w("Ghost");

    // jeśli Twoje Wolf::getAttack() zwraca coś innego, zmień 9 poniżej
    const int expectedAttack = 9;
    REQUIRE(w.getSpecies() == "Wolf");
    REQUIRE(w.getAttack() == expectedAttack);
    REQUIRE(w.getDefense() >= 0); // tylko sanity check
}

TEST_CASE("Wolf attack reduces opponent health", "[wolf]") {
    Wolf w("Greywind");
    Dummy target("Training Dummy", 40);

    int beforeHp = target.getHealth();          // surowe HP (nie %)
    w.attack(&target);
    int afterHp  = target.getHealth();

    REQUIRE(afterHp < beforeHp);                 // po ataku musi spaść HP
    REQUIRE(target.isAlive());                   // i nie powinien zginąć jednym ciosem
}

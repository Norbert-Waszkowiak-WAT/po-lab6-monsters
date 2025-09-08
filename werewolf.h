#pragma once
#include "human.h"
#include "wolf.h"

class Werewolf : public Human, public Wolf {
    bool _isNight; // false = dzień (forma ludzka), true = noc (forma wilka)

public:
    explicit Werewolf(const std::string& name);

    void transform(); // przełącz dzień/noc

    int getAttack()  const override;            // 3 w dzień, jak Wolf w nocy
    int getDefense() const override;            // 2 w dzień, jak Wolf w nocy
    std::string getSpecies() const override { return "Werewolf"; }

    void introduce() override;                  // Human w dzień, Wolf w nocy
    std::string toString() override;
    void attack(Creature* opponent) override;   // Human w dzień, Wolf w nocy
};

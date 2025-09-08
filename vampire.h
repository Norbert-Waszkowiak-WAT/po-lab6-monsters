#pragma once
#include "human.h"
#include "bat.h"
#include <string>

class Vampire : public Human, public Bat {
    std::string _title;

public:
    Vampire(const std::string& name, const std::string& title, int wingSpan, int flightSpeed);

    int getAttack()  const override;
    int getDefense() const override;
    std::string getSpecies() const override { return "Vampire"; }

    void introduce() override;
    std::string toString() override;
    void attack(Creature* opponent) override;
};

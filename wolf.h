#pragma once
#include "creature.h"
#include <string>

class Wolf : public virtual Creature {
    int _ferocity;

public:
    Wolf(const std::string& name, int ferocity = 7);

    int getAttack()  const override;
    int getDefense() const override;
    std::string getSpecies() const override { return "Wolf"; }

    void introduce() override;
    std::string toString() override;
    void attack(Creature* opponent) override;
};

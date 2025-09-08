#pragma once
#include "creature.h"
#include <string>
#include <iostream>

class Bat : public virtual Creature {
    int _wingSpan;
    int _flightSpeed;

public:
    Bat(const std::string& name, int wingSpan, int flightSpeed);

    int  getWingSpan() const { return _wingSpan; }
    int  getFlightSpeed() const { return _flightSpeed; }
    void changeFlightSpeed(int v);
    void changeWingSpan(int w);

    int getAttack()  const override;
    int getDefense() const override;
    std::string getSpecies() const override { return "Bat"; }

    void introduce() override;        // bez const
    std::string toString() override;  // bez const
    void attack(Creature* opponent) override;
};

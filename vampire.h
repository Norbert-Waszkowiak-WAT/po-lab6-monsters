#pragma once
#include <string>
#include <iostream>
#include "human.h"
#include "bat.h"

class Vampire : public Human, public Bat {
public:
    // Human ma 100 HP, Bat 40 HP, a Vampire w testach ma 1000 HP i rok 1897
    Vampire(std::string name, std::string occupation, int wingSpan, int flightSpeed)
        : Creature(name, 1000),        
          Human(name, occupation, 1897),
          Bat(name, wingSpan, flightSpeed) {}

    void introduce() override;                
    void attack(Creature* opponent) override;

    std::string toString() override {
        return "Vampire(" + Creature::toString() + ", "
                         + Human::toString() + ", "
                         + Bat::toString() + ")";
    }
};
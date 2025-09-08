
#pragma once
#include <string>
#include "creature.h"

class Human : public virtual Creature {
private:
    std::string _occupation{};
    int _bornYear{0};

public:
    Human(std::string name, std::string occupation, int bornYear)
        : Creature(std::move(name), 100), _occupation(std::move(occupation)), _bornYear(bornYear) {}

    int getAge() const { return 2025 - _bornYear; }

    void introduce() override {
        Creature::introduce();
        std::cout << "I am a " << _occupation << " and I am " << getAge() << " years old.\n";
    }

    void attack(Creature* opponent) override {
        if (!opponent) return;
        opponent->decreaseHealth(10);
    }

    std::string toString() override {
        return "Human(" + Creature::toString()
             + ", occupation: " + _occupation
             + ", bornYear: " + std::to_string(_bornYear) + ")";
    }
};

#pragma once
#include "creature.h"

class Bat : public virtual Creature {
private:
    int _wingSpan{0};
    int _flightSpeed{0};

public:
    Bat(std::string name, int wingSpan, int flightSpeed)
        : Creature(std::move(name), 40), _wingSpan(wingSpan), _flightSpeed(flightSpeed) {}

    int  getWingSpan() const { return _wingSpan; }
    int  getFlightSpeed() const { return _flightSpeed; }
    void changeFlightSpeed(int newSpeed) { _flightSpeed = newSpeed; }

    void introduce() override {
        Creature::introduce();
        std::cout << "I am a bat with wingspan " << _wingSpan
                  << " and flight speed " << _flightSpeed << ".\n";
    }

    void attack(Creature* opponent) override {
        if (!opponent) return;
        opponent->decreaseHealth(5); // 40 -> 35 => 87% (zgodnie z testem)
    }

    std::string toString() override {
        return "Bat(" + Creature::toString()
             + ", wingspan: " + std::to_string(_wingSpan)
             + ", flightSpeed: " + std::to_string(_flightSpeed) + ")";
    }
};
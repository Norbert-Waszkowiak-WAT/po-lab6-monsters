#pragma once
#include <string>
#include <iostream>

class Creature {
protected:
    std::string _name{};
    int _health{0};
    int _maxHealth{0};

public:
    Creature(std::string name, int maxHealth)
        : _name(std::move(name)), _health(maxHealth), _maxHealth(maxHealth) {}

    virtual ~Creature() = default;

    void decreaseHealth(int amount) {
        _health -= amount;
        if (_health < 0) _health = 0;
    }

    bool isAlive() const { return _health > 0; }
    int  getHealthPercentage() const { return static_cast<int>(100.0 * _health / _maxHealth); }
    int  getMaxHealth() const { return _maxHealth; }

    virtual void introduce() {
        std::cout << "I am Creature named " << _name
                  << " and I have " << getHealthPercentage() << "% of health.\n";
    }

    virtual std::string toString() {
        return "Creature(name: " + _name + ", health: " + std::to_string(_health)
             + ", maxHealth: " + std::to_string(_maxHealth) + ")";
    }

    // Każde stworzenie definiuje swój atak.
    virtual void attack(Creature* opponent) = 0;
};
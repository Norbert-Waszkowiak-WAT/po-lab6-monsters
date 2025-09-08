#include "creature.h"
#include <algorithm>
#include <sstream>

Creature::Creature(std::string name, int maxHealth)
    : _name(std::move(name)), _health(maxHealth), _maxHealth(maxHealth) {}

const std::string& Creature::getName() const { return _name; }
int  Creature::getHealth() const { return _health; }
int  Creature::getMaxHealth() const { return _maxHealth; }
int  Creature::getHealthPercentage() const {
    return _maxHealth > 0 ? (_health * 100) / _maxHealth : 0;
}
bool Creature::isAlive() const { return _health > 0; }

void Creature::takeDamage(int amount) {
    if (amount <= 0) return;
    _health = std::max(0, _health - amount);
}
void Creature::decreaseHealth(int amount) { takeDamage(amount); }

void Creature::introduce() {
    std::cout << "I am Creature named " << _name
              << " and I have " << getHealthPercentage()
              << "% of health.\n";
}

std::string Creature::toString() {
    std::ostringstream s;
    s << "Creature(name: " << _name
      << ", health: " << _health
      << ", maxHealth: " << _maxHealth << ")";
    return s.str();
}

int Creature::getAttack()  const { return 0; }
int Creature::getDefense() const { return 0; }
std::string Creature::getSpecies() const { return "Creature"; }

void Creature::attack(Creature* ) {}

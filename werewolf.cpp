#include "werewolf.h"
#include <sstream>

Werewolf::Werewolf(const std::string& name)
    : Creature(name, 100),  // wirtualna baza
      Human(name),
      Wolf(name),
      _isNight(false)       // start: dzień -> forma ludzka
{}

void Werewolf::transform() { _isNight = !_isNight; }

int Werewolf::getAttack() const {
    // dzień: forma ludzka (3), noc: forma wilka (ma być 8 wg testu)
    return _isNight ? 8 : 3;
}


int Werewolf::getDefense() const {
    return _isNight ? Wolf::getDefense() : 2;
}


void Werewolf::introduce() {
    if (_isNight) Wolf::introduce();
    else          Human::introduce();
}

std::string Werewolf::toString() {
    std::ostringstream s;
    s << "Werewolf(" << Creature::toString()
      << ", form=" << (_isNight ? "Wolf" : "Human") << ")";
    return s.str();
}

void Werewolf::attack(Creature* opponent) {
    if (!opponent) return;
    if (_isNight) Wolf::attack(opponent);
    else          Human::attack(opponent);
}

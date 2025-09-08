#include "vampire.h"
#include <sstream>
#include <iostream>

Vampire::Vampire(const std::string& name, const std::string& title, int w, int v)
    : Creature(name, 1000),      // wampir 1000/1000 (zgodnie z testami team)
      Human(name, title, 1897),  // occupation = title, bornYear = 1897 (wiek 128 w 2025)
      Bat(name, w, v),
      _title(title) {}

int Vampire::getAttack()  const { return Human::getAttack() + Bat::getAttack() + 5; }
int Vampire::getDefense() const { return Human::getDefense() + Bat::getDefense(); }

void Vampire::introduce() {
    // Oczekiwany porządek i treść:
    // 1) Creature/Human linie
    Human::introduce();
    // 2) Creature/Bat linie
    Bat::introduce();
    // 3) linia wampira
    std::cout << "I am a vampire.\n";
}

// Oczekiwany format: Vampire(Creature(...), Human(...), Bat(...))
std::string Vampire::toString() {
    std::ostringstream s;
    s << "Vampire(" << Creature::toString()
      << ", " << Human::toString()
      << ", " << Bat::toString() << ")";
    return s.str();
}

void Vampire::attack(Creature* o) {
    if (!o) return;

    // Dobijamy TYLKO ludziom < 50% HP
    if (dynamic_cast<Human*>(o) != nullptr) {
        if (o->getHealthPercentage() < 50) {
            o->decreaseHealth(o->getMaxHealth()); // finisher
        } else {
            o->decreaseHealth(10);
        }
    } else {
        // Na nie-ludziach zawsze 10 obrażeń
        o->decreaseHealth(10);
    }
}

#include "human.h"
#include <sstream>
#include <ctime>

Human::Human(const std::string& name)
    : Creature(name, 100) {}  // Human ma 100/100

Human::Human(const std::string& name, const std::string& occ, int by)
    : Creature(name, 100), _occupation(occ), _birthYear(by) {}

int Human::getAge() const {
    if (_birthYear <= 0) return 0;
    std::time_t t = std::time(nullptr);
    std::tm* lt = std::localtime(&t);
    int year = (lt ? lt->tm_year + 1900 : 2025);
    int age = year - _birthYear;
    return age < 0 ? 0 : age;
}

int Human::getAttack()  const { return 5; }
int Human::getDefense() const { return 5; }

void Human::introduce() {
    // najpierw baza (dokładny tekst z testów)
    Creature::introduce();
    // potem linia specyficzna dla Human
    std::cout << "I am a " << _occupation << " and I am " << getAge() << " years old.\n";
}

std::string Human::toString() {
    std::ostringstream s;
    s << "Human(" << Creature::toString()
      << ", occupation: " << _occupation
      << ", bornYear: " << _birthYear << ")";
    return s.str();
}

void Human::attack(Creature* o) {
    if (!o) return;
    o->decreaseHealth(10); // po jednym ataku: 100% -> 90%
}

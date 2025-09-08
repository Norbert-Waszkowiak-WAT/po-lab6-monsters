#include "bat.h"
#include <sstream>

Bat::Bat(const std::string& name, int w, int v)
    : Creature(name), _wingSpan(w), _flightSpeed(v) {}

int Bat::getAttack()  const { return 5; }
int Bat::getDefense() const { return 3; }

void Bat::changeFlightSpeed(int v) { _flightSpeed = v; }
void Bat::changeWingSpan(int w)    { _wingSpan = w; }

void Bat::introduce() {
    Creature::introduce();
    std::cout << "I am a bat with wingspan " << _wingSpan
              << " and flight speed " << _flightSpeed << ".\n";
}

std::string Bat::toString() {
    std::ostringstream s;
    s << "Bat(" << Creature::toString()
      << ", wingspan: " << _wingSpan
      << ", flightSpeed: " << _flightSpeed << ")";
    return s.str();
}

void Bat::attack(Creature* o){ if(o) o->decreaseHealth(5); }

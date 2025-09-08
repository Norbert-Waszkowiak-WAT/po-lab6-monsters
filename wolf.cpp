#include "wolf.h"
#include <sstream>

Wolf::Wolf(const std::string& name, int f) : Creature(name), _ferocity(f) {}

int Wolf::getAttack()  const { return 6 + _ferocity/2; }
int Wolf::getDefense() const { return 4 + _ferocity/3; }

void Wolf::introduce() {}

std::string Wolf::toString() {
    std::ostringstream s;
    s << "Wolf(" << Creature::toString()
      << ", ferocity=" << _ferocity << ")";
    return s.str();
}

void Wolf::attack(Creature* o){ if(o) o->decreaseHealth(6); }

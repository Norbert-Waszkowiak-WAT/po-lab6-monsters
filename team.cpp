#include "team.h"
#include <sstream>

std::string Team::toString() {
    std::ostringstream s;
    s << "Team(";
    for (auto* c : _members) {
        if (c) {
            s << c->toString() << ", ";
        }
    }
    s << ")";
    return s.str();
}

#pragma once
#include <vector>
#include <string>
#include "creature.h"

class Team {
private:
    std::vector<Creature*> _creatures;

public:
    void add(Creature* c) { _creatures.push_back(c); }

    std::vector<Creature*> getLivingCreatures() {
        std::vector<Creature*> out;
        for (auto* c : _creatures) if (c->isAlive()) out.push_back(c);
        return out;
    }

    Creature* getDefender() {
        for (auto* c : _creatures) if (c->isAlive()) return c;
        return nullptr;
    }

    bool isAlive() {
        for (auto* c : _creatures) if (c->isAlive()) return true;
        return false;
    }

    void attack(Team* other) {
        if (!other) return;
        Creature* attacker = nullptr;
        for (auto* c : _creatures) if (c->isAlive()) { attacker = c; break; }
        if (!attacker) return;

        if (auto* defender = other->getDefender()) {
            attacker->attack(defender);
        }
    }

    std::string toString() {
        std::string s = "Team(";
        for (auto* c : _creatures) {
            s += c->toString();
            s += ", ";
        }
        s += ")";
        return s;
    }
};
#pragma once
#include <vector>
#include <string>
#include "creature.h"

class Team {
    std::vector<Creature*> _members;

public:
    Team() = default;

    void add(Creature* c) { if (c) _members.push_back(c); }

    // Czy drużyna ma choć jednego żywego członka?
    bool isAlive() const {
        for (auto* c : _members) if (c && c->isAlive()) return true;
        return false;
    }

    // Pierwszy żywy stwór (albo nullptr)
    Creature* firstAlive() const {
        for (auto* c : _members) if (c && c->isAlive()) return c;
        return nullptr;
    }

    // Nowe: wszyscy żywi członkowie
    std::vector<Creature*> getLivingCreatures() const {
        std::vector<Creature*> out;
        out.reserve(_members.size());
        for (auto* c : _members) if (c && c->isAlive()) out.push_back(c);
        return out;
    }

    // Nowe: obrońca — żywy z NAJWIĘKSZĄ obroną
    Creature* getDefender() const {
        Creature* best = nullptr;
        int bestDef = -1;
        for (auto* c : _members) {
            if (c && c->isAlive()) {
                int d = c->getDefense();
                if (d > bestDef) { bestDef = d; best = c; }
            }
        }
        return best;
    }

    // Nowe: atak na inną drużynę
    void attack(Team* other) {
        if (!other) return;
        Creature* atk = firstAlive();
        Creature* def = other->getDefender();
        if (atk && def) atk->attack(def);
    }

    // Uwaga: nie-const, bo Creature::toString() u nas jest nie-const
    std::string toString();

    const std::vector<Creature*>& members() const { return _members; }
};

#pragma once
#include "team.h"

class Simulation {
private:
    Team* _a;
    Team* _b;

public:
    Simulation(Team* a, Team* b) : _a(a), _b(b) {}

    bool isOver() const { return !_a->isAlive() || !_b->isAlive(); }

    void executeRound() {
        if (isOver()) return;
        _a->attack(_b);
        if (!_b->isAlive()) return;
        _b->attack(_a);
    }

    Team* getWinner() {
        if (_a->isAlive() && !_b->isAlive()) return _a;
        if (_b->isAlive() && !_a->isAlive()) return _b;
        return nullptr;
    }
};
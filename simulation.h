#pragma once
#include "team.h"

class Simulation {
    Team* _a;
    Team* _b;
    int   _round = 0;

public:
    // obsługa zarówno referencji, jak i wskaźników (testy podają wskaźniki)
    Simulation(Team& a, Team& b) : _a(&a), _b(&b) {}
    Simulation(Team* a, Team* b) : _a(a), _b(b) {}

    const Team& teamA() const { return *_a; }
    const Team& teamB() const { return *_b; }

    bool isOver() const { return !_a->isAlive() || !_b->isAlive(); }

    // prosta runda: pierwszy żywy z A atakuje pierwszego żywego z B, potem rewanż jeśli przeciwnik żyje
    void executeRound();

    // zwycięzca = drużyna, która jeszcze żyje (albo nullptr gdy walka się nie skończyła)
    Team* getWinner() const {
        if (!isOver()) return nullptr;
        return _a->isAlive() ? _a : _b;
    }
};

#include "simulation.h"

void Simulation::executeRound() {
    if (!_a || !_b) return;
    if (isOver()) return;

    Creature* A = _a->firstAlive();
    Creature* B = _b->firstAlive();
    if (!A || !B) return;

    // atak A -> B
    A->attack(B);

    // jeśli B przeżył, kontratak
    if (B->isAlive()) {
        B->attack(A);
    }

    ++_round;
}

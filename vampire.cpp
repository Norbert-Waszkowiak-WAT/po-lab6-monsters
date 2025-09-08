#include "vampire.h"

void Vampire::introduce() {
    Human::introduce();
    Bat::introduce();
    std::cout << "I am a vampire.\n";
}

void Vampire::attack(Creature* opponent) {
    if (!opponent || !opponent->isAlive()) return;

    // jeśli przeciwnik to Human:
    if (dynamic_cast<Human*>(opponent) != nullptr) {
        if (opponent->getHealthPercentage() < 50) {
            // przy < 50% życia — wyzeruj zdrowie
            opponent->decreaseHealth(opponent->getMaxHealth());
        } else {
            // inaczej -10 HP
            opponent->decreaseHealth(10);
        }
    } else {
        // przeciwnik NIE jest Humanem -> zawsze -10 HP
        opponent->decreaseHealth(10);
    }
}
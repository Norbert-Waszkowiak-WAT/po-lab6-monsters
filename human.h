#pragma once
#include "creature.h"
#include <string>

class Human : public virtual Creature {
    std::string _occupation;
    int _birthYear = 0;

public:
    explicit Human(const std::string& name);
    Human(const std::string& name, const std::string& occupation, int birthYear);

    // Wiek = bieżący rok - birthYear (0, jeśli brak)
    int getAge() const;

    int getAttack()  const override;
    int getDefense() const override;
    std::string getSpecies() const override { return "Human"; }

    void introduce() override;        // bez const
    std::string toString() override;  // bez const
    void attack(Creature* opponent) override;
};

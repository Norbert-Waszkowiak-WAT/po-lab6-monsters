#pragma once
#include <string>
#include <iostream> // test_creature używa std::cout po samym #include "creature.h"

class Creature {
protected:
    std::string _name;
    int _health;
    int _maxHealth;

public:
    explicit Creature(std::string name, int maxHealth = 40);
    virtual ~Creature() = default;

    // podstawowe gettery
    const std::string& getName() const;
    int  getHealth() const;
    int  getMaxHealth() const;
    int  getHealthPercentage() const;   // 0..100
    bool isAlive() const;

    // obrażenia
    void takeDamage(int amount);
    void decreaseHealth(int amount);    // alias

    // informacyjne (UWAGA: bez const, by zgadzało się z testem)
    virtual void introduce();
    virtual std::string toString();

    // interfejs walki — domyślne implementacje, żeby klasy testowe nie były abstrakcyjne
    virtual int getAttack()  const;          // domyślnie 0
    virtual int getDefense() const;          // domyślnie 0
    virtual std::string getSpecies() const;  // domyślnie "Creature"

    // prosty atak – domyślnie nic
    virtual void attack(Creature* opponent);
};

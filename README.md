[![Open in Codespaces](https://classroom.github.com/assets/launch-codespace-2972f46106e565e64193e422d61a12cf1da4916b45550586e14ef0a7c637dd04.svg)](https://classroom.github.com/open-in-codespaces?assignment_repo_id=20259109)
## Zadanie: Implementacja "Potwory"

## Cel zadania

- przećwiczyć:

- projektowanie klas i enkapsulację,

- dziedziczenie (w tym wielobazowe z wirtualną bazą),

- proste interakcje między obiektami (atak, drużyny, rundy),

- testy jednostkowe z użyciem gotowych targetów make.

![Diagram klas](monsters.png)

## Diagram i klasy

Zaimplementowane klasy (zgodnie z diagramem z zadania):

Creature (klasa abstrakcyjna) — nazwa, zdrowie bieżące i maksymalne, podstawowe API:

decreaseHealth(int), isAlive(), getHealthPercentage(), getHealth(), getMaxHealth()

introduce() (bazowa część wprowadzenia; podklasy ją wywołują)

attack(Creature*) (czysto wirtualna)

Bat : virtual Creature — skrzydła i prędkość lotu, zmiana prędkości, własny attack().

Human : virtual Creature — zawód/człowiek; prosty attack().

Vampire : Human, Bat — dziedziczenie wielobazowe (wspólna wirtualna baza Creature).

Team — wektor wskaźników do Creature, atak między drużynami.

Simulation — posiada dwie drużyny, potrafi wykonywać rundy i całą symulację.

## Test
Aby uruchomić testy jednostkowe, wykonaj komendę w termnalu:

```bash 
make test_creature
make test_bat
make test_human
make test_vampire
make test_team
make test_simulation
```
## Odpalenie ponowne bez rekompilacji
```bash
./test_creautre
./test_bat
./test_human
./test_vampire
./test_team
./test_simulation
```
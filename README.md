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

Creature (abstrakcyjna, wirtualna baza)

Wspólne pole i API:

nazwa, bieżące i maksymalne zdrowie
decreaseHealth(int), isAlive(), getHealthPercentage(), getHealth(), getMaxHealth()
introduce() – bazowy fragment wypowiedzi, podklasy powinny go wywoływać
toString() – reprezentacja tekstowa
czysto wirtualne: getAttack(), getDefense(), getSpecies(), attack(Creature*)

Bat : virtual Creature

pola: wingSpan, flightSpeed
metody: changeFlightSpeed(int), własne attack()
introduce() dopisuje informację o skrzydłach i prędkości
toString() wg testów używany też wewnątrz Vampire::toString(
Human : virtual Creature
pola: occupation, bornYear
metody: getAge() (liczone względem roku testowego), proste attack()
introduce() dopisuje zawód i wiek
formaty introduce()/toString() zgodne z testami

Vampire : Human, Bat (wspólna wirtualna baza Creature)

konstruktor inicjalizuje wirtualną bazę Creature(name, 1000)
oraz część Human(name, title, 1897) (zawód=title, rok=1897)
introduce() – kolejność wymagana przez testy:
    Human::introduce()
    Bat::introduce()
    linia: I am a vampire.
attack() – finisher tylko na ludziach: jeśli przeciwnik to Human i ma <50% HP → zadaj tyle, by go dobić; w pozostałych przypadkach zadaj 10 obrażeń
toString(): Vampire(Creature(...), Human(...), Bat(...))

Team

przechowuje std::vector<Creature*>
add(Creature*), isAlive(), firstAlive()

pod testy:
getLivingCreatures() – wektor żywych
getDefender() – żywy o najwyższej obronie
attack(Team*) – firstAlive() z tej drużyny atakuje getDefender() z drużyny przeciwnej
toString() w formie jednowierszowej:
Team(item1, item2, ..., ) (z przecinkiem i spacją przed ) – dokładnie jak w teście)

Simulation

przechowuje referencje do dwóch drużyn
executeRound() – wykonuje jedną rundę (A atakuje B, potem B atakuje A, o ile żyją)
isOver() – koniec, gdy przynajmniej jedna drużyna nie żyje
getWinner() – wskaźnik do zwycięskiej drużyny
Dodatkowe klasy (rozszerzenie zadania)

Wolf : virtual Creature

bazowa klasa „wilka” używana przez wilkołaka
proste attack() (stałe obrażenia), introduce(), toString()
wartości ataku/obrony są używane przez wilkołaka w nocy

Werewolf : Human, Wolf

forma zmienna: dzień (ludzka) / noc (wilcza)
startuje w dzień (forma ludzka)
transform() – przełącza dzień/noc

wg testów:

    w dzień: getAttack() == 3, getDefense() == 2 (logika jak Human)
    w nocy: getAttack() == 8, getDefense() jak w Wolf

introduce() i attack() delegują do odpowiedniej formy

## Test
Aby uruchomić testy jednostkowe, wykonaj komendę w termnalu:

```bash 
make test_creature
make test_bat
make test_human
make test_vampire
make test_team
make test_simulation
make test_wolf
make test_werewolf
```
### Czyszczenie
make clean 

## Odpalenie ponowne bez rekompilacji
```bash
./test_creautre
./test_bat
./test_human
./test_vampire
./test_team
./test_simulation
./test_wolf
./test_werewolf
```
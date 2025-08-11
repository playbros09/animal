#include <iostream>
#include <locale>
#include <Windows.h>
using namespace std;

class Herbivore;
class Carnivore;

class Continent {
public:
    Herbivore* herbivore;
    Carnivore* carnivore;

    Herbivore* GetHerbivore() { 
        return herbivore; 
    }
    Carnivore* GetCarnivore() { 
        return carnivore; 
    }
};



class Herbivore { //Травоїдні
public:
    int weight = 200;
    void EatGrass() {
        weight = weight + 10;
        cout << "Травоїдне зїло траву. Вага: " << weight << "\n";
    }
    void Info() {
        cout << "Вага: " << weight << "\n";
    }
};

class Carnivore { //Хижі
public:
    int power = 100;
    void Eat(Herbivore* herbivore) {
        if (power > herbivore->weight) {
            power = power + 10;
            herbivore->weight = herbivore->weight - 10;
            cout << "Хижак зїв травоїдного. Сила: " << power << ", вага здобичі: " << herbivore->weight << "\n";
        }
        else {
            power = power - 10;
            herbivore->weight = herbivore->weight + 10;
            cout << "Хижак не зміг зїв травоїдного. Сила: " << power << ", вага здобичі: " << herbivore->weight << "\n";
        }
    }
    void Info() {
        cout << "Сила: " << power << "\n";
    }
};



class Wildbeest : public Herbivore {
public:
    void EatGrass(){
        weight = weight + 10;
        cout << "Гну зїв траву. Вага: " << weight << "\n";
    }
};

class Lion : public Carnivore {
public:
    void Eat(Herbivore* herbivore){
        if (power > herbivore->weight) {
            power = power + 10;
            herbivore->weight = herbivore->weight - 10;
            cout << "Лев зїв травоїдного. Сила: " << power << ", вага здобичі: " << herbivore->weight << "\n";
        }
        else {
            power = power - 10;
            herbivore->weight = herbivore->weight + 10;
            cout << "Лев не зміг зїв травоїдного. Сила: " << power << ", вага здобичі: " << herbivore->weight << "\n";
        }
    }
};
//////////////
class Bison : public Herbivore {
public:
    void EatGrass(){
        weight = weight + 10;
        cout << "Бізон зїв траву. Вага: " << weight << "\n";
    }
};
class Wolf : public Carnivore {
public:
    void Eat(Herbivore* herbivore){
        if (power > herbivore->weight) {
            power = power + 10;
            herbivore->weight = herbivore->weight - 10;
            cout << "Вовк зїв травоїдного. Сила: " << power << ", вага здобичі: " << herbivore->weight << "\n";
        }
        else {
            power = power - 10;
            herbivore->weight = herbivore->weight + 10;
            cout << "Вовк не зміг зїв травоїдного. Сила: " << power << ", вага здобичі: " << herbivore->weight << "\n";
        }
    }
};
/////////////
class Africa : public Continent {
public:
    Africa() {
        herbivore = new Wildbeest();
        carnivore = new Lion();
    }
};

class NorthAmerica : public Continent {
public:
    NorthAmerica() {
        herbivore = new Bison();
        carnivore = new Wolf();
    }
};

class AnimalWorld {
private:
    Continent* continent;
public:
    AnimalWorld(Continent* cont) : continent(cont) {}
    void FeedHerbivores() { // їсть траву
        continent->GetHerbivore()->EatGrass();
    }
    void FeedCarnivores() { // ЗЇДАЄ ТРАВОЇДНОГО
        continent->GetCarnivore()->Eat(continent->GetHerbivore());
    }


    void Info() {
        cout << "Травоїдне:\n";
        continent->GetHerbivore()->Info();
        cout << "Хижак:\n";
        continent->GetCarnivore()->Info();
    }
};


int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    cout << "..Африка\n";
    Africa africa;
    AnimalWorld africaWorld(&africa);
    africaWorld.FeedHerbivores();
    africaWorld.FeedCarnivores();

    africaWorld.FeedHerbivores();
    africaWorld.FeedCarnivores();

    africaWorld.FeedHerbivores();
    africaWorld.FeedCarnivores();

    africaWorld.Info();
    cout << "--------------------------------------------------\n";
    cout << "..Північна Америка\n";
    NorthAmerica america;
    AnimalWorld americaWorld(&america);
    americaWorld.FeedHerbivores();
    americaWorld.FeedCarnivores();

    americaWorld.FeedHerbivores();
    americaWorld.FeedCarnivores();
}
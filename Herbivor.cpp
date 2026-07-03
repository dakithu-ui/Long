#include "Herbivor.h"
#include "random.h"
#include <iostream>
using  std::cout;
using  std::endl;

Herbivor::Herbivor(int max_Weight, const std::string& race, int Wachstumrate, int Vermehrrate, int Versteckchance):
    Dinasour(max_Weight, race, 5, Wachstumrate, Vermehrrate, false),
    Versteckchance(Versteckchance)
    {};

bool Herbivor::hide() {
    if (getRandom(0,99) < Versteckchance) {
        cout << "A " << this->getRace() << " has successfully hidden" << endl;
        return true;
    }
    cout << "A " << this->getRace() << " has failed to hide" << endl;
    return false;
}

void Herbivor::getAction(std::vector<Dinasour*>& Dino, std::vector<Dinasour*>& newDino) {
    if (this->getistTot()) {
        return;
    }
    this ->age();
    if (this->getistTot()) {
        return;
    }
    this->breed(newDino);
}
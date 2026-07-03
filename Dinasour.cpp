#include "Dinasour.h"
#include "random.h"
#include "Dinasour_list.h"
#include <iostream>
#include <string>
using  std::cout;
using  std::endl;

Dinasour::Dinasour(double max_Weight, const std::string& race, int Kinder, int Wachstumrate, int Vermehrrate, bool istCarnivor) : 
    Wachstumrate(Wachstumrate), 
    race(race),
    max_Weight(max_Weight),
    current_Weight((max_Weight * Kinder)/100),
    Vermehrrate(Vermehrrate),
    istTot(false),
    istCarnivor(istCarnivor)
    {
        cout << "A " << race << " has been born." << endl;
    };
void Dinasour::age() {
    double temp = current_Weight;
    current_Weight = current_Weight * (100 + Wachstumrate) / 100;
    cout << "A " << race << "has grown up from " << temp << "kg to " << current_Weight << "kg " << endl;
    if (current_Weight >= max_Weight) {
        cout << "A " << race << " has died due to old Age" << endl;
        istTot = true;
    }
}
bool Dinasour::breed(std::vector<Dinasour*>& newDino) {
    if (getRandom(1,100) > Vermehrrate) {
        cout << "A " << race << " has failed to breed" << endl;
        return false;    
    }
    this->Clone(newDino);
    return true;
}
void Dinasour::setTot() {
    istTot = true;
}
bool Dinasour::getistTot() {
    return istTot;
}
std::string Dinasour::getRace() {
    return race;
}
bool Dinasour::getistCarnivor() {
    return istCarnivor;
}



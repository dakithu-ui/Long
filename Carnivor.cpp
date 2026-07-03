#include "Carnivor.h"
#include "Herbivor.h"
#include "random.h"
#include <vector>
#include <iostream>
using  std::cout;
using  std::endl;


Carnivor::Carnivor(int max_Weight, const std::string& race, int Wachstumrate, int Vermehrrate):
    Dinasour(max_Weight, race, 20, Wachstumrate, Vermehrrate, true),
    failed_Hunt(0),
    maxFailed(2)
{};

bool Carnivor::hunt(std::vector<Dinasour*>& Dino) {
    std::vector<Dinasour*> Herbivor_List;

    for (Dinasour* dino: Dino) {
        if(!dino->getistCarnivor()) {
            if (!dino->getistTot()) {
                Herbivor_List.push_back(dino);
            }
        }
    }
    Herbivor* temp;
    if (Herbivor_List.size() > 0) {
        temp = static_cast<Herbivor*>(Herbivor_List[getRandom(0, Herbivor_List.size() - 1)]);
        if (!temp->hide()) {
            failed_Hunt = 0;
            temp->setTot();
            cout << "A " << this->getRace() << " has successfully hunted a " << temp->getRace() << endl;
            cout << "A " << temp->getRace() << " has been hunted by A " << this->getRace() << endl;
            return true;
        }
    }
    failed_Hunt += 1;
    if (temp != nullptr) {
        cout << "A " << this->getRace() << " has failed to hunt a " << temp->getRace() << endl;
    } else {
        cout << "A " << this->getRace() << " has nothing left to hunt" << endl;
    }
    if (failed_Hunt >= maxFailed) {
        this->setTot();
    }
    return false;
}

void Carnivor::getAction(std::vector<Dinasour*>& Dino, std::vector<Dinasour*>& newDino) {
    if (this->getistTot()) {
        return;
    }
    if(this->hunt(Dino)) {
        std::cout << "-------------Hunt Succeed-------------" << std::endl;
    } else {
        std::cout << "-------------Hunt Failed--------------"  << std::endl;
    }
    this ->age();
    if (this->getistTot()) {
        cout << "A " << this->getRace() << " has died due to Starvation" << endl;
        return;
    }
    this->breed(newDino);
}
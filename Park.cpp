#include "Park.h"
#include <iostream>
#include <vector>

using std::cout;
using std::endl;

Park::Park(std::vector<Dinasour*>& Dino) :
    Dino(Dino)
    {};
void Park::passingTime(int Time, int maxTiere) {
    for (int t = 0; t < Time; t++) {
        cout << "------------------------New Month has begun------------------------------------------" << endl;
        std::vector<Dinasour*> newDino;
        for(Dinasour* dino: Dino) {
            if (dino->getistTot()) {
                continue;
            }
            cout << "---------------------------------New Turn-------------------------------------------" << endl;
            dino->getAction(Dino, newDino); 
        }
        for (int i = 0; i < newDino.size(); i++) {
            if (Dino.size() >= 100) {
                for (int j = i; j < newDino.size(); j++) {
                    cout << "A " << newDino[i]->getRace() << "has died due to overexceeding" << endl;
                    delete newDino[i];
                }
                break;
            }
            Dino.push_back(newDino[i]);
        }
        int Her_count = 0;
        int Car_count = 0;
        for (int i = 0; i < Dino.size(); i++) {
            if (Dino[i]->getistCarnivor()) {
                Car_count += 1;
            } else {
                Her_count += 1;
            }
        }
        cout 
        << "=============================Analysis=================================" 
        << "  \nNumber Of Herbivor: " << Her_count << " - " << Her_count * 100.0 / (Her_count + Car_count) << "%"
        << "  \nNumber Of Carnirvor: " << Car_count << " - " << Car_count * 100.0 / (Her_count + Car_count) << "%"
        << "  \nNumber of Dinasour: " << Her_count + Car_count << endl;
    }
}
#include "Park.h" 
#include <iostream>
#include <vector>
using std::cout;
using std::endl;

int main() {
    std::vector<Dinasour*> Dinasour;
    for (int i = 0; i < 4; i++) {
        Dinasour.push_back(new Brachiosaurus());
    }
    for (int i = 0; i < 5; i++) {
        Dinasour.push_back(new Parasaurolophus());
    }

    for (int i = 0; i < 2; i++) {
        Dinasour.push_back(new Tyrannosaurus_Rex());
    }
    for (int i = 0; i < 4; i++) {
        Dinasour.push_back(new Raptor());
    }
    Park b(Dinasour);
    b.passingTime(2,100);
    
    return 0;
}
#ifndef PARK_H
#define PARK_H
#include <vector>
#include "Dinasour_list.h"
class Park{
private:
    std::vector<Dinasour*>& Dino;
public:
    Park(std::vector<Dinasour*>& Dino);
    void passingTime(int Time, int maxTiere);
};
#endif 
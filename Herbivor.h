#ifndef HERBIVOR_H
#define HERBIVOR_H
#include "Dinasour.h"
class Herbivor : public Dinasour{ 
private:
    int Versteckchance;
public:
    Herbivor(int max_Weight, const std::string& race, int Wachstumrate, int Vermehrrate, int Versteckchance);
    bool hide();
    void getAction(std::vector<Dinasour*>& Dino, std::vector<Dinasour*>& newDino) override;
};

#endif 
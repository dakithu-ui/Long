#ifndef CARNIVOR_H
#define CARNIVOR_H
#include "Dinasour.h"
#include <vector>

class Carnivor : public Dinasour{ 
private:
    int failed_Hunt;
    int maxFailed;
public:
    Carnivor(int max_Weight, const std::string& race, int Wachstumrate, int Vermehrrate); /// 20% Max Weight Kinder
    bool hunt(std::vector<Dinasour*>& Dino);
    void getAction(std::vector<Dinasour*>& Dino, std::vector<Dinasour*>& newDino) override;
};
#endif 
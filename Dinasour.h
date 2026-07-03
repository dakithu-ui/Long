#ifndef DINASOUR_H
#define DINASOUR_H
#include <vector>
#include <string>

class Dinasour{
private:
    double current_Weight;
    double max_Weight;
    int Wachstumrate;
    int Vermehrrate;
    std::string race;
    bool istTot;
    bool istCarnivor;

public:
    Dinasour(double max_Weight, 
        const std::string& race, 
        int Kinder, int Wachstumrate, 
        int Vermehrrate, 
        bool istCarnivor); /// 5% Max weight
    void age();
    bool breed(std::vector<Dinasour*>& newDino);
    void setTot();
    bool getistTot();
    std::string getRace();
    bool getistCarnivor();
    virtual void getAction(std::vector<Dinasour*>& Dino, std::vector<Dinasour*>& newDino) = 0;
    virtual void Clone(std::vector<Dinasour*>& newDino) = 0;
};

#endif 
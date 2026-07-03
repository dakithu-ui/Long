#ifndef DINASOUR_LIST_H
#define DINASOUR_LIST_H

#include "Herbivor.h"
#include "Carnivor.h"

class Brachiosaurus : public Herbivor{
public:
    Brachiosaurus() :
        Herbivor(30000, "Brachiosaurus", 20, 20, 50)
    {};
    void Clone(std::vector<Dinasour*>& newDino) override{
        newDino.push_back(new Brachiosaurus);
    }
};

class Parasaurolophus : public Herbivor{
public:
    Parasaurolophus() : 
        Herbivor(1500, "Parasaurolophus", 40, 45, 85)
    {};
    void Clone(std::vector<Dinasour*>& newDino) override{
        for (int i = 0; i < 3; i++) {
            newDino.push_back(new Parasaurolophus);
        }
    }
};  

class Raptor : public Carnivor{
public:
    Raptor() : 
        Carnivor(500, "Raptor", 30, 30)
    {};
    void Clone(std::vector<Dinasour*>& newDino) override{
        newDino.push_back(new Raptor);
    }
};
class Tyrannosaurus_Rex : public Carnivor{
public:
    Tyrannosaurus_Rex() :
        Carnivor(8000, "Tyrannosaurus_Rex", 20, 20)
    {};
    void Clone(std::vector<Dinasour*>& newDino) override{
        newDino.push_back(new Tyrannosaurus_Rex);
    }
};

#endif 
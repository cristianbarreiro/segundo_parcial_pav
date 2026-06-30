#ifndef CIUDADNORTE_H_
#define CIUDADNORTE_H_

#include <string>
#include "Ciudad.h"

using namespace std;

class CiudadNorte : public Ciudad {
private:
    int tempMaxima;

public:
    CiudadNorte();
    CiudadNorte(string nombre, int tempMaxima);
    virtual ~CiudadNorte();
};

#endif
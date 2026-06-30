#ifndef DTCIUDADNORTE_H_
#define DTCIUDADNORTE_H_

#include <string>
#include "DtCiudad.h"

using namespace std;

class DtCiudadNorte : public DtCiudad {
private:
    int tempMaxima;

public:
    DtCiudadNorte();
    DtCiudadNorte(string nombre, int tempMaxima);
    virtual ~DtCiudadNorte();

    int getTempMaxima();
};

#endif
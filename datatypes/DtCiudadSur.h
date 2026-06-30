#ifndef DTCIUDADSUR_H_
#define DTCIUDADSUR_H_

#include <string>
#include "DtCiudad.h"

using namespace std;

class DtCiudadSur : public DtCiudad {
private:
    int tempMinima;

public:
    DtCiudadSur();
    DtCiudadSur(string, int);
    virtual ~DtCiudadSur();

    int getTempMinima();
};

#endif
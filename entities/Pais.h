#ifndef PAIS_H_
#define PAIS_H_

#include <list>
#include <string>

using namespace std;

#include "Ciudad.h"
#include "DtCiudad.h"
#include "DtCiudadNorte.h"
#include "DtCiudadSur.h"

class Pais {
private:
    string nombre;
    list<Ciudad*> ciudades;

    static Pais* instancia;

public:
    Pais();
    Pais(string nombre);
    ~Pais();

    static Pais* getInstancia();

    void eliminarPais();
    void agregarCiudades(list<DtCiudad*> dtciudades);
};

#endif
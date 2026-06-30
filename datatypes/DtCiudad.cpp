#include "DtCiudad.h"

DtCiudad::DtCiudad() {}

DtCiudad::DtCiudad(string nombre) {
    this->nombre = nombre;
}

DtCiudad::~DtCiudad() {}

string DtCiudad::getNombre() {
    return this->nombre;
}
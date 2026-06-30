#include "DtCiudadSur.h"

DtCiudadSur::DtCiudadSur() {};

DtCiudadSur::DtCiudadSur(string nombre, int tempMinima) {
  this->nombre = nombre;
  this->tempMinima = tempMinima;
};

DtCiudadSur::~DtCiudadSur() {};

int DtCiudadSur::getTempMinima() { return tempMinima; };
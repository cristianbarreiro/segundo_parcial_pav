#include "DtCiudadNorte.h"

DtCiudadNorte::DtCiudadNorte() {};

DtCiudadNorte::DtCiudadNorte(string nombre, int tempMaxima) {
  this->nombre = nombre;
  this->tempMaxima = tempMaxima;
};

DtCiudadNorte::~DtCiudadNorte() {};

int DtCiudadNorte::getTempMaxima() { return tempMaxima; };
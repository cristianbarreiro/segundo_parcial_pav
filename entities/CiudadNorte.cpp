#include "CiudadNorte.h"

CiudadNorte::CiudadNorte() {};

CiudadNorte::CiudadNorte(string nombre, int tempMaxima)
    : Ciudad(nombre) {
  this->tempMaxima = tempMaxima;
};

CiudadNorte::~CiudadNorte() {};
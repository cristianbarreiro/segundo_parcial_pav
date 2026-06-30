#include "CiudadSur.h"

CiudadSur::CiudadSur() {};

CiudadSur::CiudadSur(string nombre, int tempMinima)
    : Ciudad(nombre) {
  this->tempMinima = tempMinima;
};

CiudadSur::~CiudadSur() {};
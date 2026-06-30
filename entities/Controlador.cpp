#include "Controlador.h"

Controlador::Controlador() {
  pais = Pais::getInstancia();
};

Controlador::~Controlador() {};

void Controlador::eliminarPais() {
  pais->eliminarPais();
};

void Controlador::agregarCiudades(list<DtCiudad*> dtciudades) {
  pais->agregarCiudades(dtciudades);
};
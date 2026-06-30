#include "Pais.h"
#include "CiudadNorte.h"
#include "CiudadSur.h"

Pais* Pais::instancia = nullptr;

Pais::Pais() {};

Pais::Pais(string nombre) { this->nombre = nombre; }

Pais* Pais::getInstancia() {
  if (instancia == nullptr) instancia = new Pais();

  return instancia;
}

Pais::~Pais() {
  while (!ciudades.empty()) {
    delete ciudades.front();
    ciudades.pop_front();
  }
}

void Pais::eliminarPais() {
  delete instancia;
  instancia = nullptr;
}

void Pais::agregarCiudades(list<DtCiudad*> dtciudades) {
  list<DtCiudad*>::iterator it;

  for (it = dtciudades.begin(); it != dtciudades.end(); ++it) {
    DtCiudadNorte* norte = dynamic_cast<DtCiudadNorte*>(*it);
    DtCiudadSur* sur = dynamic_cast<DtCiudadSur*>(*it);

    if (norte != NULL) {
      ciudades.push_back(
          new CiudadNorte(norte->getNombre(), norte->getTempMaxima()));
    }

    if (sur != NULL) {
      ciudades.push_back(new CiudadSur(sur->getNombre(), sur->getTempMinima()));
    }
  }
}

#ifndef CONTROLADOR_H_
#define CONTROLADOR_H_

#include <list>
#include <string>

#include "DtCiudad.h"
#include "Pais.h"

class Controlador {
 private:
  Pais* pais;

 public:
  Controlador();
  ~Controlador();

  void eliminarPais();
  void agregarCiudades(list<DtCiudad*>);
};

#endif
#include <iostream>
#include "Controlador.h"
#include "DtCiudadNorte.h"
#include "DtCiudadSur.h"

int main() {
  Controlador* ctrl = new Controlador();

  list<DtCiudad*> ciudades;
  ciudades.push_back(new DtCiudadNorte("Montevideo", 35));
  ciudades.push_back(new DtCiudadSur("Punta del Este", 2));
  ciudades.push_back(new DtCiudadNorte("Salto", 40));
  ciudades.push_back(new DtCiudadSur("Colonia", 0));

  ctrl->agregarCiudades(ciudades);
  cout << "Ciudades agregadas correctamente." << endl;

  ctrl->eliminarPais();
  cout << "Pais eliminado correctamente." << endl;

  delete ctrl;
  return 0;
}

#ifndef DTCIUDAD_H_
#define DTCIUDAD_H_

#include <string>

using namespace std;

class DtCiudad {
 protected:
  string nombre;

 public:
  DtCiudad();
  DtCiudad(string nombre);
  virtual ~DtCiudad();

  string getNombre();
};

#endif
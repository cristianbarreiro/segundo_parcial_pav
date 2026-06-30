#ifndef CIUDADSUR_H_
#define CIUDADSUR_H_

#include <string>

#include "Ciudad.h"

using namespace std;

class CiudadSur : public Ciudad {
 private:
  int tempMinima;

 public:
  CiudadSur();
  CiudadSur(string, int);
  ~CiudadSur();
};

#endif
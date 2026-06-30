#ifndef CIUDAD_H_
#define CIUDAD_H_

#include <list>
#include <string>

using namespace std;

class Ciudad {
 private:
  string nombre;

 public:
  Ciudad();
  Ciudad(string);
  virtual ~Ciudad();
};

#endif
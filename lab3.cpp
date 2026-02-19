#include "Vector.h"
#include <iostream>
using namespace std;

int main() {
  Vector3D v1, v2;
  v1.Read();
  v2.Read();

  cout << "Вектор v1: ";
  v1.Display();
  cout << "Вектор v2: ";
  v2.Display();

  cout << "Довжина v1: " << v1.length() << endl;
  cout << "Довжина v2: " << v2.length() << endl;

  cout << "Порівняння довжин: " << v1.compareLength(v2) << endl;

  Vector3D v3 = v1.multiply(2.0);
  cout << "v1 * 2 = ";
  v3.Display();

  cout << "Вектори рівні? " << (v1.equals(v2) ? "Так" : "Ні") << endl;

  return 0;
}

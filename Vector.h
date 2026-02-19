#pragma
#include <iostream>
using namespace std;

class Vector3D {
private:
  double x, y, z;

public:
  Vector3D();
  Vector3D(double x, double y, double z);

  double getX() const { return x; }
  double getY() const { return y; }
  double getZ() const { return z; }

  void setX(double value);
  void setY(double value);
  void setZ(double value);

  bool Init(double x, double y, double z);
  void Read();
  void Display() const;

  Vector3D multiply(double scalar) const;
  bool equals(const Vector3D &other) const;
  double length() const;
  int compareLength(const Vector3D &other) const;
};

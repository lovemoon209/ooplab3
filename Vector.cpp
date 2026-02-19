#include "Vector.h"
#include <cmath>
#include <iostream>
using namespace std;

Vector3D::Vector3D() : x(0), y(0), z(0) {}
Vector3D::Vector3D(double x, double y, double z) : x(x), y(y), z(z) {}

void Vector3D::setX(double value) { x = value; }
void Vector3D::setY(double value) { y = value; }
void Vector3D::setZ(double value) { z = value; }

bool Vector3D::Init(double x, double y, double z) {
  this->x = x;
  this->y = y;
  this->z = z;
  return true;
}

void Vector3D::Read() {
  cout << "Введіть координати вектора (x, y, z): ";
  cin >> x >> y >> z;
}

void Vector3D::Display() const {
  cout << "(" << x << ", " << y << ", " << z << ")" << endl;
}

Vector3D Vector3D::multiply(double scalar) const {
  return Vector3D(x * scalar, y * scalar, z * scalar);
}

bool Vector3D::equals(const Vector3D &other) const {
  return (x == other.x && y == other.y && z == other.z);
}

double Vector3D::length() const { return sqrt(x * x + y * y + z * z); }

int Vector3D::compareLength(const Vector3D &other) const {
  double l1 = length();
  double l2 = other.length();
  if (fabs(l1 - l2) < 1e-6)
    return 0;
  return (l1 < l2) ? -1 : 1;
}

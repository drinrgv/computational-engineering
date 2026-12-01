#include "vector.h"
#include <iostream>
#include <cmath>

std::ostream& math::operator<<(std::ostream &out, const vector3 &v) {
	out << "(" << v.x << ", " << v.y << ", " << v.z << ")";
	return out;
}

std::istream& math::operator>>(std::istream &in, vector3 &v) {
	in >> v.x >> v.y >> v.z;
	return in;
}

double math::vector3::magnitude() {
	return std::sqrt(x*x + y*y + z*z);
}

double math::vector3::magnitudeSquared() {
	return x*x + y*y + z*z;
}

double math::vector3::dot(vector3 b) {
	return (x * b.x) + (y * b.y) + (z * b.z);
}

math::vector3 math::vector3::cross(vector3 b) {
	return math::vector3 {(y * b.z) - (b.y * z), (z * b.x) - (b.z * x), (x * b.y) - (b.x * y)};
}

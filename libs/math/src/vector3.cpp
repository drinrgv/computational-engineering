#include "vector3.h"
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

math::vector3 math::vector3::operator+(const vector3 &v) {
	return vector3{x + v.x, y + v.y, z + v.z};	
}

math::vector3 math::vector3::operator-(const vector3 &v) {
	return vector3{x - v.x, y - v.y, z - v.z};	
}

math::vector3 math::vector3::operator*(double n) {
	return vector3{x * n, y * n, z * n};
}

math::vector3 math::vector3::operator/(double n) {
	return vector3{x / n, y / n, z / n};
}

double calculateMagnitudeSquared(double x, double y, double z) {
	return x*x + y*y + z*z;
}

double math::vector3::magnitude() {
	return std::sqrt(calculateMagnitudeSquared(x, y, z));
}

double math::vector3::magnitudeSquared() {
	return calculateMagnitudeSquared(x, y, z);
}

double math::vector3::dot(vector3 b) {
	return (x * b.x) + (y * b.y) + (z * b.z);
}

math::vector3 math::vector3::cross(vector3 b) {
	return math::vector3{(y * b.z) - (b.y * z), (z * b.x) - (b.z * x), (x * b.y) - (b.x * y)};
}

math::vector3 math::vector3::normalized(){
	double magnitude = std::sqrt(calculateMagnitudeSquared(x, y, z));

	return math::vector3{x/magnitude, y/magnitude, z/magnitude};
}

double math::vector3::distance(vector3 b) {
	return std::sqrt(calculateMagnitudeSquared(x-b.x, y-b.y, z-b.z));
}

double math::vector3::angle(vector3 b) {
	double dotproduct = dot(b);
	double magnitude_a = magnitude();
	double magnitude_b = b.magnitude();

	return std::acos(dotproduct/(magnitude_a * magnitude_b));
}

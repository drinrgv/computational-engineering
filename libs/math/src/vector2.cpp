#include "vector2.h"
#include <iostream>
#include <cmath>

std::ostream& math::operator<<(std::ostream &out, const vector2 &v) {
	out << "(" << v.x << ", " << v.y << ")";
	return out;
}

std::istream& math::operator>>(std::istream &in, vector2 &v) {
	in >> v.x >> v.y;
	return in;
}

math::vector2 math::vector2::operator+(const vector2 &v) {
	return vector2{x + v.x, y + v.y};	
}

math::vector2 math::vector2::operator-(const vector2 &v) {
	return vector2{x - v.x, y - v.y};	
}

math::vector2 math::vector2::operator*(double n) {
	return vector2{x * n, y * n};
}

math::vector2 math::vector2::operator/(double n) {
	return vector2{x / n, y / n};
}

double calculateMagnitudeSquared(double x, double y) {
	return x*x + y*y;
}

double math::vector2::magnitude() {
	return std::sqrt(calculateMagnitudeSquared(x, y));
}

double math::vector2::magnitudeSquared() {
	return calculateMagnitudeSquared(x, y);
}

double math::vector2::dot(vector2 b) {
	return (x * b.x) + (y * b.y);
}

double math::vector2::cross(vector2 b) {
	return (x * b.y) - ( y * b.x);
}

math::vector2 math::vector2::normalized(){
	double magnitude = std::sqrt(calculateMagnitudeSquared(x, y));

	return math::vector2{x/magnitude, y/magnitude};
}

double math::vector2::distance(vector2 b) {
	return std::sqrt(calculateMagnitudeSquared(x-b.x, y-b.y));
}

double math::vector2::angle(vector2 b) {
	double dotproduct = dot(b);
	double magnitude_a = magnitude();
	double magnitude_b = b.magnitude();

	return std::acos(dotproduct/(magnitude_a * magnitude_b));
}

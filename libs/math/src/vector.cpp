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

// Vector 2 here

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

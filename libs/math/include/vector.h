#pragma once
#include <iostream>

namespace math {
	struct vector3 {
		double x;
		double y;
		double z;
		
		vector3 operator+(const vector3 &v);
		vector3 operator-(const vector3 &v);
		vector3 operator*(double n);
		vector3 operator/(double n);

		double magnitude();
		double magnitudeSquared();
		
		double dot(vector3 b);
		
		vector3 cross(vector3 b);

		vector3 normalized();
		
		double distance(vector3 b);

		double angle(vector3 b);
	};

	struct vector2 {
		double x, y;
		
		vector2 operator+(const vector2 &v);
		vector2 operator-(const vector2 &v);
		vector2 operator*(double n);
		vector2 operator/(double n);

		double magnitude();
		double magnitudeSquared();
		
		double dot(vector2 b);
		
		double cross(vector2 b);

		vector2 normalized();
		
		double distance(vector2 b);

		double angle(vector2 b);
	};	
	
	std::ostream &operator<<(std::ostream &out, const vector3 &v);
	std::istream &operator>>(std::istream &in, vector3 &v);

	std::ostream &operator<<(std::ostream &out, const vector2 &v);
	std::istream &operator>>(std::istream &in, vector2 &v);
}

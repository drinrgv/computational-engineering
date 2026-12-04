#pragma once
#include <iostream>

namespace math {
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
	
	std::ostream &operator<<(std::ostream &out, const vector2 &v);
	std::istream &operator>>(std::istream &in, vector2 &v);
}

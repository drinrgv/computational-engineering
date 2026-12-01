#include "vector.h"
#include <iostream>

int main() {
	math::vector3 a{1, 2, 3};
	math::vector3 b{4, 5, 6};

	std::cout << a.magnitude();
	std::cout << a.magnitudeSquared();
	std::cout << a.dot(b);
	std::cout << a.cross(b);
	std::cout << b.cross(a);
	std::cout << a.cross(a);

	return 0;
}

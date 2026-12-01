#include "vector.h"
#include <iostream>

int main() {
	math::vector3 a{1, 2, 3,};
	std::cout << a.magnitude();
	return 0;
}

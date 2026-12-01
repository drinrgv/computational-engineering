#include "vector.h"
#include <cmath>

double math::vector3::magnitude() {
	return std::sqrt(x*x + y*y + z*z);
}

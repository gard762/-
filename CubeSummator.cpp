#include "CubeSummator.h"

long long CubeSummator::transform(int i) const {
	return static_cast<long long>(i) * i * i;
}
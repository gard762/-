#include "Summator.h"

long long Summator::transform(int i) const {
	return i;
}

long long Summator::sum(int N) const {
	long long result = 0;
	for (int i = 1;i <= N; i++) {
		result += transform(i);
	}

	return result;
}
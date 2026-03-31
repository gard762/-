#include "Fish.h"
#include <iostream>

using namespace std;

void Fish::breathe() const {
	cout << "Рыба дышит жабрами\n";
}

void Fish::eat() const {
	cout << "Рыба ест планктон\n";
}

void Fish::swim() const {
	cout << "Рыба плавает\n";
}
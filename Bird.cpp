#include "Bird.h"
#include <iostream>

using namespace std;

void Bird::breathe() const {
	cout << "ѕтица дышит лЄгкими\n";
}

void Bird::eat() const {
	cout << "ѕтица клюЄт зерно\n";
}

void Bird::lay_eggs() const {
	cout << "ѕтица откладывает €йца\n";
}
#include "Square.h"
#include <iostream>

using namespace std;

Square::Square(double a_val) {
	a = new double(a_val);
}

Square::Square(const Square& other) {
	a = new double(*other.a);
}

Square& Square::operator=(const Square& other) {
	if (this->a != nullptr) {
		delete a;
		a = new double(*other.a);
	}

	return *this;
}

Square::~Square() {
	delete a;
}

double Square::CalcArea() const {
	return (*a) * (*a);
}

void Square::Show() const {
	cout << "Сторона а = " << *a << endl;
}
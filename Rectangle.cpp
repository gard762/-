#include "Rectangle.h"
#include <iostream>

using namespace std;

Rectangle::Rectangle(double a_val, double b_val) {
	a = new double(a_val);
	b = new double(b_val);
}

Rectangle::Rectangle(const Rectangle& other) {
	a = new double(*other.a);
	b = new double(*other.b);
}

Rectangle& Rectangle::operator=(const Rectangle& other) {
	if (this->a != nullptr && this->b != nullptr) {
		delete a;
		delete b;
		a = new double(*other.a);
		b = new double(*other.b);
	}

	return *this;
}

Rectangle::~Rectangle() {
	delete a;
	delete b;
}

double Rectangle::CalcArea() const {
	return (*a) * (*b);
}

void Rectangle::Show() const {
	cout << "Сторона а = " << *a << ", b = " << *b << endl;
}
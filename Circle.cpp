#include "Circle.h"
#include <iostream>

using namespace std;

Circle::Circle(double r) {
	radius = new double(r);
}

Circle::Circle(const Circle& other) {
	radius = new double(*other.radius);
}

Circle& Circle::operator=(const Circle& other) {
	if (this->radius != nullptr) {
		delete radius;
		radius = new double(*other.radius);
	}

	return *this;
}

Circle::~Circle() {
	delete radius;
}

double Circle::CalcArea() const {
	return M_PI * (*radius) * (*radius);
}

void Circle::Show() const {
	cout << "Радиус круга = " << (*radius) << endl;
}
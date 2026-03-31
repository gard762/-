#include "Triangle.h"
#include <iostream>

using namespace std;

Triangle::Triangle(double a_val, double b_val, double c_val) {
	a = new double(a_val);
	b = new double(b_val);
	c = new double(c_val);
}

Triangle::Triangle(const Triangle& other) {
	a = new double(*other.a);
	b = new double(*other.b);
	c = new double(*other.c);
}

Triangle& Triangle::operator=(const Triangle& other) {
	if (this->a != nullptr && this->b != nullptr && this->c != nullptr) {
		delete a; delete b; delete c;
		a = new double(*other.a);
		b = new double(*other.b);
		c = new double(*other.c);
	}

	return *this;
}

Triangle::~Triangle() {
	delete a; delete b; delete c;
}

double Triangle::CalcArea() const {
	double p = (*a + *b + *c) / 2;
	double s = sqrt(p * (p - *a) * (p - *b) * (p - *c));
	return s;
}

void Triangle::Show() const {
	cout << "Сторона а = " << *a << ", b = " << *b 
		<< ", c = " << *c << endl;
}
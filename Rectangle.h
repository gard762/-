#pragma once
#include "Figure.h"

class Rectangle : public Figure {
private:
	double* a;
	double* b;

public:
	Rectangle(double a_val, double b_val);
	Rectangle(const Rectangle& other);
	Rectangle& operator=(const Rectangle& other);
	~Rectangle();

	double CalcArea() const override;
	void Show() const override;
};
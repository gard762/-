#pragma once
#define _USE_MATH_DEFINES

#include "Figure.h"
class Circle : public Figure {
private:
	double* radius;
public:
	Circle(double r);
	Circle(const Circle& other);
	Circle& operator=(const Circle& other);
	~Circle();

	double CalcArea() const override;
	void Show() const override;
};

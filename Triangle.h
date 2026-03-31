#pragma once
#include "Figure.h"

class Triangle : public Figure {
private:
	double* a;
	double* b;
	double* c;

public:
	Triangle(double a_val, double b_val, double c_val);
	Triangle(const Triangle& other);
	Triangle& operator=(const Triangle& other);
	~Triangle();

	double CalcArea() const override;
	void Show() const override;
};
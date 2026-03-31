#pragma once
#include "Figure.h"

class Square : public Figure {
private:
	double* a;

public:
	Square(double s_val);
	Square(const Square& other);
	Square& operator=(const Square& other);
	~Square();

	double CalcArea() const override;
	void Show() const override;
};
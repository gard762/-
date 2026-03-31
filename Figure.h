#pragma once

class Figure {
public:
	virtual double CalcArea() const = 0;
	virtual void Show() const = 0;
	virtual ~Figure() {}
};
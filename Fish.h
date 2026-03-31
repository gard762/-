#pragma once
#include "Animal.h"

class Fish : public Animal {
public:
	void breathe() const override;
	void eat() const override;
	void swim() const;
};
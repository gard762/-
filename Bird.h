#pragma once
#include "Animal.h"

class Bird : public Animal {
public:
	void breathe() const override;
	void eat() const override;
	void lay_eggs() const;
};
#pragma once

class Animal {
public:
	virtual void breathe() const = 0;
	virtual void eat() const = 0;
	virtual ~Animal() {
	}
};
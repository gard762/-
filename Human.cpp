#include "Human.h"
#include <iostream>

Human::Human() {
	this->name = "Неизвестно";
	this->surname = "Неизвестно";
	this->patronymic = "Неизвестно";
}

Human::Human(const string& surn, const string& n, const string& patr) {
	this->name = n;
	this->surname = surn;
	this->patronymic = patr;
}

string Human::getSurnameAndInitials() {
	string s = surname + " " + name.substr(0, 1) + "." + patronymic.substr(0, 1) + ".";
	return s;
}

string Human::getFullName() {
	string s = surname + " " + name + " " + patronymic;
	return s;
}
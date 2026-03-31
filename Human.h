#pragma once
#include <string>

using namespace std;

class Human {
protected:
	string surname;
	string name;
	string patronymic;

public:
	Human();
	Human(const string& surn, const string& n, const string& patr);
	string getSurnameAndInitials();
	string getFullName();
};
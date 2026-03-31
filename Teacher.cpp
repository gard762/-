#include "Teacher.h"
#include <iostream>

using namespace std;

Teacher::Teacher() {
	Human();
	pos = UNKNOWN;
}

Teacher::Teacher(const string& surn, const string& n, const string& patr, const Position p, const vector<string>& sub) {
	surname = surn;
	name = n;
	patronymic = patr;
	pos = p;
	subjects = sub;
}

void Teacher::addSubject(string& s) {
	subjects.push_back(s);
}

string Teacher::getShortTeacherInfo() {
	string result = getSurnameAndInitials() + " ";
	string strPos;

	switch (pos) {
	case(ASSISTANT):
		strPos = "ассистент";
	case(SENIOR_LECTURER):
		strPos = "старший преподаватель";
	case(DOCENT):
		strPos = "доцент";
	case(PROFESSOR):
		strPos = "профессор";
	default:
		return strPos = "нет должности";
	}

	result += strPos;

	string strSize = to_string(subjects.size());
	result += ":" + strSize;

	return result;
}

string Teacher::getFullTeacherInfo() {
	string result = getFullName() + " ";
	string strPos;

	switch (pos) {
	case(ASSISTANT):
		strPos = "ассистент";
	case(SENIOR_LECTURER):
		strPos = "старший преподаватель";
	case(DOCENT):
		strPos = "доцент";
	case(PROFESSOR):
		strPos = "профессор";
	default:
		strPos = "нет должности";
	}

	result += strPos + ": ";

	for (int i = 0; i < subjects.size(); i++) {
		if (i != subjects.size() - 1)
			result += subjects[i] + ", ";
		else result += subjects[i];
	}

	return result;
}
#include "Student.h"
#include <iostream>
#include <sstream>
#include <iomanip>


Student::Student() {
	Human();
}

Student::Student(const string& surn, const string& n, const string& patr, const vector<int>& scr) {
	surname = surn;
	name = n;
	patronymic = patr;
	scores = scr;
}

void Student::addScore(int s) {
	scores.push_back(s);
}

double Student::getAverageScore() {
	double sum = 0;

	for (auto a : scores) {
		sum += a;
	}

	return sum / scores.size();
}

string Student::getShortStudentInfo() {
    string result = getSurnameAndInitials() + ": ";

    double avg = getAverageScore();
    string avgStr = to_string(avg);

    int dotPos = avgStr.find('.');
    if (dotPos != string::npos) {
        avgStr = avgStr.substr(0, dotPos + 3);
    }

    result += avgStr;
    return result;
}

string Student::getFullStudentInfo() {
	string result = getFullName() + ": ";

	for (int i = 0; i < scores.size(); i++) {
		result += to_string(scores[i]);
	}

	result += " -- ";

	double avg = getAverageScore();
	string avgStr = to_string(avg);

	int dotPos = avgStr.find(".");
	if (dotPos != string::npos) {
		avgStr = avgStr.substr(0, dotPos + 3);
	}

	result += avgStr;
	return result;
}
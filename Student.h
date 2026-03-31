#pragma once
#include "Human.h"
#include "vector"

class Student : public Human {
private:
	vector<int> scores;

public:
	Student();
	Student(const string& surn, const string& n, const string& patr, const vector<int>& scr);
	void addScore(int s);
	double getAverageScore();
	string getShortStudentInfo();
	string getFullStudentInfo();
	const vector<int>& getScores() const {
		return scores;
	}
};
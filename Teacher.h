#pragma once
#include "Human.h"
#include <vector>
#include <string>

enum Position {
	ASSISTANT,
	SENIOR_LECTURER,
	DOCENT,
	PROFESSOR,
	UNKNOWN
};

class Teacher : public Human {
private:
	Position pos;
	vector<string> subjects;

public:
	Teacher();
	Teacher(const string& surn, const string& n, const string& patr, const Position p, const vector<string>& sub);
	void addSubject(string& s);
	string getShortTeacherInfo();
	string getFullTeacherInfo();
	Position getPosition() const {
		return pos;
	}
	const vector<string>& getSubjects() const {
		return subjects;
	}
	
};
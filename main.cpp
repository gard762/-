#include <iostream>
#include <vector>
#include <fstream>
#include "Circle.h"
#include "Rectangle.h"
#include "Square.h"
#include "Triangle.h"
#include "Bird.h"
#include "Fish.h"
#include "FlyingBird.h"
#include "Student.h"
#include "Teacher.h"
#include "CubeSummator.h"
#include "SquareSummator.h"

using namespace std;

double CylinderVolume(const Figure& f, const double height) {
	return f.CalcArea() * height;
}

void saveStudents(vector<Student>& students, const string& filename) {
    ofstream file(filename);
    for (auto& s : students) {
        file << s.getFullName() << "|";
        for (int score : s.getScores()) file << score << " ";
        file << "\n";
    }
}

void saveTeachers(vector<Teacher>& teachers, const string& filename) {
    ofstream file(filename);
    for (auto& t : teachers) {
        file << t.getFullName() << "|" << t.getPosition() << "|";
        for (auto& subj : t.getSubjects()) file << subj << ",";
        file << "\n";
    }
}

int main() {
	setlocale(LC_ALL, "RU");

    cout << "-----ЗАДАНИЕ 1-----\n\n";

	int choice;
	cout << "Введите фигуру:\n1 - Круг\n2 - Прямоугольник\n3 - Треугольник\n4 - Квадрат\n";
	cin >> choice;

    Figure* fig = nullptr;

    switch (choice) {
    case 1: {
        double r;
        cout << "Радиус: "; cin >> r;
        fig = new Circle(r);
        break;
    }
    case 2: {
        double a, b;
        cout << "Ширина и высота: "; cin >> a >> b;
        fig = new Rectangle(a, b);
        break;
    }
    case 3: {
        double a, b, c;
        cout << "Стороны a, b, c: "; cin >> a >> b >> c;
        fig = new Triangle(a, b, c);
        break;
    }
    case 4: {
        double a;
        cout << "Сторона квадрата: "; cin >> a;
        fig = new Square(a);
        break;
    }
    default:
        cout << "Ошибка\n";
        return 1;
    }

    double height;
    cout << "Высота цилиндра: ";
    cin >> height;

    fig->Show();
    cout << "Площадь: " << fig->CalcArea() << endl;
    cout << "Объём цилиндра: " << CylinderVolume(*fig, height) << endl;

    delete fig;

    cout << "\n-----ЗАДАНИЕ 2-----\n\nРАННЕЕ СВЯЗЫВАНИЕ:\n";

    Fish f;
    f.breathe();
    f.eat();
    f.swim();

    Bird b;
    b.breathe();
    b.eat();
    b.lay_eggs();

    FlyingBird fb;
    fb.breathe();
    fb.eat();
    fb.lay_eggs();
    fb.fly();

    cout << "\nПОЗДНЕЕ СВЯЗЫВАНИЕ:\n";
    
    vector<Animal*> animals;

    animals.push_back(new Fish());
    animals.push_back(new Bird());
    animals.push_back(new FlyingBird());

    for (auto a : animals) {
        a->breathe();
        a->eat();
    }

    for (auto a : animals) delete a;

    cout << "\n-----ЗАДАНИЕ 3-----\n\n";

    vector<Student> students = {
        Student("Иванов", "Иван", "Иванович", {5,4,5,5}),
        Student("Петров", "Петр", "Петрович", {2,3,2,3}),
        Student("Сидоров", "Сидор", "Сидорович", {5,5,5,5,5}),
        Student("Кузнецов", "Алексей", "Алексеевич", {4,4,4,4}),
        Student("Смирнов", "Андрей", "Андреевич", {3,3,3,3}),
    };

    vector<Teacher> teachers = {
        Teacher("Иванова", "Мария", "Ивановна", DOCENT, {"ОС", "Информатика"}),
        Teacher("Петрова", "Елена", "Сергеевна", PROFESSOR, {"Языки программирования", "Информатика", "Алгоритмы"}),
        Teacher("Сидорова", "Ольга", "Петровна", SENIOR_LECTURER, {"Базы данных"}),
        Teacher("Кузнецова", "Наталья", "Алексеевна", DOCENT, {"Информатика", "Web-технологии"}),
        Teacher("Смирнова", "Татьяна", "Андреевна", ASSISTANT, {"История"}),
    };

    cout << "\n1. Краткая информация о студентах со средним баллом > 4:\n";

    for (int i = 0; i < students.size(); i++) {
        if (students[i].getAverageScore() > 4) {
            cout << students[i].getShortStudentInfo() << endl;
        }
    }

    cout << "\n2. Краткая информация о студентах со средним баллом < 3:\n";

    for (int i = 0; i < students.size(); i++) {
        if (students[i].getAverageScore() < 3) {
            cout << students[i].getShortStudentInfo() << endl;
        }
    }

    cout << "\n3. Полная информация о студенте, у которого больше всего оценок:\n";


    auto maxScoreStudent = students[0];
    for (auto& s : students) {
        if (s.getScores().size() > maxScoreStudent.getScores().size()) 
            maxScoreStudent = s;
    }
    cout << "\nСтудент с наибольшим количеством оценок:\n" << maxScoreStudent.getFullStudentInfo() << endl;

    cout << "\n4. Краткая информация обо всех доцентах:\n";

    for (int i = 0; i < teachers.size(); i++) {
        if (teachers[i].getPosition() == DOCENT)
            cout << teachers[i].getShortTeacherInfo() << endl;
    }

    cout << "\n5. Профессор с наибольшим количеством предметов:\n";

    Teacher maxSubjectProf = teachers[0];
    for (auto& t : teachers) {
        if (t.getPosition() == PROFESSOR && t.getSubjects().size() > maxSubjectProf.getSubjects().size())
            maxSubjectProf = t;
    }
    cout << "\nПрофессор с наибольшим количеством предметов:\n" << maxSubjectProf.getFullTeacherInfo() << endl;

    cout << "\n6. Преподаватели, ведущие информатику\n";

    for (auto& t : teachers) {
        for (auto& subj : t.getSubjects()) {
            if (subj.find("Информатика") != string::npos) {
                cout << t.getFullTeacherInfo() << endl;
                break;
            }
        }
    }

    saveStudents(students, "students.txt");
    saveTeachers(teachers, "teachers.txt");

    cout << "\n-----ЗАДАНИЕ 4-----\n\n";

    int N;
    cout << "Введите N: ";
    cin >> N;

    cout << "Раннее связывание:\n";

    Summator s;
    SquareSummator sq;
    CubeSummator cb;

    cout << "Линейная сумма: " << s.sum(N) << endl;
    cout << "Сумма квадратов: " << sq.sum(N) << endl;
    cout << "Сумма кубов: " << cb.sum(N) << endl;

    cout << "\nПозднее связывание:\n";

    Summator* ptr1 = &s;
    Summator* ptr2 = &sq;
    Summator* ptr3 = &cb;

    cout << "Линейная сумма: " << ptr1->sum(N) << endl;
    cout << "Сумма квадратов: " << ptr2->sum(N) << endl;
    cout << "Сумма кубов: " << ptr3->sum(N) << endl;

    return 0;
}
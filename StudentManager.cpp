#include <iostream>
using namespace std;
#include <vector>
#include "StudentManager.h"
#include <limits>

void manager::addStudent() {

    int rollno;
    string name;
    string program;
    string year;
    double gpa;

    cout << "enter student roll no: ";
    cin >> rollno;

    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    cout << "enter student name: ";
    getline(cin, name);

    cout << "enter program enrolled: ";
    cin >> program;

    cout << "enter year: ";
    cin >> year;

    cout << "enter gpa: ";
    cin >> gpa;

    Student s(rollno, name, program, year, gpa);

    students.push_back(s);

    cout << "Student added successfully!" << endl;
}


void manager::deleteStudent(int rn) {
    for (auto i = students.begin(); i != students.end(); ++i) {
        if (i->getrollNo() == rn) {
            students.erase(i);
            return;
        }
    }
}


Student* manager::searchStudent(int rn) {
    for (auto i = students.begin(); i != students.end(); ++i) {
        if (i->getrollNo() == rn) {
            return &(*i);
        }
    }

    return nullptr;
}

    void manager::queryStudents(string year){
        for (auto i = students.begin(); i != students.end(); ++i) {
            if (i->getyear() == year) {
                i->display();
        }
    }
    }
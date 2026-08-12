#include <iostream>
using namespace std;
#include <vector>
#pragma once
#include "Student.h"

class manager {
private:
    vector<Student> students;


public:
    void addStudent();
    void deleteStudent(int rollno);
    Student* searchStudent(int rollno);
    void queryStudents(string year);
};
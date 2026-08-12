#include <iostream>
#pragma once
using namespace std;

class Student {
private:
    int rollNo;
    string name;
    string program;
    string year;
    double gpa;

public:
    Student(int rollNo, string name, string program, string year, double gpa);
    void display();
    int getrollNo();
    string getyear();
};
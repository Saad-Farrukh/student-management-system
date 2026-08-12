#include <iostream>
using namespace std;
#include "Student.h"

Student::Student(int rnum, string n, string p, string y, double g){
    rollNo = rnum;
    name = n;
    program = p;
    year = y;
    gpa = g;
}

void Student::display(){
    cout << "Sudent info:" <<   endl;
    cout << "Studen name = " << name << endl;
    cout << "Program = " << program<< endl;
    cout << "Year = " << year << endl;
    cout << "gpa = " << gpa << endl;
}

int Student::getrollNo(){
    return rollNo;
}

string Student:: getyear(){
    return year;
}


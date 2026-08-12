#include <iostream>
#include "StudentManager.h"

using namespace std;

int takeChoice() {
    int choice;
    cin >> choice;

    while (choice > 5 || choice < 1) {
        cout << "Invalid choice. Try again: " << endl;
        cin >> choice;
    }

    return choice;
}

void displayMenu() {
    cout << "\nStudent Management System\n";
    cout << "1. Add student\n";
    cout << "2. Delete student\n";
    cout << "3. Search student\n";
    cout << "4. Query students\n";
    cout << "5. Exit\n";
}

int main() {

    manager smanager;

    while (true) {

        displayMenu();

        int choice = takeChoice();

        if (choice == 1) {
            smanager.addStudent();
        }

        else if (choice == 2) {
            int rollNo;

            cout << "Enter roll number to delete: ";
            cin >> rollNo;

            smanager.deleteStudent(rollNo);
        }

        else if (choice == 3) {
            int rollNo;

            cout << "Enter roll number to search: ";
            cin >> rollNo;

            Student* student = smanager.searchStudent(rollNo);
            student->display();
        }

        else if (choice == 4) {
            string year;

            cout << "Enter year to query (Freshman/Sophomore/Junior/Senior): ";
            cin >> year;

            smanager.queryStudents(year);
        }

        else if (choice == 5) {
            cout << "Exiting Student Management System" << endl;
            break;
        }
    }

    return 0;
}
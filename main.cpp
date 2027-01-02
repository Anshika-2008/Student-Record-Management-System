#include <iostream>
#include "StudentManagement.h"
#include <vector> 

#include "Student.h"
#include "FileHandler.h"

using namespace std;

//ifstream file("students.txt"); 
//ifstream opens a file for reading.
//ofstream file("students.txt");
// ofstream creates or opens a file for writing.

int main(){
    StudentManagement sm;

    int choice;

    do {
        cout << "\n========== STUDENT MANAGEMENT SYSTEM ==========\n";
        cout << "1. Add Student\n";
        cout << "2. Display All Students\n";
        cout << "3. Search Student\n";
        cout << "4. Update Student\n";
        cout << "5. Delete Student\n";
        cout << "6. Exit\n";

        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice) {

            case 1:
                sm.addStudent();
                break;

            case 2:
                sm.displayStudent();
                break;

            case 3:
                sm.searchStudent();
                break;

            case 4:
                sm.updateStudent();
                break;

            case 5:
                sm.deleteStudent();
                break;

            case 6:
                cout << "\nExiting Student Management System...\n";
                break;

            default:
                cout << "\nInvalid choice! Please enter 1-6.\n";
        }

    } while (choice != 6);

    return 0;

}
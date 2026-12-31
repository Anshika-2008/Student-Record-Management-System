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
    StudentManagement manager;

    cout << "\nStudent Record Management System\n";

    manager.addStudent();
    manager.displayStudent();
    manager.searchStudent();

    return 0;

}
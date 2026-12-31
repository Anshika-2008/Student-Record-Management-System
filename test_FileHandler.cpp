#include <iostream>
#include <vector>
#include "Student.h"
#include "FileHandler.h"

using namespace std;

int main(){
    vector<student> students;

    //Create student objects

    students.push_back(student(101,"Anshika Porwal",20,92.5,9.2));
    students.push_back(student(102,"Rahul kumar" , 21,85,8.7));

    //save records
    if(FileHandler::saveToFile(students , "students.txt")){
        cout << "Records saved successfully!\n";
    }
    else{
        cout << "Error saving records!\n";
        return 1;
    }

    //clear vector to simulate program restart
    students.clear();

    cout << "\nRecords before loading: " << students.size() << "\n";

    //load records
    if(FileHandler::loadFromFile(students , "students.txt")){
        cout << "Records loaded successfully!\n";
    }
    else {
        cout << "Error loading records!\n";
        return 1;
    }

    cout << "\nRecords after loading:\n";

    for (const student& s : students) {
        cout << "ID: " << s.get_id() << '\n';
        cout << "Name: " << s.get_name() << '\n';
        cout << "Age: " << s.get_age() << '\n';
        cout << "Marks: " << s.get_marks() << '\n';
        cout << "CGPA: " << s.get_cgpa() << "\n\n";
    }

    return 0;
}
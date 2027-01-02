#include "StudentManagement.h"
#include "FileHandler.h"

#include <iostream>
#include <limits>
#include <iomanip>
#include <string>

using namespace std;

//constructor
StudentManagement::StudentManagement(){
    if(FileHandler::loadFromFile(students , filename)){
        cout << "Student records loaded successfully!\n";
        cout <<"Total students: " << students.size() << "\n";

    }
    else{
        cout << "Unable to load student records!\n";
    }
}

//implememt the addstudent function

void StudentManagement::addStudent(){
    int id ,age;
    float marks,cgpa;
    string name;

    cout << "\nEnter Student ID: ";
    cin >> id;

    //check for duplicate id
    for(const student& s : students){
        if(s.get_id() == id){
            cout << "Student ID already exists!\n";
            return;
        }
    }

    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    cout << "Enter Student Name: ";
    getline(cin , name);

    cout << "Enter Student Age: ";
    cin >> age;

    cout << "Enter Student Marks: ";
    cin >> marks;

    cout << "Enter Student CGPA: ";
    cin >> cgpa;

    try{
        student newStudent(id , name , age , marks , cgpa);

        students.push_back(newStudent);

        if(FileHandler::saveToFile(students , filename)){
            cout << "\nStudent added successfully!\n";
        }
        else{
            cout << "\nStudent added, but unable to save records!\n";
        }
    }

    catch(const exception& e){
        cout << "\nError: " << e.what() <<"\n";
    }
}

//implememt the displaystudent function

void StudentManagement::displayStudent(){
    if(students.empty()){
        cout << "\nNo student records found!\n";
        return;
    }

    cout << "\n============  STUDENT RECORDS  ============\n";
    
    // setw = sets the minimum width of a column.
    //left – aligns output to the left.
    cout << left << setw(10) << "ID" << setw(25) << "Name" << setw(10) << "Age" << setw(12) << "Marks" << setw(10) << "CGPA" << '\n';

    cout << string(67 , '-') << '\n';

    for(const student& s : students){
        cout << left
             << setw(10) << s.get_id()
             << setw(25) << s.get_name()
             << setw(10) << s.get_age()
             << setw(12) << s.get_marks()
             << setw(10) << s.get_cgpa() << '\n';
    }

    cout << string(67, '-') << '\n';


}

//implememt the searchstudent function

void StudentManagement::searchStudent(){
    //check whether record exist??
    if(students.empty()){
        cout <<"\nNo student records found!\n";
        return;
    }

    int searchID ;

    cout << "\nEnter Student ID to search: ";
    cin >> searchID;

    bool found = false;

    for(const student& s : students){
        if(s.get_id() == searchID){
            cout << "Student Found!\n";

            cout << "\nID: " << s.get_id();
            cout << "\nName: " << s.get_name();
            cout << "\nAge: " << s.get_age();
            cout << "\nMarks: " << s.get_marks();
            cout << "\nCGPA: " << s.get_cgpa();

            found = true;
            break;
        }
    }

    if (!found) {
        cout << "\nStudent with ID " << searchID << " not found!\n";
    }
}

//Implement updatestudent

void StudentManagement::updateStudent() {

    if (students.empty()) {
        cout << "\nNo student records available!\n";
        return;
    }

    int searchID;

    cout << "\nEnter Student ID to update: ";
    cin >> searchID;

    for (student& s : students) {

        if (s.get_id() == searchID) {

            string name;
            int age;
            float marks, cgpa;

            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            cout << "Enter new name: ";
            getline(cin, name);

            cout << "Enter new age: ";
            cin >> age;

            cout << "Enter new marks: ";
            cin >> marks;

            cout << "Enter new CGPA: ";
            cin >> cgpa;

            try {

                // Update a temporary copy first
                student updated = s;

                updated.set_name(name);
                updated.set_age(age);
                updated.set_marks(marks);
                updated.set_cgpa(cgpa);

                // Replace original only after validation
                student original = s;

                s = updated;

                if (FileHandler::saveToFile(students, filename)) {
                    cout << "\nStudent updated successfully!\n";
                }
                else {
                    s = original;
                    cout << "\nUnable to save updated records!\n";
                }

            }
            catch (const exception& e) {
                cout << "\nError: " << e.what() << '\n';
            }

            return;
        }
    }

    cout << "\nStudent with ID " << searchID << " not found!\n";

}


//implement deleteStudent()
void StudentManagement::deleteStudent(){
    //Step1: Check whether records exist
    if(students.empty()){
        cout << "\nNo student records available!\n";
        return;
    }

    int searchID;

    cout << "\nENter studentID to delete: ";
    cin >> searchID;

    //Step2: Search for the student
    for(auto it = students.begin() ; it != students.end() ;it++){

        if(it->get_id() == searchID){

            //Step3: keep a backup
            vector<student> originalStudents = students;

            //step4: Delete the student
            students.erase(it);

            //Step5: Save updated records
            if(FileHandler:: saveToFile(students,filename)){
                cout << "\nStudent deleted successfully!\n";
            }
            else{

                //Restore original records if saving fails
                students = originalStudents;

                cout <<"\nUnable to save changes. " 
                    <<"Student deletion cancelled!\n";
            }

            return;
        } 

        //Step6: Student not found
        cout <<"\nStudent with ID " << searchID
        <<" not found!\n";
    }

}


    
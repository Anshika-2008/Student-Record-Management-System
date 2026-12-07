#include "Student.h"  // #include is a preprocessor directive
#include<stdexcept>  // provides standard exception classes
#include<utility>   //like - std::move

//Constructor

Student::Student(int s_id , string s_name , int s_age , float s_marks , float s_cgpa){
    if(s_id <= 0){
        throw invalid_argument("Student id must be positive");
    }

    if(s_name.empty() || s_name.find_first_not_of(" \t\r\n") == string::npos){
        throw invalid_argument("Student name cannot be empty");
    }
    
    if(s_age <= 17 && s_age > 26){
        throw invalid_argument("Student age must be between 18 and 25");
    }

    if(s_marks < 0 || s_marks > 100){
        throw invalid_argument("Marks must be between 0 and 100");
    }

    if(s_cgpa < 0 || s_cgpa > 10){
        throw invalid_argument("CGPA must be between 0 and 10");
    }

    id=s_id;
    name=std::move(s_name);
    age=s_age;
    marks=s_marks;
    cgpa=s_cgpa;
    
}

//Getter function

int Student::get_id() const{
    return id;
}

string Student:: get_name() const{
    return name;
}

int Student::get_age() const{
    return age;
}

float Student::get_marks() const{
    return marks;
}

float Student::get_cgpa() const{
    return cgpa;
}

//setter functions

void Student::set_name(string studentName){
    if(studentName.empty() || studentName.find_first_not_of("\t\r\n") == string::npos){
        throw invalid_argument("Student name cannot be empty");
    }

    name=std::move(studentName);
}

void Student::set_age(int studentAge){
    if(s_age <= 17 && s_age > 26){
        throw invalid_argument("Student age must be between 18 and 25");
    }
    age=studentAge;
}
void Student::set_marks(float studentMarks){
    if(studentMarks < 0 || studentMarks > 100){
        throw invalid_argument("Marks must be between 0 and 100");
    }
    marks=studentMarks;
}

void Student::setCGPA(float studentCGPA){
    if(studentCGPA < 0 || studentCGPA > 10){
        throw invalid_argument("CGPA must be between 0 and 10");
    }

    cgpa=studentCGPA;
}


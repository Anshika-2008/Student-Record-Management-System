#ifndef STUDENTMANGEMENT_H
#define STUDENTMANGEMENT_H

#include "Student.h"
#include <vector>
#include <string>

class StudentManagement{
    private:
        std::vector<student> students;
        std::string filename = "students.txt";
    public:
        //constructor
        StudentManagement();

        //Student operartions
        void addStudent();
        void displayStudent();
        void searchStudent();

};

#endif

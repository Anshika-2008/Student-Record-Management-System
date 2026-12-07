#ifndef STUDENT_H
#define STUDENT_H

#include <string>

using namespace std;

class student{

    private:

        int id;
        string name;
        int age;
        float marks;
        float cgpa;

    public:

        //constructor
        student(int s_id , string s_name , int s_age , float s_marks , float s_cgpa);

        //getter methods
        int get_id() const;
        string get_name() const;
        int get_age() const;
        float get_marks() const;
        float get_cgpa() const;

        //setter methods
        void set_name(string s_name);
        void set_age(int s_age);
        void set_marks(float s_marks);
        void set_cgpa(float s_cgpa);


};

#endif
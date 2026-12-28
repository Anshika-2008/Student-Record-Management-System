#include <iostream>
#include <vector> 

#include "Student.h"
#include "FileHandler.h"

using namespace std;

//ifstream file("students.txt"); 
//ifstream opens a file for reading.
//ofstream file("students.txt");
// ofstream creates or opens a file for writing.


class studentManagement{

    void add_Student(){
        
    }

    void display_Student(){

    }

    void delete_Student(){

    }

    void search_Student(){

    }

    void update_Student(){

    }

    void sort_Student(){

    }

    void generate_Rankings(){

    }

    void statistics(){

    }

    void save_Records(){

    }

    void exit(){

    }
};

int main(){
    vector<student> students;   // stores multiple students data

    bool loaded = FileHandler::loadFromFile( students , "students.txt");

    if(loaded){
        cout << "File loaded successfully!👍🎉\n";
        cout << "Total students: " << students.size() << "\n";
    }
    else{
        cout << "Unable to load the file!💔\n";
    }
    // cout << "Student Record Management System\n";

    return 0;

}
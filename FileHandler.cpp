#include "FileHandler.h"
#include <iostream>
#include <utility>
#include <fstream>
#include <iomanip>
#include <exception>

//Save student records into a file

bool FileHandler::saveToFile(
    const std::vector<student>& students,
    const std::string& filename
){
    std::ofstream file(filename);

    //Check wether file opened successfully
    if(!file.is_open()){
        return false;
    }

    //Write each student's info
    for(const student& s : students){
        file << s.get_id() << " "
        << std::quoted(s.get_name()) <<" "
        <<s.get_age() << " "
        << s.get_marks() << " "
        << s.get_cgpa() << "\n";
    }

    //check whether writing was successful
    file.close();

    return file.good();
}

// fun to load student records from file

bool FileHandler::loadFromFile(
    std::vector<student>& students,
    const std::string& filename
){
    std::ifstream file(filename);

    // check whether the file opened successfully
    // if file does not exist , crate it
    if(!file.is_open()){

        std::ofstream createFile(filename);

        if(!createFile.is_open()){
            return false;
        }

        createFile.close();

        students.clear();

        return true;

    }

    //temporary vector to store loaded records
    std::vector<student> loadedStudents;

    int id, age;
    float marks, cgpa;
    std::string name;

    try{

        //read records one by one
        while(file >> id){

            //read remaining student info
            if(!(file >> std::quoted(name) >> age >> marks >> cgpa)){
                return false;
            }

            //create a student object
            student s(id , name , age , marks , cgpa);

            // add object to temporary vector
            loadedStudents.push_back(s);
        }

        if(!file.eof()){
            return false;
        }
    }

    catch (const std::exception& e){
        std::cerr << "Loading error: " << e.what() << '\n';
        return false;
    }

    //replace original records after successful loading
    students = std::move(loadedStudents);

    return true;
}